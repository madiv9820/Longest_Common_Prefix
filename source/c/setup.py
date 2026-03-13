from setuptools import setup, Extension     # Import setuptools utilities used to build Python extensions 🔧
from Cython.Build import cythonize          # Import Cython build helper that converts .pyx → C code ⚡

# Define the extension module 📦
# This tells Python how to build the compiled module
ext = Extension(
    name='solution',            # Name of the compiled module (import solution)
    sources=['solution.pyx'],   # Cython source file to compile
    language='c'                # Target language (C instead of C++)
)

# Setup configuration 🛠️
setup(
    # cythonize converts .pyx → .c and prepares the build process
    ext_modules=cythonize(
        ext,
        language_level=3      # Use Python 3 syntax rules 🐍
    )
)