//
// Created by Raihan on 10/18/2025.
//

#include "curlOp.h"

void putRequest() {
    CURL *handle = curl_easy_init();
    std::string response;

    if (handle) {
        curl_easy_setopt(handle, CURLOPT_URL, "https://jsonplaceholder.typicode.com/posts/1");
        curl_easy_setopt(handle, CURLOPT_CUSTOMREQUEST, "PUT");

        std::string jsonData = R"({
            "id": 1,
            "title": "Updated Title",
            "body": "Updated content",
            "userId": 1
        })";

        curl_easy_setopt(handle, CURLOPT_POSTFIELDS, jsonData.c_str());
        struct curl_slist *headers = NULL;
        headers = curl_slist_append(headers, "Content-Type: application/json");
        curl_easy_setopt(handle, CURLOPT_HTTPHEADER, headers);

        curl_easy_setopt(handle, CURLOPT_WRITEFUNCTION, writeCallBack);
        curl_easy_setopt(handle, CURLOPT_WRITEDATA, &response);

        if (curl_easy_perform(handle) == CURLE_OK) {
            std::cout << "PUT request successful" << "\n" << response << std::endl;
        }

        curl_slist_free_all(headers);
        curl_easy_cleanup(handle);
    }
}