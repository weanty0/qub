## qub
A language and a single-passthrough compiler. This project uses the [nob](https://github.com/tsoding/nob.h) build system.

### Getting Started
Change the RUNTIMEDIR line in `env.h` since the example acts as a template!!!
```bash
cp build/nob/example.h build/nob/env.h
cc -o nob build/nob/nob.c
./nob
```
The environment variables for nob are stored in `build/nob/env.h`. Feel free to edit it to your liking.

### Requirements
- A c compiler
- [fasm](https://flatassembler.net)
