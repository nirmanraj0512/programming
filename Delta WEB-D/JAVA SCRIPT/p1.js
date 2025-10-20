// let msg="    Nirman    ";
// let Name="ApnaCollege";
// let Rot=Name.slice(4);
// console.log(Rot.replace("l","t"));
// let student=["aman","nirman"]
//  let days= ["Monday","Tuesday","Wednesday","Thrusday"];
// let months= ["January","July","March","August"];
// let lang=["c","c++","Javascript","css","html","pyton","sql"];
// let tic=[["X",null,0],[null,"X",null],[0,null,"X"]];
// for(let i=1;i<=3;i++){
//     console.log(`Outer Loop ${i}`)
//     for(let j=1;j<=3;j++){
//         console.log(j);
//     }
// }
const favMovie="RRR";
let guess=prompt("Guess my Favourite Movie");
while((guess!=favMovie) && (guess!="quit")){
    guess=prompt(" Wrong Guess. Please Try Again");
}
if(guess==favMovie){
    console.log("Congrats");
}
else{
    console.log("You loose");
}