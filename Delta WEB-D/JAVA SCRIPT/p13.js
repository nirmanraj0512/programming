// function dataSave(data,sucess,failure){
//     let internetSpeed=Math.floor(Math.random()*10)+1;
//     if(internetSpeed>5){
//         sucess();
//     }
//     else{
//         failure();
//     }
// }
// dataSave("Nirman Raj",
// ()=>{
//     console.log("Sucess1: Data was saved sucessfully");
//     dataSave("Nischal Raj",
//     ()=>{
//         console.log("Sucess2: Data was saved sucessfully");
//         dataSave("Rishabh Kumar Ambastha",
//         ()=>{
//             console.log("Sucess3: Data was saved sucessfully");
//         },
//         ()=>{
//             console.log("Failure3: Weak Connection Data was not saved succesfully");

//         })
//     },
//     ()=>{
//         console.log("Failure2: Weak Connection Data was not saved succesfully");
//     })
// },
// ()=>{
//     console.log("Faliure1: Weak Connection Data was not saved succesfully");

// })




/////////////////////////////////////////////////////////////////////////////////////////////////////
function dataSave(data){
    return new Promise((resolve,reject)=>{
        let internetSpeed=Math.floor(Math.random()*10)+1;
    if(internetSpeed>5){
        resolve("Sucess:Data Saved");
    }
    else{
        reject("Faliure:Data not saved succesfully");
    }
});
}

dataSave("Nirman Raj")
.then((result)=>{
    console.log("Sucess1:Nischal Raj");
    console.log(`result of promise1`,result);
    return dataSave("Sauarabh Amabshta")
.then((result)=>{
        console.log("Sucess2:Saurabh Ambasta");
        console.log(`result of promise2`,result);
    })
})
.catch((error)=>{
    console.log("Failure:Rejected");
    console.log(error);
})