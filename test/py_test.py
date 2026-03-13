import unittest, json, os
from typing import List
from timeout_decorator import timeout
from source.python.solution import pySolution

class test_py_Solution(unittest.TestCase):
    
    def setUp(self):
        """
        🧪 Test Setup Phase

        This method runs before every test execution.
        Here we:
        1️⃣ Locate the JSON file containing test cases.
        2️⃣ Load those test cases into memory.
        3️⃣ Initialize the Python solution implementation.

        Think of this as preparing the **battlefield before the tests begin ⚔️**.
        """

        # 📍 Find the directory where this test file exists
        currentDirectory = os.path.dirname(os.path.abspath(__file__))

        # 📄 Construct the path to the JSON file containing all test cases
        filePath = os.path.join(currentDirectory, 'cases/test_cases.json')

        # 📂 Open and load all test cases from the JSON file
        with open(filePath, mode="r", encoding="utf-8") as read_file:
            self.__testcases = json.load(read_file)

        # 🐍 Initialize the Python solution class
        self.__solution = pySolution()

        return super().setUp()
    

    @timeout(1)  # ⏱️ Ensure each test finishes within 1 second
    def test(self):
        """
        🚀 Main Test Runner

        This method iterates through every test case defined
        in the JSON file and validates the solution output.

        Each test case contains:
        • title → Name of the test case
        • input → List of strings
        • expected_output → Expected longest common prefix
        """

        # 🔁 Iterate through all test cases loaded from JSON
        for testcase in self.__testcases:

            # 🏷️ Extract test case metadata
            testname: str = testcase['title']
            strs: List[str] = testcase['input']
            expectedOutput: str = testcase['expectedOutput']

            # 🧪 Run each case as a subTest
            # This helps unittest show exactly which test failed
            with self.subTest(testname):

                # ⚙️ Execute the solution logic
                actualOutput: str = self.__solution.py_longestCommonPrefix(strs=strs)

                # ✅ Validate the result
                self.assertEqual(actualOutput, expectedOutput)


# ▶️ Entry point for running the test suite
if __name__ == '__main__':
    unittest.main()