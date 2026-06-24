import { useState, useEffect, useRef } from 'react'
import { LineChart, Line, XAxis, YAxis, CartesianGrid, Tooltip, Legend, ResponsiveContainer } from 'recharts'
import { api, usePoll } from '../hooks/useApi'

const card = { background:'#161b22', border:'1px solid #30363d', borderRadius:8, padding:16 }
const label = { color:'#8b949e', fontSize:11, textTransform:'uppercase', letterSpacing:1, marginBottom:8 }
const val   = { fontSize:22, color:'#58a6ff', fontWeight:'bold' }
const sub   = { fontSize:11, color:'#8b949e', marginTop:4 }

function StatCard({ title, value, unit }) {
  return (
    <div style={card}>
      <div style={label}>{title}</div>
      <div style={val}>{value?.toLocaleString() ?? '-'}</div>
      <div style={sub}>{unit}</div>
    </div>
  )
}

const MAX_POINTS = 30

export default function Metricas({ isAdmin }) {
  const { data } = usePoll('/metricas', 3000)
  const { data: procs } = usePoll('/procesos', 5000)
  const [history, setHistory] = useState([])
  const [monActivo, setMonActivo] = useState(true)

  useEffect(() => {
    if (!data) return
    const t = new Date().toLocaleTimeString()
    setHistory(h => [...h.slice(-(MAX_POINTS-1)), {
      t,
      libre:    data.memoria_libre,
      cache:    data.memoria_cache,
      usada:    data.memoria_usada,
      swap:     data.swap_usada,
      activas:  data.paginas_activas,
      inactivas:data.paginas_inactivas,
      menores:  data.fallos_menores,
      mayores:  data.fallos_mayores,
    }])
  }, [data])

  async function toggleMonitoreo() {
    const d = await api.post('/monitoreo/toggle')
    setMonActivo(d.activo)
  }

  const top20 = procs ? [...procs].sort((a,b) => b.mem_kb - a.mem_kb).slice(0,20) : []

  const chartProps = { style:{fontFamily:'monospace',fontSize:11} }
  const axisProps  = { tick:{fill:'#8b949e',fontSize:11}, tickLine:false }
  const gridProps  = { stroke:'#21262d' }

  return (
    <div>
      {isAdmin && (
        <div style={{marginBottom:16}}>
          <button onClick={toggleMonitoreo} style={{
            background: monActivo ? '#d29922' : '#3fb950',
            border:'none', borderRadius:4, padding:'6px 16px',
            color:'#000', cursor:'pointer', fontFamily:'monospace', fontWeight:'bold'
          }}>
            {monActivo ? '⏸ Desactivar Monitoreo' : '▶ Activar Monitoreo'}
          </button>
        </div>
      )}

      <div style={{display:'grid', gridTemplateColumns:'repeat(4,1fr)', gap:16, marginBottom:16}}>
        <StatCard title="Memoria Usada"  value={data?.memoria_usada}  unit="KB" />
        <StatCard title="Memoria Libre"  value={data?.memoria_libre}  unit="KB" />
        <StatCard title="Caché"          value={data?.memoria_cache}  unit="KB" />
        <StatCard title="Swap Usada"     value={data?.swap_usada}     unit="KB" />
      </div>

      <div style={{display:'grid', gridTemplateColumns:'1fr 1fr', gap:16, marginBottom:16}}>
        <div style={card}>
          <div style={{color:'#c9d1d9', marginBottom:12, fontSize:13}}>Memoria Libre vs Caché vs Usada</div>
          <ResponsiveContainer width="100%" height={200}>
            <LineChart data={history} {...chartProps}>
              <CartesianGrid {...gridProps} />
              <XAxis dataKey="t" {...axisProps} />
              <YAxis {...axisProps} />
              <Tooltip contentStyle={{background:'#161b22',border:'1px solid #30363d',fontFamily:'monospace'}} />
              <Legend />
              <Line type="monotone" dataKey="libre"  stroke="#3fb950" dot={false} name="Libre"  />
              <Line type="monotone" dataKey="cache"  stroke="#58a6ff" dot={false} name="Caché"  />
              <Line type="monotone" dataKey="usada"  stroke="#f85149" dot={false} name="Usada"  />
            </LineChart>
          </ResponsiveContainer>
        </div>
        <div style={card}>
          <div style={{color:'#c9d1d9', marginBottom:12, fontSize:13}}>Swap Usada en el tiempo</div>
          <ResponsiveContainer width="100%" height={200}>
            <LineChart data={history} {...chartProps}>
              <CartesianGrid {...gridProps} />
              <XAxis dataKey="t" {...axisProps} />
              <YAxis {...axisProps} />
              <Tooltip contentStyle={{background:'#161b22',border:'1px solid #30363d',fontFamily:'monospace'}} />
              <Line type="monotone" dataKey="swap" stroke="#d29922" dot={false} name="Swap KB" />
            </LineChart>
          </ResponsiveContainer>
        </div>
        <div style={card}>
          <div style={{color:'#c9d1d9', marginBottom:12, fontSize:13}}>Páginas Activas vs Inactivas</div>
          <ResponsiveContainer width="100%" height={200}>
            <LineChart data={history} {...chartProps}>
              <CartesianGrid {...gridProps} />
              <XAxis dataKey="t" {...axisProps} />
              <YAxis {...axisProps} />
              <Tooltip contentStyle={{background:'#161b22',border:'1px solid #30363d',fontFamily:'monospace'}} />
              <Legend />
              <Line type="monotone" dataKey="activas"   stroke="#3fb950" dot={false} name="Activas"   />
              <Line type="monotone" dataKey="inactivas" stroke="#f85149" dot={false} name="Inactivas" />
            </LineChart>
          </ResponsiveContainer>
        </div>
        <div style={card}>
          <div style={{color:'#c9d1d9', marginBottom:12, fontSize:13}}>Fallos de Página Menores vs Mayores</div>
          <ResponsiveContainer width="100%" height={200}>
            <LineChart data={history} {...chartProps}>
              <CartesianGrid {...gridProps} />
              <XAxis dataKey="t" {...axisProps} />
              <YAxis {...axisProps} />
              <Tooltip contentStyle={{background:'#161b22',border:'1px solid #30363d',fontFamily:'monospace'}} />
              <Legend />
              <Line type="monotone" dataKey="menores" stroke="#58a6ff" dot={false} name="Menores" />
              <Line type="monotone" dataKey="mayores" stroke="#f85149" dot={false} name="Mayores" />
            </LineChart>
          </ResponsiveContainer>
        </div>
      </div>

      <div style={card}>
        <div style={{color:'#c9d1d9', marginBottom:12, fontSize:13}}>Top 20 Procesos por Memoria</div>
        <table style={{width:'100%', borderCollapse:'collapse'}}>
          <thead>
            <tr>{['PID','Nombre','Mem KB','%'].map(h =>
              <th key={h} style={{color:'#8b949e',fontSize:11,textTransform:'uppercase',padding:8,borderBottom:'1px solid #30363d',textAlign:'left'}}>{h}</th>
            )}</tr>
          </thead>
          <tbody>
            {top20.map(p => (
              <tr key={p.pid}>
                <td style={{padding:8,borderBottom:'1px solid #21262d'}}>{p.pid}</td>
                <td style={{padding:8,borderBottom:'1px solid #21262d'}}>{p.nombre}</td>
                <td style={{padding:8,borderBottom:'1px solid #21262d'}}>{p.mem_kb.toLocaleString()}</td>
                <td style={{padding:8,borderBottom:'1px solid #21262d'}}>{p.mem_pct.toFixed(2)}%</td>
              </tr>
            ))}
          </tbody>
        </table>
      </div>
    </div>
  )
}
