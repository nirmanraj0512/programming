function one(){
    return 1;
}
function two(){
    return one()+one();
}
function three(){
    let ans= two()+one();
    console.log(ans);
}
let h1=document.querySelector("h1");
function changeColor(color,delay){
return new Promise((resolve,reject)=>{
        setTimeout(() => {
            h1.style.color=color;
            resolve("Color Changed")
        }, delay);
    }
)}
async function color(){
    await changeColor("Red",1000);
    await changeColor("Blue",1000);
    await changeColor("Green",1000);
    await changeColor("Violet",1000);
    await changeColor("Yellow",1000);
    await changeColor("Pink",1000);
    await changeColor("Purple",1000);
    await changeColor("Indigo",1000);
    await changeColor("SkyBlue",1000);
    await changeColor("Teal",1000);
}






















// changeColor("red",1000)
// .then(()=>{
//     console.log("Red color was Seted.");
//     return changeColor("Orange",1000);
// })
// .then(()=>{
//     console.log("Ornage color was seted.")
//     return changeColor("Blue",1000);
// })
// .then(()=>{
//     console.log("Blue color was seted");
// })
// .catch(()=>{
//     console.log("Error was Detected")
// })
// changeColor("red",1000,()=>{
//     changeColor("Orange",1000,()=>{
//         changeColor("Skyblue",1000,()=>{
//             changeColor("Teal",1000,()=>{
//                 changeColor("Yellow",1000,()=>{
//                     changeColor("Pink",1000);
//                 });
//             });
//         });
//     });
// });
////////////////////////////////////////CallBack Hell
