## qub
A language and a single-passthrough compiler. This project uses the [nob](https://github.com/tsoding/nob.h) build system.

### Getting Started
Change the RUNTIMEDIR line in `env.h`, since its `<user>` since the example acts as a template!!!
```bash
cp build/nob/env.h.example build/nob/env.h
cc -o nob build/nob/nob.c
./nob
```
The environment variables for nob are stored in `build/nob/env.h`. Feel free to edit it to your liking.

### Requirements
- A c compiler
- [fasm](https://flatassembler.net)

### Learn qub
Learning qub is probably gonna be one of the easiest things you will do if you know basic programming. One thing to know, the semicolons `;` that act as EOL, are *optional*.
This means both `print(x)` and `print(x);` are valid (in my examples i used semicolons out of habit).

#### Table Of Contents
1. [Hello World](#hello-world)
2. [Variables](#variables)
3. [Functions](#functions)

<a id="hello-world"></a>
#### 1. Hello World
First we need to include the `io` library. We include external libraries with the keyword `use`.
```qub
use "io"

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
    var x: i32 = 0
    return x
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
use "io"

fn say(x: i32) -> void
    print(x)
    return
end

fn add(a: i32, b: i32) -> i32
    var r: i32 = a
    r += b
    return r
end

fn main() -> i32
    var x: i32 = 0
    x = add(2, 5)
    say(x)
    return 0
end
```
