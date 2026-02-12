const  HEIGHT=30,WIDTH=60,screen=document.getElementById("screen"); 
let a=0,text="Kocia Kawiarnia?";
const points=[];for(let t=0;t<Math.PI*2;t+=0.01)points.push({x:Math.pow(Math.sin(t),3),y:(12*Math.cos(t)-5*Math.cos(2*t)-2*Math.cos(3*t)-Math.cos(4*t))/16+0.1,z:0});
let prev=performance.now();
function loop(curr) {let buf=Array.from({length:HEIGHT},()=>Array(WIDTH).fill(' '));
  for(const p of points) {const x=Math.floor(((p.x*Math.cos(a)+p.z*Math.sin(a))/(-p.x*Math.sin(a)+p.z*Math.cos(a)+1.5)+1)/2*(WIDTH-1));
const y=Math.floor((1-(p.y/(-p.x*Math.sin(a)+p.z*Math.cos(a)+1.5)+1)/2)*(HEIGHT-1));if(x>=0&&x<WIDTH&&y>=0&&y<HEIGHT)buf[y][x]='#';}for(let i=0;i<text.length;i++)buf[14][Math.floor(WIDTH/2 - text.length/2)+i]=text[i];screen.textContent=buf.map(r=>r.join('')).join('\n');a+=(curr-prev)/800;prev=curr;requestAnimationFrame(loop);}

function Confetti(x, y, count = 80){
  for(let i=0;i<count;i++){
    const p = document.createElement("div");
    p.style.position = "fixed";
    p.style.left = x+"px";
    p.style.top = y+"px";
    p.style.width = "10px";
    p.style.height = "6px";
    p.style.pointerEvents = "none";
    p.style.background = `hsl(${Math.random()*360},100%,60%)`;
    p.style.borderRadius = "2px";
    document.body.appendChild(p);

    const dx = (Math.random()-0.5)*400;
    const dy = (Math.random()-0.5)*400;
    const rot = Math.random()*1760;
    p.animate([
      { transform:`translate(0,0) rotate(0deg)`, opacity:1 },
      { transform:`translate(${dx}px,${dy}px) rotate(${rot}deg)`, opacity:0 }
    ], { duration: 1200, easing: "cubic-bezier(.2,.6,.2,1)" });

    setTimeout(()=>p.remove(),1200);
  }
}
function Yes(el) {
  const r = el.getBoundingClientRect();
  text = "🩷 ZADZWOŃ 576 059 469 🩷";
  Confetti(r.left+r.width/2,r.top+r.height/2,100);
  setTimeout(() => {
    window.location.href = "tel:+48576059469";
  }, 2000);
}
function No(el) {
  el.textContent = "TAKK!!!";
  alert("Myliłem się, nie to jednak nie jest odpowiedź :)");
  el.onclick = ()=>Yes(el);
}
requestAnimationFrame(loop);
