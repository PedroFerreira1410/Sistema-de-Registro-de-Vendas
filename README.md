# Sistema de Registro de Vendas
Projeto em linguagem C que permite registrar vendas realizadas por vendedores.
Os dados de cada venda são informados pelo usuário via terminal e armazenados em um arquivo de texto (`relatorio.txt`) para consulta posterior.

## Funcionalidades
- Registrar o nome do vendedor
- Registrar o nome do produto
- Informar a quantidade vendida
- Informar o preço unitário
- Calcular a receita gerada pela venda
- Salvar todas as informações em um arquivo de texto
- Permitir múltiplos registros em uma única execução

## Tecnologias
- Linguagem C
- Structs
- Manipulação de arquivos (`FILE`)
- Entrada e saída padrão (`stdio`)
- Conversão de tipos (`atoi`, `atof`)
- Estruturas de decisão e repetição

## Como compilar e executar
### Compilação
```bash
gcc main.c -o vendas
```
### Execução
```bash
./vendas
```
## Estrutura do projeto
```
├── README.md
├── main.c
├── programa.exe
└── relatorio.txt (gerado automaticamente)
```
## Observações técnicas
- Todas as entradas do usuário são lidas como string utilizando `fgets`
- Valores numéricos são convertidos com `atoi` e `atof` para evitar problemas de buffer
- O caractere `\n` inserido pelo `fgets` é removido usando `strcspn`
- O arquivo `relatorio.txt` é aberto no modo append, preservando registros anteriores
- Cada venda registrada tem sua receita calculada automaticamente (`quantidade` x `preço unitário`)

## Autor
Pedro Henrique Alvarenga Ferreira
