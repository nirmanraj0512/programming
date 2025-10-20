const getAllUsers = (req, res)=>{
    res.send("User");
}

const login = (req, res)=>{
    res.send("Login");
}
const register = (req, res)=>{
    res.send("Register");
}

module.exports = {
    getAllUsers,
    login,
    register

}
