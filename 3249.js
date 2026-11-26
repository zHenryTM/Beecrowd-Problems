var input = require('fs').readFileSync('/dev/stdin', 'utf8');
var lines = input.split('\n');

var n = Number(lines.shift().trim());
var derrotas = 0;

for (let i = 0; i < n; i++) {
    var sequencia_habilidades = lines.shift().trim();
    
    for (let j = 1; j < sequencia_habilidades.length; j++) {
        if (sequencia_habilidades[j - 1] == "C" && sequencia_habilidades[j] == "D") {
            derrotas++;
        }
    }
}

console.log(n - derrotas);
