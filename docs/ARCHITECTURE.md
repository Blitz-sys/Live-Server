DEPENDENCIES:
------------
- `efsw` (File watcher, cross platform)

FUNCTIONS:
---------
- `getPath` takes user input for the directory to host and the file to open
- `startListener` takes input from `getPath` for which directory or file to watch
- `listenThread` is the main thread and listens for startListener thread and hosts the server

IMPLEMENTATION:
--------------

`getPath` will be self-docmenting

`startListner` does not have clear documentation as a external dependency. However some 
usage can be found in this locally cloned README [file](EFSW.md). For the online version: 
[README](https://github.com/SpartanJ/efsw/blob/master/README.md)

`listenThread` is not yet implemented but am intending to use `std::thread` I am not sure how to host it yet
