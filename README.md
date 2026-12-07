## qub
A language and a single-passthrough compiler. This project uses the [nob](https://github.com/tsoding/nob.h) build system.

### Getting Started
```bash
cc -o nob build/nob/nob.c
./nob
```
The environment variables for nob are stored in `build/nob/env.h`. Feel free to edit it to your liking.

### Requirements
- A c compiler
- [fasm](https://flatassembler.net)
