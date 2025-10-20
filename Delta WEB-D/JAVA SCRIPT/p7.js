function hello()
{
    console.log("Hello")
}
////////////////////////////////////////////////////////////////
function printName()
{
    nme=prompt("Enter Your Name");
    console.log(nme);
}
////////////////////////////////////////////////////////////////
function isAdult()
{
    nme=prompt("Enter Your Age");
    if(nme>=18){
        console.log("You are a Adult Man and can Drive and Vote");
    }
    else{
        console.log("You are not a Adult Man and cannot Drive and Vote");
    }
}
///////////////////////////////////////////////////////////////
function diceRoll()
{
    let num=Math.floor(Math.random()*6)+1;
    console.log(num);
}
////////////////////////////////////////////////////////////////
function avgNum(num1,num2,num3)
{
    let avg=(num1+num2+num3)/3;
    console.log(`The Average of number you entered is ${avg}`);
}
////////////////////////////////////////////////////////////////
function calcTable()
{
    let n=prompt("Enter A number you want Table");
    for(let i=1;i<=10;i++){
        num=n*i;
        console.log(num);
    }
}
////////////////////////////////////////////////////////////////
function calcSum()
{
    let sum=0;
    let n=prompt("Enter A number till which you want Sum");
    for(let i=1;i<=n;i++){
        sum=sum+i;
    }
    console.log(sum);
}
//////////////////////////////////////////////////////////////////
function concatString()
{
    let first=prompt("Enter First Word");
    let second=prompt("Enter Second Word");
    let word=first .concat(second);
    console.log(word);
}
///////////////////////////////////////////////////////////////////
let str=["hi","Hello","Bye","!"];
function concat(str)
{
    let result="";
    for(let i=0;i<str.length;i++){
        result+=str[i];
    }
    return result;
}
/////////////////////////////////////////////////////////////////////
function multipleGreet(func,n)
{
    for(let i=1;i<=n;i++)
    {
        func();
    }
}
let greet=function()
{
    console.log("Hello");
}
/////////////////////////////////////////////////////////////////////////

function oddorevenFactory(request)
{
if(request=="odd")
{
return function(n)
{
    console.log(!(n%2==0));
}
}
else if(request=="even")
{
return function(n)
{
    console.log(n%2==0);
}
}
else
{
    console.log("Invalid Request")
}
}
let request="odd";
///////////////////////////////////////////////////////////////////////////
const calculator=
{
    num:55,
    add(a,b)
    {
        return a+b;
    },
    sub(a,b)
    {
        return a-b;
    },
    mul(a,b)
    {
        return a*b;
    }
}
/////////////////////////////////////////////////////////////////////////////
let num=5;
let arr=[2,3,4,5,6,8,9,10];
function getElement()
{
for(i=0;i<=arr.length;i++)
{
if(arr[i]>num){
    console.log(arr[i]);
}
}
}
///////////////////////////////////////////////////////////////////////////////
let count=0;
function countVowel()
{
    let str=prompt("Enter a word");
    for(i=0;i<=str.length;i++)
    {
        if(
            str.charAt(i)=="a"||
            str.charAt(i)=="e"||
            str.charAt(i)=="i"||
            str.charAt(i)=="o"||
            str.charAt(i)=="u"
        ){
            count++;
        }
        
    }
    return count;
}
////////////////////////////////////////////////////////////////////////////////////