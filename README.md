# RGB to Grayscale Converter

Enter three integer channel values (R G B, each 0–255). Approximate luma with 0.299R + 0.587G + 0.114B and round to the nearest integer. Uses synthetic pixel data only.

## Build and run

```sh
gcc -std=c11 -Wall -Wextra -Werror -pedantic main.c -o gray
printf '%s\n' '255 0 0' | ./gray
```

Expected output:

```text
Grayscale: 76
```

Original beginner console practice program.
