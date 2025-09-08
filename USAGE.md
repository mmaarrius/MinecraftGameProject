
# Assignment 2 - Code Skeleton

The skeleton includes the following directories:

- `scripts/`, `checker/`, `tests/` - necessary for validating the assignment
- `libchunk/` - contains the files where you need to complete the functions
- `src/` - contains a `main.c` file where you can test the functions from `libchunk`
    - this file is not part of the assignment and it is not mandatory to use it

Additionally, the following tools:

- `setup.sh` - installs the necessary packages for the other scripts
- `check.sh` - runs the local checker
- `view3d.sh` - visualizes a chunk

And a `Makefile` to compile `libchunk` and `src/main.c`.

**Important!** Before using other tools, you need to install the necessary packages by running the `setup.sh` script:

```bash
./setup.sh
```

The setup script requires a password for `sudo`.

### Manual Compilation and Testing

To manually test your implementation with your own input data, you can use the functions from `libchunk` in the `src/main.c` file.

The `src/main.c` file **will not** be uploaded to Moodle, it exists only to help you call the implemented functions with any data you want. You can write anything in this file.

To compile the program written in `src/main.c` (as well as the `libchunk` library), run the following command:

```bash
make
```

The resulting program can be executed as follows:

```bash
build/main <chunk.in | ./view3d.sh
```

## Using the 3D Viewer

To visualize a file containing a chunk in the graphical interface, you can execute:

```bash
./view3d.sh chunk.txt
```

If you omit the file, the script will read chunk data from the standard input.

If you use the `-o` option, the 3D view script will save an image instead of opening the interface:

```bash
./view3d.sh chunk.txt -o figure.png
```