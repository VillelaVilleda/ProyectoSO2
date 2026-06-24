import { useState } from 'react'
import Login from './components/Login.jsx'
import Dashboard from './components/Dashboard.jsx'

export default function App() {
  const [session, setSession] = useState(null)

  if (!session) return <Login onLogin={setSession} />
  return <Dashboard session={session} onLogout={() => setSession(null)} />
}
