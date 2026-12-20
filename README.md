# DSharp

DSharp is an interpreted scripting language written in C.

## Build

```bash
bear -- make clean all
```

## Clean

```bash
make clean
```

## Dependencies

- **gcc** (any C99 compiler) — required to build
- **mpv** — optional; plays `error_sound.mp3` on errors via `src/errors.c`. If not installed, error sound is silently skipped and everything else works fine.

## Running

```bash
./dsharp program.ds
```

## Example

```ds
PRINT "Hello, world!";
```

## Current Functions

- printing to the console
- yeah
