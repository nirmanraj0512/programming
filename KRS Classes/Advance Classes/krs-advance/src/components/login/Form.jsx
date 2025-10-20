import React, { useState } from "react";

import "./Form.css";
import { useNavigate } from "react-router-dom";

export default function Form() {
  // const redirect = useNavigate();
  const [email,setEmail]=useState("");
  const [password,setPassword]=useState("");

  const changeEmail=(e)=>{
    setEmail(e.target.value);
  };
  const changePassword=(p)=>{
    setPassword(p.target.value);
  };
  const submit=()=>{
    console.log(email,password);

    ///Email Error
    if(email.includes("@")){
      
    }
    else{
      alert("Enter Correct Email");
    }

    //PAssword Errror
    if(password.length<8){
      alert("Enter the Correct Password");
    }
    
    
  }
  

  return (
    <div className="loginForm">
      <div className="heading">
        <div className="mainHeading">👋 Welcome to Explore-Universe</div>
        <div className="subHeading">
          Today is a new day. It's your day. You shape it.
          <br />
          Sign in to start exploring the universe.
        </div>
      </div>
      <div className="formInputs">
        <div className="input">
          <label htmlFor="inputEmail">Email</label>
          <input 
              type="email" 
              id="inputEmail" 
              value={email} 
              onChange={changeEmail} 
              placeholder="Example@email.com" />
        </div>
        <div className="input">
          <label htmlFor="inputPass">Password</label>
          <input
            type="password"
            id="inputPass"
            placeholder="At least 8 characters"
            value={password} 
            onChange={changePassword} 
          />
        </div>
        <div className="forgetPass">
          <div></div>
          <div className="forgetPass">Forgot Password?</div>
        </div>
        <div className="signIn">
          <button onClick={submit}>Sign In</button>
        </div>
      </div>
      <div className="newAcc">
        Don't you have an account?
        <span
          className="highlighted"
          // onClick={() => {
          //   redirect("/signUp");
          // }}

        >
          {" "}
          Sign up
        </span>
      </div>
      <div className="copyright">© 2023 ALL RIGHTS RESERVED</div>
    </div>
  );
}
