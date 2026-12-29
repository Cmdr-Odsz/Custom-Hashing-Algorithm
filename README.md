## Custom Hashing Algorithm ##
A Custom hash algorithm written in C++ by a Computer Science university student as a learning project. Testing using password cracker JohnTheRipper (https://github.com/openwall/john) (No results due to the unknown format).

## Features ##
- SHA256 style padding. Appending a "1" then "0", then the original plaintext length in bits. Always a multiple of 32 bytes.
- Blocking. Padded key split into 32 bit blocks.
- Block chaining. Each block XORed with the previous block.
- Avalanche. Each block chained first then mixed with bit shifts, XORs and huge prime number multiplication.
- Block folding. Each block folded so that the hashed output is always 32 bytes regardless of length.

## Usage ##
THIS PROJECT IS PURELY ALGORITHM AND WILL NOT WORK "OUT OF THE BOX".

## Limitations ##
- This hash has not been cryptographically tested or peer reviewed.
- V1.0 does NOT contain salting
