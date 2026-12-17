#include <iostream>
#include <vector>
#include <algorithm>
#include <cmath>

std::vector<float> softmax(const std::vector<float>& logits){
    if(logits.empty()) return {};

    const float max_logit = *std::max_element(logits.begin(), logits.end());

    std::vector<float> probabilities(logits.size());
    float sum = 0.0f;

    for(std::size_t i=0; i<logits.size(); ++i){
        probabilities[i] = std::exp(logits[i] - max_logit);
        sum += probabilities[i];
    }

    for(float& v : probabilities){
        v /= sum;
    }

    return probabilities;
}



int main(){
    std::vector<float> logits = {2.0f, 1.0f, 0.5f, 0.1f, 3.0f};

    for(float p: softmax(logits)) std::cout << p << " ";

    return 0;
}