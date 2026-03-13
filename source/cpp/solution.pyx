# Import C++ STL containers so Cython can use them 📦
from libcpp.vector cimport vector
from libcpp.string cimport string

# Declare the external C++ class from solution.hpp 🔗
# This tells Cython that the implementation exists in a C++ file
cdef extern from 'solution.hpp':
    cdef cppclass Solution:
        Solution() except +                                 # constructor (raise Python exception if C++ throws)
        string longestCommonPrefix(vector[string]& strs)    # method we want to call

# Python-facing wrapper class 🐍
# This allows Python code to interact with the underlying C++ implementation
cdef class cppSolution:

    cdef Solution* ptr                                      # Pointer to the actual C++ Solution object 🧠

    # Constructor for the Python wrapper
    # Runs when the Python object is created 🚀
    def __cinit__(self): self.ptr = new Solution()          # allocate the C++ object

    # Destructor for the wrapper
    # Runs when the Python object is garbage collected 🧹
    def __dealloc__(self):  del self.ptr                    # free the C++ object to avoid memory leaks


    # Python-callable wrapper method
    def cpp_longestCommonPrefix(self, strs):
        """
        Wrapper around Solution::longestCommonPrefix.

        Steps performed here:
        1️⃣ Convert Python list[str] → C++ vector<string>
        2️⃣ Call the C++ implementation
        3️⃣ Convert the returned std::string → Python str
        """

        cdef vector[string] cpp_strs    # Declare C++ vector to store strings 📚
        cdef string result              # Variable to hold the result returned by C++ ⚡

        # Convert each Python string into a UTF-8 encoded C++ string
        # and push it into the C++ vector
        for s in strs: cpp_strs.push_back(s.encode('utf-8'))

        # Call the C++ method through the stored pointer 🔗
        result = self.ptr.longestCommonPrefix(cpp_strs)

        # Convert C++ std::string → Python str 🐍
        return result.decode('utf-8')