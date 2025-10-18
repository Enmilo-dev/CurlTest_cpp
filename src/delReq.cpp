//
// Created by Raihan on 10/18/2025.
//
#include "curlOp.h"

void deleteRequest() {
    CURL *handle = curl_easy_init();
    std::string response;

    if (handle) {
        curl_easy_setopt(handle, CURLOPT_URL, "https://jsonplaceholder.typicode.com/posts/1");
        curl_easy_setopt(handle, CURLOPT_CUSTOMREQUEST, "DELETE");

        struct curl_slist *headers = nullptr;
        headers = curl_slist_append(headers, "Content-Type: application/json");
        headers = curl_slist_append(headers, "User-Agent: curl/7.68.0");
        curl_easy_setopt(handle, CURLOPT_HTTPHEADER, headers);

        curl_easy_setopt(handle, CURLOPT_WRITEFUNCTION, writeCallBack);
        curl_easy_setopt(handle, CURLOPT_WRITEDATA, &response);

        if (curl_easy_perform(handle) == CURLE_OK) {
            long response_code;
            curl_easy_getinfo(handle, CURLINFO_RESPONSE_CODE, &response_code);
            std::cout << "Response code: " << response_code << "\n" << std::endl;
            std::cout << " Delete response: \n" << response << std::endl;
        }
        curl_slist_free_all(headers);
        curl_easy_cleanup(handle);
    }
}