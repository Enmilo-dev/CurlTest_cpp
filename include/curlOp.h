#include <curl/curl.h>
#include <bits/stdc++.h>

inline size_t writeCallBack(void* contents, const size_t size, size_t nmemb, void* userp) {
    static_cast<std::string *>(userp)->append(static_cast<char *>(contents), size * nmemb);
    return size * nmemb;
}

void getRequest();
void postRequest();
void putRequest();
void deleteRequest();
