import { usePoll } from '../hooks/useApi'

const card = { background:'#161b22', border:'1px solid #30363d', borderRadius:8, padding:16 }
const th   = { color:'#8b949e', fontSize:11, textTransform:'uppercase', padding:8, borderBottom:'1px solid #30363d', textAlign:'left' }
const td   = { padding:8, borderBottom:'1px solid #21262d', fontSize:12 }
const firmaBadge = { display:'inline-block', padding:'2px 8px', borderRadius:10, fontSize:11, fontWeight:'bold', background:'#3d1515', color:'#f85149' }

export default function Amenazas() {
  const { data } = usePoll('/amenazas', 4000)

  return (
    <div>
      <div style={{marginBottom:16, color:'#8b949e', fontSize:13}}>
        Amenazas detectadas por coincidencia de hash con la blacklist
      </div>
      <div style={card}>
        <table style={{width:'100%', borderCollapse:'collapse'}}>
          <thead>
            <tr>{['Firma (amenaza)','Archivo afectado','Descripción','Fecha'].map(h =>
              <th key={h} style={th}>{h}</th>
            )}</tr>
          </thead>
          <tbody>
            {(!data || data.length === 0) && (
              <tr><td colSpan={4} style={{...td, color:'#8b949e', textAlign:'center'}}>
                Sin amenazas detectadas
              </td></tr>
            )}
            {(data||[]).map((a,i) => (
              <tr key={i}>
                <td style={td}><span style={firmaBadge}>{a.firma}</span></td>
                <td style={{...td, fontSize:11, fontFamily:'monospace'}}>{a.archivo}</td>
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
