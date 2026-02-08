const HEIGHT = 30;
const WIDTH = 60;
const screen = document.getElementById("screen");
let a = 0;
const points = []; for(let t=0; t<Math.PI*2; t+=0.01) points.push({
    x: Math.pow(Math.sin(t), 3),
    y: (12*Math.cos(t)-5*Math.cos(2*t)-2*Math.cos(3*t)-Math.cos(4*t))/16 + 0.1,
    z: 0
});
let last = performance.now();
function loop(now) {
  const dt = (now-last)/1000;
  last = now;
  let buf = Array.from({length: HEIGHT}, () => Array(WIDTH).fill(' '));
  for(const p of points) {
    const rx = p.x*Math.cos(a) + p.z*Math.sin(a);
    const rz = -p.x*Math.sin(a) + p.z*Math.cos(a);
    const x = Math.floor((rx/(rz+1.5)+1)/2 * (WIDTH-1));
    const y = Math.floor((1-(p.y/(rz+1.5)+1)/2) * (HEIGHT-1));
    if(x>=0 && x<WIDTH && y>=0 && y<HEIGHT)
      buf[y][x] = '#';
  }
  const text = "Kocia Kawiarnia?";
  for(let i=0;i<text.length;i++)
    buf[14][Math.floor(WIDTH/2 - text.length/2)+i] = text[i];
  screen.textContent = buf.map(r => r.join('')).join('\n');
  a += dt * 1.5;
  requestAnimationFrame(loop);
}
requestAnimationFrame(loop);
