const express = require('express')
const userController= require("../controllers/user");
const router=express.Router();



router.get("/getAllUsers",userController.getAllUsers);

router.get("/login",userController.login);

router.get("/register",userController.register);;

module.exports=router;



