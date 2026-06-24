import { usePoll } from '../hooks/useApi'

const card = { background:'#161b22', border:'1px solid #30363d', borderRadius:8, padding:16 }
const th   = { color:'#8b949e', fontSize:11, textTransform:'uppercase', padding:8, borderBottom:'1px solid #30363d', textAlign:'left' }
const td   = { padding:8, borderBottom:'1px solid #21262d', fontSize:12 }
const badge = { display:'inline-block', padding:'2px 8px', borderRadius:10, fontSize:11, fontWeight:'bold', background:'#3d1515', color:'#f85149' }

export default function Cuarentena() {
  const { data } = usePoll('/cuarentena/lista', 5000)

  return (
    <div>
      <div style={{marginBottom:16, color:'#8b949e', fontSize:13}}>
        Archivos puestos en cuarentena (permisos 0000, no ejecutables ni legibles)
      </div>
      <div style={card}>
        <table style={{width:'100%', borderCollapse:'collapse'}}>
          <thead>
            <tr>{['Ruta','Estado','Fecha de cuarentena'].map(h =>
              <th key={h} style={th}>{h}</th>
            )}</tr>
          </thead>
          <tbody>
            {(!data || data.length === 0) && (
              <tr><td colSpan={3} style={{...td, color:'#8b949e', textAlign:'center'}}>
                Sin archivos en cuarentena
              </td></tr>
            )}
            {(data||[]).map((c,i) => (
              <tr key={i}>
                <td style={{...td, fontSize:11, fontFamily:'monospace'}}>{c.ruta}</td>
                <td style={td}><span style={badge}>BLOQUEADO (0000)</span></td>
                <td style={{...td, fontSize:11}}>{new Date(c.timestamp*1000).toLocaleString()}</td>
              </tr>
            ))}
          </tbody>
        </table>
      </div>
    </div>
  )
}
