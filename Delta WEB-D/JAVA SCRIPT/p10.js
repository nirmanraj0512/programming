let Para1=document.createElement('p');
Para1.innerText="Hey I am Red!";
document.querySelector('body').append(Para1);
Para1.classList.add('red');
///////////////////////////////////////////////////
let head=document.createElement('h3');
head.innerText="Hey I am Blue h3";
document.querySelector('body').append(head);
head.classList.add('blue');
///////////////////////////////////////////////////
let div=document.createElement('div');
document.querySelector('body').append(div);
let h1=document.createElement('h1');
div.appendChild(h1);
h1.innerText="I am in Div";
let Para2=document.createElement('p');
div.appendChild(Para2);
Para2.innerText="ME TOO";
div.classList.add('divStyle');
////////////////////////////////////////////////////

