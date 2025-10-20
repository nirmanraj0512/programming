import { useState } from 'react'
import reactLogo from './assets/react.svg'
import viteLogo from '/vite.svg'
import './App.css'
import Navbar from './components/navbar/navbar'
import { BrowserRouter ,Route,Routes} from "react-router-dom";

import SignUp from './pages/signup/Signup';
import Home from './pages/home/home'



function App() { 
  return <div>
  
  
  <BrowserRouter>
    <Routes>
      <Route path="/" element={<Home/>}/>
      <Route path="/login" element={<div>Login</div>}/>
      <Route path="/signUp" element={<SignUp />} />
    </Routes>
  </BrowserRouter>
  
  </div>
}

export default App
