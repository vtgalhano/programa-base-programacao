# programa-base-programacao Controle de Autonomia de Drone de Entregas

## Descrição do problema
O programa simula o controle de bateria de um drone que faz entregas.
O drone começa com **4000 mAh** de bateria e **160 km** de autonomia, e consome
**25 mAh por km** rodado.

A cada corrida, o usuário informa a distância da entrega em km. O programa:

1. Calcula a distância total, considerando **ida e volta** (distância x 2);
2. Calcula o consumo de bateria da corrida (25 mAh x distância total);
3. Verifica se a bateria restante é suficiente:
   - **Se for suficiente:** libera a entrega, desconta o consumo e mostra a
     distância total, a bateria restante (mAh) e a autonomia restante (km);
   - **Se não for suficiente:** avisa que a bateria é insuficiente e o drone
     precisa recarregar, e o programa é encerrado.

O programa também trata entradas inválidas: se o usuário digitar algo que não
seja número, é exibida uma mensagem de erro e a distância é pedida novamente.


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


## Exemplo de uso

```
Qual a distancia desta corrida em Km? 10
Drone liberado para fazer a entrega!
Distancia total (ida e volta): 20.000 Km
Bateria restante: 3500 mAh
Km restante de autonomia: 140.000 Km

Qual a distancia desta corrida em Km? 80
Bateria insuficiente! O drone precisa recarregar.
Sistema encerrado.
```

## Integrantes
- Victor Galhano Velloso Guimarãeas
- Marcos Paulo Dos Santos De Souza
- Cauan Nogueiro Laport 
- Nome do integrante 3
- Nome do integrante 3
