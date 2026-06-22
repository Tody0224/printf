# ft_printf

![Language](https://img.shields.io/badge/language-C-blue)
![42 Project](https://img.shields.io/badge/42-ft__printf-black)
![Status](https://img.shields.io/badge/status-completed-success)

## 📖 Sobre

O **ft_printf** é uma recriação da função `printf()` da biblioteca padrão do C. O objetivo do projeto é compreender o funcionamento de funções variádicas, parsing de strings e conversão de diferentes tipos de dados para saída formatada.

A implementação reproduz o comportamento da função original para os formatos exigidos pelo projeto, sem utilizar a própria `printf`.

---

## 🚀 Compilação

Clone o repositório:

```bash
git clone https://github.com/seu-usuario/ft_printf.git
cd ft_printf
```

Compile a biblioteca:

```bash
make
```

Será gerado o arquivo:

```bash
libftprintf.a
```

---

## 🛠️ Comandos Disponíveis

| Comando       | Descrição                             |
| ------------- | ------------------------------------- |
| `make`        | Compila a biblioteca                  |
| `make clean`  | Remove arquivos objeto                |
| `make fclean` | Remove arquivos objeto e a biblioteca |
| `make re`     | Recompila todo o projeto              |

---

## 📚 Especificadores Suportados

| Especificador | Descrição             |
| ------------- | --------------------- |
| `%c`          | Caractere             |
| `%s`          | String                |
| `%p`          | Ponteiro              |
| `%d`          | Inteiro decimal       |
| `%i`          | Inteiro decimal       |
| `%u`          | Inteiro sem sinal     |
| `%x`          | Hexadecimal minúsculo |
| `%X`          | Hexadecimal maiúsculo |
| `%%`          | Símbolo `%`           |

---

## 💡 Exemplo de Uso

```c
#include "ft_printf.h"

int main(void)
{
    ft_printf("Olá %s!\n", "mundo");
    ft_printf("Número: %d\n", 42);
    ft_printf("Hexadecimal: %x\n", 255);

    return (0);
}
```

Compilação:

```bash
gcc main.c -L. -lftprintf -o program
```

---

## ⚙️ Conceitos Trabalhados

* Funções variádicas (`stdarg.h`)
* Parsing de strings
* Conversão de bases numéricas
* Manipulação de ponteiros
* Escrita em descritores de arquivo
* Recursão
* Organização modular de código

---

## 🎯 Objetivos do Projeto

* Entender o funcionamento interno da função `printf`.
* Aprimorar o uso de argumentos variádicos.
* Trabalhar com diferentes representações numéricas.
* Desenvolver código modular e reutilizável.
* Fortalecer conhecimentos fundamentais da linguagem C.

---

## 📜 Licença

Este projeto foi desenvolvido para fins educacionais como parte do currículo da 42 School.

