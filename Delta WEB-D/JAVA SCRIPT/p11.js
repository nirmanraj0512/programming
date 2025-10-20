let btn=document.querySelector("button");
console.dir(btn);
btn.addEventListener("click",sayHello);
btn.addEventListener("click",welcome);
btn.addEventListener("dblclick",dblClick);


function sayHello(){
    console.log("Hello");
};
function welcome(){
    console.log("Welcome");
};
function dblClick(){
    console.log("Apna College")
}