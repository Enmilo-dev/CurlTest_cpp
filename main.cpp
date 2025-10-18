#include "curlOp.h"

int main() {
    std::cout << "--- SEQUENTIAL (One by One) ---\n";

    getRequest();
    postRequest();
    putRequest();
    deleteRequest();

    return 0;
}