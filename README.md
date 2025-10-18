# CURL HTTP Methods Project

A C++ implementation demonstrating HTTP request methods (GET, POST, PUT, DELETE) using libcurl library.

## 📋 Overview

This project provides clean, modular implementations of the four primary HTTP methods, structured for easy understanding and extension. Each HTTP method is implemented in its own file for better code organization.

## ✨ Features

- **GET Request** - Retrieve data from REST API
- **POST Request** - Create new resources with JSON payload
- **PUT Request** - Update existing resources
- **DELETE Request** - Remove resources
- Modular architecture with separate files for each operation
- Clean error handling
- JSON request/response support

## 🛠️ Technologies

- **Language:** C++20
- **Library:** libcurl
- **Build System:** CMake
- **Package Manager:** vcpkg
- **IDE:** CLion (optional)

## 📁 Project Structure

```
curlTest2_0/
├── include/
│   └── curlOp.h          # Header with function declarations
├── src/
│   ├── getReq.cpp        # GET request implementation
│   ├── postReq.cpp       # POST request implementation
│   ├── putReq.cpp        # PUT request implementation
│   └── delReq.cpp        # DELETE request implementation
├── main.cpp              # Entry point
├── CMakeLists.txt        # Build configuration
└── README.md
```

## 🚀 Getting Started

### Prerequisites

- C++20 compatible compiler (GCC, Clang, MSVC)
- CMake 3.30 or higher
- vcpkg (for dependency management)
- libcurl library

### Installation

1. **Clone the repository**
   ```bash
   git clone https://github.com/yourusername/curlTest2_0.git
   cd curlTest2_0
   ```

2. **Install dependencies with vcpkg**
   ```bash
   vcpkg install curl:x64-mingw-dynamic
   ```

3. **Build the project**
   ```bash
   mkdir build
   cd build
   cmake ..
   cmake --build .
   ```

4. **Run the executable**
   ```bash
   ./curlTest2_0
   ```

## 💻 Usage

### Basic Example

```cpp
#include "curlOp.h"

int main() {
    getRequest();     // Fetch data
    postRequest();    // Create resource
    putRequest();     // Update resource
    deleteRequest();  // Delete resource
    return 0;
}
```

### Sample Output

```
Curl response:
{
  "userId": 1,
  "id": 1,
  "title": "sunt aut facere repellat provident...",
  "body": "quia et suscipit..."
}

Post request received:
{
  "title": "My Post",
  "userId": 1,
  "id": 101
}
```

## 📚 API Reference

### writeCallBack()
Callback function to handle response data from CURL requests.

**Parameters:**
- `contents` - Pointer to received data
- `size` - Size of each data element
- `nmemb` - Number of elements
- `userp` - Pointer to user-defined storage (string)

### getRequest()
Performs HTTP GET request to retrieve data.

### postRequest()
Performs HTTP POST request with JSON payload.

### putRequest()
Performs HTTP PUT request to update existing resource.

### deleteRequest()
Performs HTTP DELETE request to remove resource.

## ⚙️ Configuration

The project uses vcpkg for dependency management. The CMakeLists.txt is configured with:

```cmake
set(CMAKE_TOOLCHAIN_FILE "C:/Users/Raihan/vcpkg/scripts/buildsystems/vcpkg.cmake")
set(VCPKG_TARGET_TRIPLET "x64-mingw-dynamic")
```

Update the vcpkg path according to your system.

## 🐛 Troubleshooting

### CURL not found
Ensure vcpkg toolchain is properly configured in CMakeLists.txt and CURL is installed:
```bash
vcpkg install curl:x64-mingw-dynamic
```

### 400 Bad Request on DELETE
Ensure HTTP method is uppercase: `"DELETE"` not `"Delete"`. HTTP methods are case-sensitive.

## 🤝 Contributing

Contributions are welcome! Feel free to:
- Report bugs
- Suggest new features
- Submit pull requests

## 📝 License

This project is licensed under the MIT License - see the LICENSE file for details.

## 👤 Author

**Your Name**
- GitHub: [Enmilo](https://github.com/Enmilo-dev)

## 🙏 Acknowledgments

- [libcurl documentation](https://curl.se/libcurl/c/)
- [JSONPlaceholder](https://jsonplaceholder.typicode.com/) - Free fake API for testing

## 📖 Learn More

- [CURL C++ Tutorial](https://curl.se/libcurl/c/libcurl-tutorial.html)
- [HTTP Methods Explained](https://developer.mozilla.org/en-US/docs/Web/HTTP/Methods)
- [REST API Best Practices](https://restfulapi.net/)

---

⭐ If you found this project helpful, please give it a star!