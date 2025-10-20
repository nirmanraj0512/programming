// async function greet(){
//     // throw "Some random error";
//     return "hello!";
// }
// greet()
// .then((result)=>{
//     console.log("Promise was sucessful");
//     console.log("Result was:",result);
// })
// .catch((error)=>{
//     console.log("Error Occur",error);
// })
/////////////////////////////////////////////////////////////////////////////
function getNum(){
    return new Promise((resolve,reject)=>{
        setTimeout(()=>{
            let num=Math.floor(Math.random()*10)+1;
          console.log(num);
          resolve();
        },1000);
    });
}
async function demo(){
    await getNum();
    await getNum();
     getNum();
}