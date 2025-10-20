import React from "react";
import Form from "../../components/signup/signup";
import image from "../../assets/LoginArt.png"
import "./signUp.css";



export default function SignUp() {
  return (
    <div className="signUpPage">
      <div className="signUpDivs">
        <img src={image} alt="space-img" />
      </div>
      <div className="signUpDivs">
        <Form />
      </div>
    </div>
  );
}
