#include <iostream>
using namespace std;

int main()
{
    std::string sentence;

    std::cout << "Please input: ";
    std::getline(std::cin, sentence);

    // sentence.clear();
    std::cout << "Sentence length is: " << sentence.length() << std::endl;
    std::cout << "Sentence now is: " << sentence.empty() << std::endl;
    std::cout << "Sentence append is: " << sentence.append("Noice") << std::endl;
    std::cout << "Sentence at 5: " << sentence.at(5) << std::endl;
        std::cout << "Sentence insert at 5: " << sentence.insert(5, "Noice") << std::endl;
    std::cout << "Sentence find: " << sentence.find("Bor") << std::endl;
    std::cout << "Sentence erase: " << sentence.erase(0,2) << std::endl;

    return 0;
}