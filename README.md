# programa-base-programacao Controle de Autonomia de Drone de Entregas

## Descrição do problema
O programa simula o controle de bateria de um drone que faz entregas.
O drone começa com **4000 mAh** de bateria e **160 km** de autonomia, e consome
**25 mAh por km** rodado.

O usuário usa um menu de opções, de 1 a 4, incluindo o 0.

opção 1 - Registra uma corrida: o usuário informa a distância (só ida), o programa calcula a distância total (ida e volta) e o consumo de bateria, e libera a entrega se a bateria for suficiente;

opção 2 - Mostra a bateria restante (mAh) e a autonomia restante (km);

opção 3 - Mostra o histórico de corridas, com o total percorrido, a média, a maior e a menor corrida;

opção 4 - Recarrega a bateria para 4000 mAh, se o usuário confirmar; e

opção 0 - Encerra o programa.

Se a bateria não for suficiente para a corrida, o programa avisa que o drone precisa recarregar e volta ao menu. Opções inexistentes no menu, texto no lugar de número e distâncias menores ou iguais a zero são recusados, e o programa pede a digitação de novo.

## Exemplo de uso

```
=== Controle de Drone de Entregas ===

===== MENU =====
1 - Registrar corrida
2 - Ver bateria
3 - Ver historico de corridas
4 - Recarregar bateria
0 - Sair
Escolha uma opcao: 1
Qual a distancia da corrida em Km (so ida)? 10
Drone liberado para fazer a entrega!
Distancia total (ida e volta): 20.00 Km
Bateria restante: 3500 mAh
Km restante de autonomia: 140.00 Km
```

## Como compilar e executar
O programa foi desenvolvido e testado no **GDB Online**, um compilador online
que não exige nenhuma instalação.

1. Acesse https://www.onlinegdb.com/
2. No menu de linguagem, selecione **C**.
3. Apague o código de exemplo e cole o conteúdo do arquivo `main.c` deste
   repositório.
4. Clique no botão **Run** (verde, no topo da tela). O GDB Online compila e
   executa o programa automaticamente.
5. Na área de saída (console), na parte de baixo da tela, digite a distância
   de cada corrida em km e pressione **Enter**.
6. Para encerrar, informe uma distância que ultrapasse a bateria restante do
   drone. O programa exibe a mensagem de bateria insuficiente e termina.


## Integrantes
- Victor Galhano Velloso Guimarãeas
- Nathallya Ribeiro Serdeira Garcia 
- Monica Cristina Cabral Marques
- Cauan Nogueira Laport 
- Marcos Paulo Dos Santos De Souza
