import { useState } from 'react'
import { usePoll } from '../hooks/useApi'

const card = { background:'#161b22', border:'1px solid #30363d', borderRadius:8, padding:16 }
const th   = { color:'#8b949e', fontSize:11, textTransform:'uppercase', padding:8, borderBottom:'1px solid #30363d', textAlign:'left' }
const td   = { padding:8, borderBottom:'1px solid #21262d', fontSize:13 }

const SEV_STYLE = {
  LOW:    { background:'#1f3d2e', color:'#3fb950' },
  MEDIUM: { background:'#3d2e00', color:'#d29922' },
  HIGH:   { background:'#3d1515', color:'#f85149' },
}

export default function Alertas() {
  const { data } = usePoll('/alertas', 4000)
  const [filtro, setFiltro] = useState('')

  const filtered = (data||[]).filter(a => filtro ? a.severidad === filtro : true)

  return (
    <div>
      <div style={{display:'flex', gap:8, marginBottom:16, alignItems:'center'}}>
        <span style={{color:'#8b949e', fontSize:13}}>Alertas del sistema</span>
        <select value={filtro} onChange={e => setFiltro(e.target.value)}
          style={{background:'#161b22', border:'1px solid #30363d', color:'#c9d1d9', padding:'6px 10px', borderRadius:4, fontFamily:'monospace', marginLeft:'auto'}}>
          <option value="">Todas</option>
          <option value="LOW">LOW</option>
          <option value="MEDIUM">MEDIUM</option>
          <option value="HIGH">HIGH</option>
        </select>
      </div>

      <div style={card}>
        <table style={{width:'100%', borderCollapse:'collapse'}}>
          <thead>
            <tr>{['Severidad','Motivo','Descripción','Fecha'].map(h =>
              <th key={h} style={th}>{h}</th>
            )}</tr>
          </thead>
          <tbody>
            {filtered.length === 0 && (
              <tr><td colSpan={4} style={{...td, color:'#8b949e', textAlign:'center'}}>Sin alertas</td></tr>
            )}
            {filtered.map((a,i) => (
              <tr key={i}>
                <td style={td}>
                  <span style={{...SEV_STYLE[a.severidad], display:'inline-block', padding:'2px 8px', borderRadius:10, fontSize:11, fontWeight:'bold'}}>
                    {a.severidad}
                  </span>
                </td>
                <td style={td}>{a.motivo}</td>
                <td style={{...td, color:'#8b949e'}}>{a.descripcion}</td>
                <td style={{...td, fontSize:11}}>{new Date(a.timestamp*1000).toLocaleString()}</td>
              </tr>
            ))}
          </tbody>
        </table>
      </div>
    </div>
  )
}
