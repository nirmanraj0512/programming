
import { useNavigate } from "react-router-dom";
import React, { useState } from "react";
import "./Signup.css";

export default function Form() {
  const redirect = useNavigate();
  const [email,setEmail]=useState("");
  const [password,setPassword]=useState("");
  const [number,setPhone]=useState("");
  const changeEmail=(e)=>{
    setEmail(e.target.value);
  };
  const changePassword=(e)=>{
    setPassword(e.target.value);
  };
  const changePhone=(e)=>{
    setPhone(e.target.value);
  };

  ///Email Error
  if(email.includes("@")){}
  else{
    alert("Enter Correct Email");
  }

  //Password Error
  if(password.length>8){}
  else{
    alert("Please Set Password more than 8 digit");
  }
  if(password.includes("!",",", "#,*,:,?,/")){
    alert("You can't use Special Character in Password");
  }
  else{}

  //Phone Error
  if(number.length=10){}
  else{
    alert("Enter Correct Phone Number");
  }
  
 

  return (
    <div className="signUpForm">
      <div className="formHeading">
        <div className="formMainHeading">👋 Hey there, newbie</div>
        <div className="formSubHeading">
          Signup with us to learn and explore the Universe.
        </div>
      </div>
      ///Name/////////////////////////////////////////////
      <div className="form">
        <div className="inputSignUp">
          <label htmlFor="formName">Name</label>
          < input type="text" 
            id="formName" 
            placeholder="Full Name" />
        </div>
        ///Image Link ////////////////////////////////////
        <div className="inputSignUp">
          <label htmlFor="formImage">Upload Image</label>
          <input type="text"
          id="formImage" 
          placeholder="Image Link" />
        </div>
        ////Email/////////////////////////////////////////
        <div className="inputSignUp">
          <label htmlFor="formEmail">Email</label>
          <input
            type="email"
            id="formEmail"
            value={email}
            onChange={changeEmail}
            placeholder="Eg: example@gmail.com"
          />
        </div>
        ///Password////////////////////////////////////////
        <div className="inputSignUp">
          <label htmlFor="formPass">Enter Password</label>
          <input
            type="password"
            id="formPass"
            onChange={changePassword}
            placeholder="At least 8 characters"
          />
        </div>
        ///Re-Password/////////////////////////////////////
        <div className="inputSignUp">
          <label htmlFor="formRePass">Re-enter Password</label>
          <input
            type="password"
            onChange={changePassword}
            id="formRePass"
            placeholder="At least 8 characters"
          />
        </div>
        //////Mobile Phone////////////////////////////////
        <div className="inputSignUp">
          <label htmlFor="formPhone">Phone</label>
          <input type="number" 
          id="formPhone"
          onChange={changePhone} 
          placeholder="Eg: 1234567890" />
        </div>
        //////Dob//////////////////////////////////////////
        <div className="inputSignUp" id="date">
          <label htmlFor="formDOB">Birth Date</label>
          <input type="date" id="formDOB" />
        </div>
        ///////////////////////////////////////////////////
        <button className="signUp">Sign Up</button>
      </div>
      <div className="existing">
        Already have an account?
        <span
          className="highlighted"
          onClick={() => {
            redirect("/login");
          }}
        >
          {" "}
          Sign in
        </span>
      </div>
      <div className="copyright">© 2023 ALL RIGHTS RESERVED</div>
    </div>
  );
}
