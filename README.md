# Cryptographically secure Bogosort

## Introduction

Have you ever had the problem that you used your super-efficient Bogosort algorithm in production to sort like > 1_000_000 database records but you weren't sure if the random numbers you generated
were truly random (which obviously increases performance)? Well, look no further. My code uses the Linux CSPRNG (`/dev/random`) to generate the **best** random numbers you can get. A `ChaCha20`-based
cipher stream, seeded with **TRUE Entropy** (if you don't know what entropy is read this: [Entropy by Wikipedia](https://en.wikipedia.org/wiki/Entropy)) straight from your PC's sensors.

For further information (if you're interested) read the man page `random`...
```bash
man random
```

## How it works:

It's not too complicated...
Just generate random numbers and shuffle the array's positions based on the random numbers until the array is sorted. And then you are officially a Bogosort professional.
(Just read my code, it's really easy)

## How to use it:

Just use `gcc` or any other compiler. I don't care.

```bash
gcc -o smth ./cs-bogosort.c
```

## Use case:

There is no use case... but you can get a grasp of how to use the `getrandom`-syscall, which is actually useful.
