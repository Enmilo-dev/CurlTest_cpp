//
// Created by Raihan on 10/18/2025.
//
#include "curlOp.h"

void getRequest() {
    CURL *handle = curl_easy_init();
    std::string response;

    if (handle) {
        curl_easy_setopt(handle, CURLOPT_URL, "https://jsonplaceholder.typicode.com/posts/1");
        curl_easy_setopt(handle, CURLOPT_WRITEFUNCTION, writeCallBack);
        curl_easy_setopt(handle, CURLOPT_WRITEDATA, &response);

        if (const CURLcode res = curl_easy_perform(handle); res == CURLE_OK) {
            std::cout << "Curl response: \n" << response << std::endl;
        }
        curl_easy_cleanup(handle);
    }
}