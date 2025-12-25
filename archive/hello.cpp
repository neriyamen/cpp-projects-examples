#include <iostream>
#include <vector>
#include <string>
#include <unordered_map>


std::vector<std::string> getFruitsFromUser(){
    std::vector<std::string> fruits;
    std::string input;
    std::cout << "Enter fruites: " << std::endl;
    while (std::getline(std::cin, input) && !input.empty()){
        fruits.push_back(input);
    }

    return fruits;
}

std::unordered_map<std::string, int> returnsCount(const std::vector<std::string> &vec){
    std::unordered_map<std::string, int> results;
    for (const auto& key : vec){
        results[key] += 1;    
    }
    return results;
}

void printResults(const std::unordered_map<std::string, int> & results){
    std::cout << "Results:" << std::endl;
    for (const auto& [key, count] : results){
        std::cout << key << ":  " << count << std::endl;
    }
}

int main() {
    auto fruits = getFruitsFromUser();
    auto results = returnsCount(fruits);
    printResults(results);

    return 0;
}

