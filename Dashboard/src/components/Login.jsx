import { useState } from 'react'
import { api } from '../hooks/useApi'

const s = {
  screen: { display:'flex', alignItems:'center', justifyContent:'center',
            height:'100vh', background:'#0d1117', fontFamily:'monospace' },
  box:    { background:'#161b22', border:'1px solid #30363d', borderRadius:8,
            padding:40, width:340 },
  h2:     { color:'#58a6ff', marginBottom:8, fontSize:18 },
  sub:    { color:'#8b949e', marginBottom:24, fontSize:12 },
  input:  { width:'100%', padding:10, marginBottom:12, background:'#0d1117',
            border:'1px solid #30363d', borderRadius:6, color:'#c9d1d9',
            fontFamily:'monospace', fontSize:14, boxSizing:'border-box' },
  btn:    { width:'100%', padding:10, background:'#58a6ff', border:'none',
            borderRadius:6, color:'#000', fontWeight:'bold', cursor:'pointer',
            fontFamily:'monospace', fontSize:14 },
  err:    { color:'#f85149', fontSize:12, marginTop:8 }
}

export default function Login({ onLogin }) {
  const [usuario,  setUsuario]  = useState('')
  const [password, setPassword] = useState('')
  const [error,    setError]    = useState('')
  const [loading,  setLoading]  = useState(false)

  async function handleLogin() {
    if (!usuario || !password) return
    setLoading(true); setError('')
    try {
      const d = await api.post('/login', { usuario, password })
      if (d.ok) {
        sessionStorage.setItem('so2_token', d.token)
        onLogin({ usuario, rol: d.rol })
      } else {
        setError('Usuario o contraseña incorrectos')
      }
    } catch(e) {
      setError('No se pudo conectar al daemon')
    }
    setLoading(false)
  }

  return (
    <div style={s.screen}>
      <div style={s.box}>
        <h2 style={s.h2}>⚙ SO2 Monitor</h2>
        <p style={s.sub}>Sistema Integral de Monitoreo · 201944260</p>
        <input style={s.input} placeholder="Usuario" value={usuario}
          onChange={e => setUsuario(e.target.value)} />
        <input style={s.input} type="password" placeholder="Contraseña"
          value={password} onChange={e => setPassword(e.target.value)}
          onKeyDown={e => e.key === 'Enter' && handleLogin()} />
        <button style={s.btn} onClick={handleLogin} disabled={loading}>
          {loading ? 'Verificando...' : 'Iniciar sesión'}
        </button>
        {error && <p style={s.err}>{error}</p>}
      </div>
    </div>
  )
}
