Before we begin: 
Please tell me if anything doesn't seem clear or believe could be done better.
I will update the guidelines if you make a good argument against the current one. Thanks.

REQUIREMENTS:
------------
- A mature JS runtime like `Node.js`
- A C++ compiler with `C++17`
- `Cmake`
- `vcpkg` 

GUIDE:
-----

GENERAL:
-------
- Building: Make a `CMakeUserPresets.json` file and inherit the base presets from `CMakePresets.json`
- PR: Clearly explain what you changed using imperative mood
- Pushing: Never push directly to `main`
- Languages: `C++`, `cmake` and minor `json`
- Please use consistent formatting

FORMATTING:
----------
- Classes: `PascalCase`
- Functions: `camelCase`
- Variables: `camelCase`
- Constants: `UPPER-KEBAB-CASE`
- Naming files: `lower-kebab-case` or infer from context
- Naming directories: `lower-kebab-case`

DOCUMENTATION:
-------------
- Read [ARCHITECTURE.md](../ARCHITECTURE.md)
