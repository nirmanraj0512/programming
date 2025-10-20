const express = require('express')
const bodyParser=require("body-parser");
const mongoose=require("mongoose");
const user=require("./routes/user");
const app = express()

app.use(bodyParser.json());
app.use("/user",user);

mongoose.connect(
    "mongodb+srv://nirmanraj0512:Nirman7542@cluster0.kq5xpkp.mongodb.net/?retryWrites=true&w=majority"
    ).then(()=>{
        console.log("Connected To DataBase");
    app.listen(5000,()=>{
        console.log("The server Starts.");
    });

})


