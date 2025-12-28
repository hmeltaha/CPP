#include "replace.hpp"

int main(int argc, char **argv)
{
    if (argc != 4)
    {
        std::cout << "Usage: ./replace <filename> <s1> <s2>\n";
        return 1;
    }
    std::string filename = argv[1];
    std::string s1 = argv[2];
    std::string s2 = argv[3];

    if (s1.empty() || s2.empty())
    {
        std::cout << "Error: s1 or s2 is empty\n";
        return (1);
    }

    std::string content = read_file(filename);
    if (content.empty())
    {
        std::cout << "Error: File is empty or cannot be read\n";
        return (1);
    }
    std::string replaced = replace_all(content, s1, s2);
    if (!write_to_file(filename + ".replace", replaced))
        return (1);
    return (0);
}
