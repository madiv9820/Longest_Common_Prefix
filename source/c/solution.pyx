from libc.stdlib cimport malloc, free   # Import C memory utilities for manual allocation 🧠
from libc.string cimport strdup         # Import strdup to duplicate C strings safely 📄

# Declare the external C function from solution.h 🔗
# This tells Cython that the implementation exists in a C file
cdef extern from 'solution.h': 
    char* longestCommonPrefix(char** strs, int strsSize)

# Define a Cython extension class 🚀
# cdef classes run faster than normal Python classes
cdef class cSolution:

    def c_longestCommonPrefix(self, strs):
        """
        Python-friendly wrapper around the C function.

        Steps performed here:
        1️⃣ Convert Python strings → C strings  
        2️⃣ Allocate memory for char** array  
        3️⃣ Call the C implementation  
        4️⃣ Convert result back to Python str  
        5️⃣ Free allocated memory to avoid leaks 🧹
        """

        cdef int n = len(strs)  # Number of input strings 📏
        cdef char** c_strs      # Pointer to array of C strings (char**) 🧵
        cdef int i              # Loop index
        cdef char* result       # Pointer for result returned from C


        # Allocate memory for an array of char* 🔧
        # Equivalent to: char* c_strs[n] in C
        c_strs = <char**> malloc(n * sizeof(char*))

        # Convert Python strings → UTF-8 encoded C strings 📝
        # strdup allocates new memory and copies the content
        for i in range(n): c_strs[i] = strdup(strs[i].encode('utf-8'))

        result = longestCommonPrefix(c_strs, n)     # Call the actual C function ⚡
        py_result = result.decode('utf-8')          # Convert returned C string → Python string 🐍
        
        for i in range(n): free(c_strs[i])          # Free each duplicated string to avoid memory leaks 🧹
        free(c_strs)                                # Free the array itself

        return py_result                            # Return Python-friendly result 🎉