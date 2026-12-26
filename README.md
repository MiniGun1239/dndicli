# DND Dice (CLI)
DND Dice CLI

## Features

* **Roll Dices:** Roll the most mainstream dnd / other ttrpg dices
  * D4, D6, D8, D12, D20, D100
* **Accounts for advantage and disadvantage**

## Usage

Syntax:
```
./roll d[Dice_Size]([+/-][value])
```


```shell
./roll d20
```

## Building

1. Clone Repo
2. Compile
3. Run
```shell
git clone https://github.com/MiniGun1239/dndicli.git &&
cc -Wall -Wextra -o roll src/main.c src/dice.c &&
./roll
```

## Installing
```
curl -L https://github.com/MiniGun1239/dndicli/releases/download/v1.0.0/roll-1.0.0-x86_64-Linux -o roll
```
