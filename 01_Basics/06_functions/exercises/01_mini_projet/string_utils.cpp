#include "string_utils.hpp"

bool isSpace(char c) {
    return c == ' ' || c == '\t' || c == '\n' || c == '\r';
}

bool isPalindrome(const std::string &s)
{
    if (s.empty()){
        return true; 
    }
    size_t left = 0; 
    size_t right = s.size() - 1;
    while (left < right){
        if(s[left] != s[right]){
            return false; 
        }
        left++;
        right--;
    }
    return true;
}

char toUpperChar(char c)
{
    if (c >= 'a' && c <= 'z') {
        return c - ('a' - 'A');
    }
    return c;
}

char toLowerChar(char c)
{
    if (c >= 'A' && c <= 'Z') {
        return c + ('a' - 'A');
    }
    return c;
}

std::string toUpper(const std::string &s)
{
    std::string results; 
    results.reserve(s.size());
    for (char c : s){
        results.push_back(toUpperChar(c));
    }
    return results;
}

std::string toLower(const std::string &s)
{
    std::string results; 
    results.reserve(s.size());
    for (char c : s){
        results.push_back(toLowerChar(c));
    }
    return results;
}

void trim(std::string &s)
{
    if (s.empty()){
        return; 
    }
    size_t left = 0; 
    size_t right = s.size() - 1;
    while (left <= right && isSpace(s[left])){
        left++;
    }
    while (right >= left && isSpace(s[right])){
        right--;
    }
    s = s.substr(left, right - left + 1);
}

std::string reverse(const std::string &s)
{
    std::string result;
    result.reserve(s.size());
    for (size_t i = s.size(); i > 0; i--){
        result.push_back(s[i - 1]);
    }
    return result;
}

std::string repeat(const std::string &s, int n)
{
    if (n <= 0){
        return ""; 
    }
    std::string results; 
    results.reserve(s.size() * n); 
    for (int i = 0; i < n; i++){
        results += s; 
    }
    return results;
}

