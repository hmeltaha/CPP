#include "replace.hpp"
 
// Function to read the entire file into a string
std::string read_file(const std::string& filename)
{
    std::ifstream file(filename.c_str()); // use .c_str() for C++98
    if (!file.is_open())
    {
        std::cout << "Failed to open file\n";
        return "";
    }

    std::string content((std::istreambuf_iterator<char>(file)),
                         std::istreambuf_iterator<char>());
    return content;
}


std::string replace_all( std::string& content,  std::string& s1,  std::string& s2)
{
    std::string result;
    size_t pos = 0;
    size_t found_pos = content.find(s1, pos);

    while (found_pos != std::string::npos)
    {
        result.append(content, pos, found_pos - pos);
        result.append(s2);
        pos = found_pos + s1.length();
        found_pos = content.find(s1, pos);
    }

    result.append(content, pos, content.length() - pos);
    return result;
}

//write a string to a file
bool write_to_file(const std::string& filename,  const std::string& content)
{
    std::ofstream outfile(filename.c_str()); //output file stream, a class used to write data to files, outfile conncect me to the file i will  create 
    if (!outfile.is_open())
    {
        std::cout << "Error: cannot create output file\n";
        return (false);
    }
    outfile << content; //send content to this file
    outfile.close(); // good practice
    return (true);
}
