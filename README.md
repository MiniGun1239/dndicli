# DND Dice (CLI)
DND Dice Rolling but as a CLI tool hehe

## Description / Premise  
Have you ever wanted to play dnd, or just roll some dice, but for some odd reason you wanted to use a CLI tool instead of a GUI?  
Well, fear not! this tool is here to help you!

All you need to know is simple notation and voilà, your result!

## Features

* **Roll Dices:** Roll the most mainstream dnd / other ttrpg dices
  * D4, D6, D8, D12, D20, D100
* **Accounts for +/- stats**
* **Shows Crit Fail and Success**

## Usage

Syntax:
```
./roll d[Dice_Size]([+/-][value])
```

Dices Available:
* D4
* D6
* D8
* D12
* D20
* D100

### Examples  

```shell
~> ./roll d100
D100: 85
```

```shell
~> ./roll d20+8
D20: 9 (1 +8) (Critical Failure)
```

```shell
~> ./roll d4+3
D4: 5 (2 +3) 
```

etc

## Building

1. Clone Repo
2. Compile
3. Run
```shell
git clone https://github.com/MiniGun1239/dndicli.git &&
cc -Wall -Wextra -o roll src/main.c src/dice.c &&
./roll
```

## Downloading (Linux Only)
```
curl -L https://github.com/MiniGun1239/dndicli/releases/download/v1.1.2/roll-1.1.2-x86_64-Linux -o roll
```

### Software Limitations  
* Need glibc version >= **2.36**


### Journal / Thoughts / Notes

I really like dnd, and C, and I haven't touched C coding since maybe 2021 so I decided to get back into C with a simple dice roller...  how hard could that possibly be?...

C is so different, i learnt new things, old things, things i crashed out over, and made me appreciate more, the more simpler languages to learn like Rust, or Python.

I thought no OOC wont matter in C... it did, a lot, i wouldve done things so much differently if i did this in rust, probably just would've been one hour of total coding i think