from setuptools import setup, Extension     # Import setuptools utilities used for building Python extensions 🔧
from Cython.Build import cythonize          # Import Cython helper that converts .pyx files into C/C++ code ⚡

# Define the extension module 📦
# This tells Python how to compile our Cython code
ext = Extension(
    name='solution',            # Name of the compiled module (import solution)
    sources=['solution.pyx'],   # Cython source file to compile
    language='c++'              # Use C++ compiler since our code wraps C++ classes
)

# Setup configuration 🛠️
setup(
    # cythonize converts .pyx → .cpp and prepares it for compilation
    ext_modules=cythonize(
        ext,
        language_level=3      # Ensure Python 3 syntax rules are used 🐍
    )
)