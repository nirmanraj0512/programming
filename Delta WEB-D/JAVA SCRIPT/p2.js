let i=1;
while(i<=5){
    if(i==3){
        break;
    }
    console.log(i);
    i++;
}
let fruit=["Mango","Banana","Apple","Litchi","Orange","Watermelon"];
for(let i=0;i<fruit.length;i++){
    console.log(i+1 ,fruit[i]);
}
let heroe=[["Ironman","Spiderman","Thor"],["Wonder Women","Superman","Flash"]];
for(let i=0;i<heroe.length;i++){
    console.log(`List #${i}`);
    for(let j=0;j<heroe[i].length;j++){
        console.log(heroe[i][j]);
    }
}
let fruits=["Mango","Apple","Litchi","Banana","Orange"];
for(Fruit of fruits){
    console.log(Fruit);}


let heroes=[["Ironman","Spiderman","Thor"],["Wonder Women","Superman","Flash"]];
for(list of heroes){
    for(hero of list){
        console.log(hero);
    }
}