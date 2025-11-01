#include "Helper.hpp"

std::string Helper::tolower(const std::string &str)
{
  std::string out(str.size(), ' ');
  std::transform(str.begin(), str.end(), out.begin(), [](unsigned char c)
                 { return std::tolower(c); });
  return out;
}
