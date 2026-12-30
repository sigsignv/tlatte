# tlatte

## Development

### Building

Generate the build system files:

```console
$ autoreconf -i
```

Configure and build the project:

```console
$ mkdir build
$ cd build
$ ../configure
$ make
```

Run the executable:

```console
$ ./src/tlatte
```

To generate `compile_commands.json` for clangd, run a clean build with Bear
from the `build` directory:

```console
$ make clean
$ bear -- make
```

## Author

- Sigsign <<sig@signote.cc>>

## License

This project is licensed under the [Apache License 2.0](LICENSE).
