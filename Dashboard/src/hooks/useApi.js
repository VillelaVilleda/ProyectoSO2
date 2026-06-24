import { useState, useEffect, useCallback } from 'react'
import axios from 'axios'

const API = 'http://192.168.245.128:8080'

function getToken() {
  return sessionStorage.getItem('so2_token') || ''
}

export const api = {
  get: (url) => axios.get(`${API}${url}`, {
    headers: { 'X-Auth-Token': getToken() }
  }).then(r => r.data),

  post: (url, data) => axios.post(`${API}${url}`, data || {}, {
    headers: {
      'Content-Type': 'application/json',
      'X-Auth-Token': getToken()
    }
  }).then(r => r.data),

  postRaw: (url, rawBody) => axios.post(`${API}${url}`, rawBody, {
    headers: {
      'Content-Type': 'text/plain',
      'X-Auth-Token': getToken()
    }
  }).then(r => r.data),
}

export function usePoll(url, interval = 3000) {
  const [data, setData]   = useState(null)
  const [error, setError] = useState(null)

  const fetch = useCallback(async () => {
    try {
      const d = await api.get(url)
      setData(d)
      setError(null)
    } catch(e) {
      setError(e.message)
    }
  }, [url])

  useEffect(() => {
    fetch()
    const id = setInterval(fetch, interval)
    return () => clearInterval(id)
  }, [fetch, interval])

  return { data, error, refetch: fetch }
}
