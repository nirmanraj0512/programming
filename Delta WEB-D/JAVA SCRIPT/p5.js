let todo = [];
let req=prompt("Enter Your Request");
while(true){
    if(req=="quit"){
        console.log("Quitted the To do App");
        break;
    }
    if(req=="list"){
        console.log("----------");
        for(let i=1;i<todo.length;i++){
            console.log(i,todo[i]);
        }
        console.log("----------")
    }
    else if(req=="add"){
        let add=prompt("Enter task you want to add");
        todo.push(add);
        console.log("Task Added");
    }
    else if (req=="delete"){
        let del=prompt("Enter the Index Number you want to delete");
        todo.splice(del , 1);
        console.log("Task Deleted");
    }
    else{
        console.log("You Entered Wrong Request");
    }
    req=prompt("Enter Your Request")
}