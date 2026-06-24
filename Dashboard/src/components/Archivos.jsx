import { useState, useRef } from 'react'
import { api, usePoll } from '../hooks/useApi'

const card = { background:'#161b22', border:'1px solid #30363d', borderRadius:8, padding:16 }
const th   = { color:'#8b949e', fontSize:11, textTransform:'uppercase', padding:8, borderBottom:'1px solid #30363d', textAlign:'left' }
const td   = { padding:8, borderBottom:'1px solid #21262d', fontSize:12 }
const btn  = (bg) => ({ background:bg, border:'none', borderRadius:4, padding:'4px 10px', color:'#000', cursor:'pointer', fontFamily:'monospace', fontSize:12 })

export default function Archivos({ isAdmin }) {
  const { data, refetch } = usePoll('/archivos', 5000)
  const [rutaInput, setRutaInput] = useState('')
  const [toast,     setToast]     = useState('')
  const [modal,     setModal]     = useState(null)
  const [escActivo, setEscActivo] = useState(true)
  const fileInputRef = useRef(null)

  function showToast(msg) { setToast(msg); setTimeout(() => setToast(''), 4000) }

  async function doCuarentena(ruta) {
    const d = await api.post('/cuarentena', { ruta })
    showToast(d.mensaje)
    setModal(null)
    refetch()
  }

  async function reloadBlacklist() {
    const d = await api.post('/blacklist/reload')
    showToast(d.mensaje)
  }

  async function toggleEscaneo() {
    const d = await api.post('/escaneo/toggle')
    setEscActivo(d.activo)
    showToast(`Escaneo archivos: ${d.activo ? 'ACTIVO' : 'INACTIVO'}`)
  }

  function handleFileSelect(e) {
    const file = e.target.files[0]
    if (!file) return
    const reader = new FileReader()
    reader.onload = async (ev) => {
      const text = ev.target.result
      try {
        JSON.parse(text)
      } catch {
        showToast('Error: el archivo no es JSON válido')
        return
      }
      try {
        const d = await api.postRaw('/blacklist/upload', text)
        showToast(d.mensaje)
      } catch {
        showToast('Error al subir la blacklist')
      }
    }
    reader.readAsText(file)
    e.target.value = ''
  }

  const badge = (estado) => ({
    display:'inline-block', padding:'2px 8px', borderRadius:10, fontSize:11, fontWeight:'bold',
    background: estado==='infectado' ? '#3d1515' : '#1f3d2e',
    color:      estado==='infectado' ? '#f85149' : '#3fb950'
  })

  return (
    <div>
      {isAdmin && (
        <div style={{display:'flex', gap:8, marginBottom:16, alignItems:'center', flexWrap:'wrap'}}>
          <input value={rutaInput} onChange={e => setRutaInput(e.target.value)}
            placeholder="/ruta/archivo" style={{background:'#161b22', border:'1px solid #30363d', color:'#c9d1d9', padding:'6px 10px', borderRadius:4, fontFamily:'monospace', width:280}} />
          <button style={btn('#f85149')} onClick={() => rutaInput && setModal(rutaInput)}>🔒 Cuarentena</button>
          <button style={btn('#58a6ff')} onClick={reloadBlacklist}>↺ Reload Blacklist</button>

          <input type="file" accept=".json" ref={fileInputRef} style={{display:'none'}} onChange={handleFileSelect} />
          <button style={btn('#3fb950')} onClick={() => fileInputRef.current.click()}>⬆ Subir blacklist.json</button>

          <button style={{...btn(escActivo?'#d29922':'#3fb950'), marginLeft:'auto'}} onClick={toggleEscaneo}>
            {escActivo ? '⏸ Desactivar Escaneo' : '▶ Activar Escaneo'}
          </button>
        </div>
      )}

      <div style={card}>
        <table style={{width:'100%', borderCollapse:'collapse'}}>
          <thead>
            <tr>
              {['Ruta','Acción','Estado','Timestamp',...(isAdmin?['Opciones']:[])].map(h =>
                <th key={h} style={th}>{h}</th>
              )}
            </tr>
          </thead>
          <tbody>
            {(data||[]).length === 0 && (
              <tr><td colSpan={isAdmin?5:4} style={{...td, color:'#8b949e', textAlign:'center'}}>Sin archivos analizados aún</td></tr>
            )}
            {(data||[]).map((a,i) => (
              <tr key={i}>
                <td style={{...td, fontFamily:'monospace', fontSize:11}}>{a.ruta}</td>
                <td style={td}>{a.accion}</td>
                <td style={td}><span style={badge(a.estado)}>{a.estado.toUpperCase()}</span></td>
                <td style={td}>{new Date(a.timestamp*1000).toLocaleString()}</td>
                {isAdmin && <td style={td}>
                  <button style={btn('#f85149')} onClick={() => setModal(a.ruta)}>🔒</button>
                </td>}
              </tr>
            ))}
          </tbody>
        </table>
      </div>

      {modal && (
        <div style={{position:'fixed',inset:0,background:'rgba(0,0,0,0.7)',display:'flex',alignItems:'center',justifyContent:'center',zIndex:100}}>
          <div style={{...card, maxWidth:420, width:'90%'}}>
            <div style={{color:'#f85149', marginBottom:12, fontWeight:'bold'}}>🔒 Confirmar Cuarentena</div>
            <p style={{marginBottom:8, fontSize:13}}>¿Poner en cuarentena el archivo?</p>
            <p style={{marginBottom:20, fontSize:11, color:'#58a6ff', fontFamily:'monospace', wordBreak:'break-all'}}>{modal}</p>
            <p style={{marginBottom:20, fontSize:12, color:'#8b949e'}}>Se cambiará el permiso a 0000.</p>
            <div style={{display:'flex', gap:8, justifyContent:'flex-end'}}>
              <button style={{...btn('#30363d'), color:'#c9d1d9'}} onClick={() => setModal(null)}>Cancelar</button>
              <button style={btn('#f85149')} onClick={() => doCuarentena(modal)}>Confirmar</button>
            </div>
          </div>
        </div>
      )}

      {toast && (
        <div style={{position:'fixed',bottom:24,right:24,background:'#161b22',border:'1px solid #30363d',padding:'12px 20px',borderRadius:6,fontSize:13,zIndex:200, maxWidth:320}}>
          {toast}
        </div>
      )}
    </div>
  )
}
