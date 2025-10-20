import { useState } from "react";
import { useEffect } from "react";
export default function Test(){
    const [num,setNum]=useState(0);
    const [num2,setNum2]=useState(0);
    function click(){
       setNum((prev)=>(prev=prev+1));
    }
    function click2(){
       setNum2((prev)=>(prev=prev+1));
    }
    useEffect(()=>{
        setTimeout(() => {
            setNum(10);
        }, 500);
        console.log("Called")
    },[num2]);



   return <div>
    <center>
        Nirman Raj
        <div>{num}</div>
        <button onClick={click}>Increment</button>
        <br/>
        <br/>
        <br/>
        <div>{num2}</div>
        <button onClick={click2}>Increment2</button>
    </center>
   </div>
}