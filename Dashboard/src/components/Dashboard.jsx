import { useState } from 'react'
import Metricas   from './Metricas.jsx'
import Procesos   from './Procesos.jsx'
import Archivos   from './Archivos.jsx'
import Alertas    from './Alertas.jsx'
import Amenazas   from './Amenazas.jsx'
import Cuarentena from './Cuarentena.jsx'

const TABS_BASE = [
  { id:'metricas', label:'📊 Métricas'  },
  { id:'procesos', label:'⚙ Procesos'  },
  { id:'archivos', label:'📁 Archivos'  },
  { id:'alertas',  label:'🔔 Alertas'   },
  { id:'amenazas', label:'☣ Amenazas'  },
]
const TAB_ADMIN = { id:'cuarentena', label:'🔒 Cuarentena' }

const s = {
  wrap:   { background:'#0d1117', minHeight:'100vh', fontFamily:'monospace', color:'#c9d1d9' },
  header: { background:'#161b22', borderBottom:'1px solid #30363d',
            padding:'12px 24px', display:'flex', alignItems:'center', justifyContent:'space-between' },
  h1:     { color:'#58a6ff', fontSize:16, margin:0 },
  nav:    { background:'#161b22', borderBottom:'1px solid #30363d',
            display:'flex', gap:4, padding:'8px 24px', flexWrap:'wrap' },
  tab:    (active) => ({
    background: active ? '#30363d' : 'none',
    border:'none', color: active ? '#c9d1d9' : '#8b949e',
    padding:'6px 16px', borderRadius:4, cursor:'pointer',
    fontFamily:'monospace', fontSize:13
  }),
  info:   { color:'#8b949e', fontSize:12, display:'flex', alignItems:'center', gap:12 },
  rol:    (r) => ({ color: r==='admin_user' ? '#f85149' : '#3fb950' }),
  logout: { background:'none', border:'1px solid #30363d', color:'#8b949e',
            padding:'4px 12px', borderRadius:4, cursor:'pointer', fontFamily:'monospace' },
  page:   { padding:24 }
}

export default function Dashboard({ session, onLogout }) {
  const [tab, setTab] = useState('metricas')
  const isAdmin = session.rol === 'admin_user'
  const tabs = isAdmin ? [...TABS_BASE, TAB_ADMIN] : TABS_BASE

  return (
    <div style={s.wrap}>
      <header style={s.header}>
        <h1 style={s.h1}>⚙ SO2 Monitor</h1>
        <div style={s.info}>
          <span>Usuario: <span style={s.rol(session.rol)}>{session.usuario}</span></span>
          <span>Rol: <span style={s.rol(session.rol)}>{session.rol}</span></span>
          <button style={s.logout} onClick={onLogout}>Cerrar sesión</button>
        </div>
      </header>
      <nav style={s.nav}>
        {tabs.map(t => (
          <button key={t.id} style={s.tab(tab===t.id)} onClick={() => setTab(t.id)}>
            {t.label}
          </button>
        ))}
      </nav>
      <div style={s.page}>
        {tab==='metricas'   && <Metricas isAdmin={isAdmin} />}
        {tab==='procesos'   && <Procesos isAdmin={isAdmin} />}
        {tab==='archivos'   && <Archivos isAdmin={isAdmin} />}
        {tab==='alertas'    && <Alertas  isAdmin={isAdmin} />}
        {tab==='amenazas'   && <Amenazas />}
        {tab==='cuarentena' && isAdmin && <Cuarentena />}
      </div>
    </div>
  )
}
