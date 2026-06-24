import { useState } from 'react'
import { api, usePoll } from '../hooks/useApi'

const card  = { background:'#161b22', border:'1px solid #30363d', borderRadius:8, padding:16 }
const th    = { color:'#8b949e', fontSize:11, textTransform:'uppercase', padding:8, borderBottom:'1px solid #30363d', textAlign:'left' }
const td    = { padding:8, borderBottom:'1px solid #21262d', fontSize:13 }
const btn   = (bg) => ({ background:bg, border:'none', borderRadius:4, padding:'4px 10px', color: bg==='#f85149'?'#fff':'#000', cursor:'pointer', fontFamily:'monospace', fontSize:12 })

export default function Procesos({ isAdmin }) {
  const { data: procs } = usePoll('/procesos', 5000)
  const [pidInput, setPidInput]   = useState('')
  const [infoProc, setInfoProc]   = useState(null)
  const [modal, setModal]         = useState(null)
  const [toast, setToast]         = useState('')
  const [escActivo, setEscActivo] = useState(true)

  function showToast(msg) { setToast(msg); setTimeout(() => setToast(''), 3000) }

  async function getInfo() {
    const pid = parseInt(pidInput)
    if (!pid) return
    const d = await api.post('/proceso/info', { pid })
    setInfoProc(d)
  }

  async function doKill(pid) {
    const d = await api.post('/proceso/kill', { pid })
    showToast(d.mensaje)
    setModal(null)
  }

  async function toggleEscaneo() {
    const d = await api.post('/escaneo/toggle')
    setEscActivo(d.activo)
    showToast(`Escaneo: ${d.activo ? 'ACTIVO' : 'INACTIVO'}`)
  }

  return (
    <div>
      {isAdmin && (
        <div style={{display:'flex', gap:8, marginBottom:16, alignItems:'center', flexWrap:'wrap'}}>
          <input value={pidInput} onChange={e => setPidInput(e.target.value)}
            placeholder="PID" style={{background:'#161b22', border:'1px solid #30363d', color:'#c9d1d9', padding:'6px 10px', borderRadius:4, fontFamily:'monospace', width:100}} />
          <button style={btn('#58a6ff')} onClick={getInfo}>Info PID</button>
          <button style={btn('#f85149')} onClick={() => pidInput && setModal({pid:parseInt(pidInput), nombre:'PID '+pidInput})}>Kill PID</button>
          <button style={{...btn(escActivo?'#d29922':'#3fb950'), marginLeft:'auto'}} onClick={toggleEscaneo}>
            {escActivo ? '⏸ Desactivar Escaneo' : '▶ Activar Escaneo'}
          </button>
        </div>
      )}

      {infoProc && (
        <div style={{...card, marginBottom:16}}>
          <div style={{color:'#8b949e', fontSize:11, marginBottom:8}}>INFO PROCESO</div>
          <pre style={{color:'#3fb950', fontSize:12}}>{JSON.stringify(infoProc, null, 2)}</pre>
          <button style={{...btn('#30363d'), marginTop:8, color:'#c9d1d9'}} onClick={() => setInfoProc(null)}>Cerrar</button>
        </div>
      )}

      <div style={card}>
        <table style={{width:'100%', borderCollapse:'collapse'}}>
          <thead>
            <tr>
              {['PID','Nombre','Mem KB','%', ...(isAdmin?['Acción']:[])].map(h =>
                <th key={h} style={th}>{h}</th>
              )}
            </tr>
          </thead>
          <tbody>
            {(procs||[]).map(p => (
              <tr key={p.pid}>
                <td style={td}>{p.pid}</td>
                <td style={td}>{p.nombre}</td>
                <td style={td}>{p.mem_kb.toLocaleString()}</td>
                <td style={td}>{p.mem_pct.toFixed(2)}%</td>
                {isAdmin && <td style={td}><button style={btn('#f85149')} onClick={() => setModal(p)}>Kill</button></td>}
              </tr>
            ))}
          </tbody>
        </table>
      </div>

      {modal && (
        <div style={{position:'fixed',inset:0,background:'rgba(0,0,0,0.7)',display:'flex',alignItems:'center',justifyContent:'center',zIndex:100}}>
          <div style={{...card, maxWidth:400, width:'90%'}}>
            <div style={{color:'#f85149', marginBottom:12, fontWeight:'bold'}}>⚠ Confirmar</div>
            <p style={{marginBottom:20, fontSize:13}}>¿Matar proceso <b style={{color:'#58a6ff'}}>{modal.nombre}</b> (PID {modal.pid})?<br/>Esta acción puede desestabilizar el sistema.</p>
            <div style={{display:'flex', gap:8, justifyContent:'flex-end'}}>
              <button style={btn('#30363d')} onClick={() => setModal(null)}>Cancelar</button>
              <button style={btn('#f85149')} onClick={() => doKill(modal.pid)}>Confirmar Kill</button>
            </div>
          </div>
        </div>
      )}

      {toast && (
        <div style={{position:'fixed',bottom:24,right:24,background:'#161b22',border:'1px solid #30363d',padding:'12px 20px',borderRadius:6,fontSize:13,zIndex:200}}>
          {toast}
        </div>
      )}
    </div>
  )
}
