🚢 Desafio Batalha Naval (C)

Trabalho da disciplina: Introdução à Programação de Computadores
Implementado em linguagem C, com três níveis de complexidade: Novato,
Aventureiro e Mestre.

------------------------------------------------------------------------

📋 Estrutura do Projeto

-   batalha.c → Código-fonte do projeto.
-   README.md → Documentação do desafio, instruções e exemplos.

------------------------------------------------------------------------

🏆 Níveis do Desafio

🔹 Nível Novato

-   Posicionamento de 2 navios:
    -   1 vertical
    -   1 horizontal
-   Utilização de vetores bidimensionais.
-   Exibe no console as coordenadas de cada parte dos navios.

------------------------------------------------------------------------

🔹 Nível Aventureiro

-   Tabuleiro expandido para 10x10.
-   Posicionamento de 4 navios, incluindo 2 na diagonal.
-   Exibição do tabuleiro completo:
    -   0 → posição livre
    -   3 → posição ocupada por navio

------------------------------------------------------------------------

🔹 Nível Mestre

-   Implementação de habilidades especiais no tabuleiro:
    -   Cone
    -   Cruz
    -   Octaedro
-   Áreas afetadas exibidas com:
    -   0 → não afetado
    -   1 → afetado

------------------------------------------------------------------------

⚙️ Como Compilar e Executar

No terminal:

    # Compilar
    gcc -o batalha batalha.c

    # Executar
    ./batalha

------------------------------------------------------------------------

📥 Entradas

-   Os valores de posição e tamanho dos navios são definidos por
    variáveis no código (conforme enunciado).
-   Caso queira mudar as posições dos navios, basta editar as variáveis
    no arquivo batalha.c.

------------------------------------------------------------------------

📤 Saídas

Exemplo Nível Novato

    Navio vertical (posicionado verticalmente): inicio em (2,3), comprimento = 3
    Coordenadas das partes do navio vertical:
      Parte 1 -> (2,3)
      Parte 2 -> (3,3)
      Parte 3 -> (4,3)

    Navio horizontal (posicionado horizontalmente): inicio em (5,1), comprimento = 4
    Coordenadas das partes do navio horizontal:
      Parte 1 -> (5,1)
      Parte 2 -> (5,2)
      Parte 3 -> (5,3)
      Parte 4 -> (5,4)

Exemplo Nível Aventureiro (trecho do tabuleiro 10x10)

       0  1  2  3  4  5  6  7  8  9
     0  0  0  0  0  0  0  0  0  0  0
     1  0  0  3  3  3  3  0  0  0  0
     2  0  0  0  0  0  0  0  0  3  0
     3  0  0  0  0  0  0  0  3  0  0
     4  0  0  0  0  0  3  3  0  0  0
     ...

Exemplo Nível Mestre (Cone)

    0 0 1 0 0
    0 1 1 1 0
    1 1 1 1 1

------------------------------------------------------------------------

🧑‍💻 Autor

-   Nome: Rodrigo Martins Almeida
-   Curso: Análise e Desenvolvimento de Sistemas
-   Data: Setembro/2025

------------------------------------------------------------------------

✅ Requisitos Atendidos

-   ☒ Linguagem C
-   ☒ Uso de vetores e matrizes
-   ☒ Documentação clara e organizada
-   ☒ Código estruturado e comentado
