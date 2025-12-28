#ifndef REPLACE_HPP
#define REPLACE_HPP


#include <iostream>
#include <string>
#include <fstream>
#include <fstream>
#include <string>

std::string read_file(const std::string& filename);
std::string replace_all( std::string& content,  std::string& s1,  std::string& s2);
bool write_to_file(const std::string& filename,  const std::string& content);

#endif