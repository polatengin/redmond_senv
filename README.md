# senv

A tiny `env`-like command that prints environment variable names and masks each value with `*` characters of the same length.

## Build

```sh
make
```

## Run

```sh
./senv
```

Example output:

```
PATH=****************
HOME=*********
```

Notes:
- This is intentionally minimal and does not support flags or additional `env` features.
- Values are masked character-for-character and not shown.
