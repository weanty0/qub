## qub
A language and a single-passthrough compiler. This project uses the [nob](https://github.com/tsoding/nob.h) build system.

### Getting Started
```bash
make nob
./nob
```
The environment variables for nob are stored in `build/nob/env.h`. Feel free to edit it to your liking.
To clean up aka delete the built binaries, obj files, static / dynamic libraries, use `make cleanup`.

### Requirements
- A c compiler
- [fasm](https://flatassembler.net)
