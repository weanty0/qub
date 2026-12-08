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

### Learn qub
Learning qub is probably gonna be one of the easiest things you will do if you know basic programming. At the end of a line, you must indicate `EOL` with a semicolon.

#### Table Of Contents
1. [Hello World](#hello-world)
2. [Variables](#variables)
3. [Functions](#functions)
4. [Syscalls](#linux-elf64-syscalls)

<a id="hello-world"></a>
#### 1. Hello World
First we need to include the `io` library. We include external libraries with the keyword `use`.
```qub
use "luna/io"

fn main() -> i32
    print("Hello, World!\n");
    return 0;
end
```
Main is our entry point. The `->` after the function name specifies the return type. For main, its `i32`.

<a id="variables"></a>
#### 2. Variables
Using variables in qub is straight forward. You declare a variable with the `var` keyword, followed by the variable name, type and initial value.
```qub
fn main() -> i32
    var x: i32 = 0;
    return x;
end
```
There are many variable types in qub.
| qub var | c eqv |
| --- | --- |
| i1 | bool |
| i16 | short |
| i32 | int |
| i64 | long |
| u16 | unsigned short |
| u32 | unsigned int |
| u64 | unsigned long |
| u8 | char |
| *u8 | *char (string) |

<a id="functions"></a>
#### 3. Functions
We can declare functions with the `fn` keyword as we could see in the previous example for main. After the function name, we list our input variables and we separate them with a comma.
After the variable name with a colon we specify the type; for example `fn add(a: i32, b: i32) -> i32`. After the function head, we have our body.
The indentation is optional, blocks are denoted with `end` keyword. Before we hit the `end` keyword, we need to return from a function, otherwise we get an error.
If our return type is `void`, we only say `return`.
```qub
use "luna/io"

fn say(x: i32) -> void
    print(x);
    return;
end

fn add(a: i32, b: i32) -> i32
    var r: i32 = a;
    r += b;
    return r;
end

fn main() -> i32
    var x: i32 = 0;
    x = add(2, 5);
    say(x);
    return 0;
end
```

<a id="linux-elf64-syscalls"></a>
#### 4. Syscalls
You can write lib-less programs too in qub, since you can perform syscalls from qub directly. You can find the exact list of the implemented functions at `docs/RT_FUNCTABLE.md`.
A hello world in qub without the `luna/io` lib looks like this.
```qub
fn main() -> i32
    rt_write("Hello, World!", 10);
    return 0;
end
```
Taking a look at the generated asm,
```fasm
format ELF64 executable 3
entry _start

segment readable executable
include "/home/theo/.local/share/qub/elf64.asm"

main:
    call_fn rt_write <"Hello, World!", 10>
    mov rax, 0
    ret
```
