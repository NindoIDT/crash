#include <iostream>
#include <string>

#include "ArgParse.h"

int main(int argc, char **argv)
{
  auto &ap = ArgParse::getInstance();

  ap.add<bool>(Arg::Optional, 'r', "Do resrusive scan");
  ap.add<std::string>(Arg::Required, 'd', "Directory to scan");
  ap.add<int>(Arg::Required, 'i', "Number of I-iterations");
  ap.add<int>(Arg::Optional, 'k', "Number of K-iterations");

  ap.parse(argc, argv);

  std::cout << "Number of I-iterations " << ap.getArg<int>('i').value() << '\n';
  std::cout << "Scan directory " << ap.getArg<std::string>('d').value() << '\n';

  if (ap.getArg<int>('k'))
    std::cout << "Number of K-iterations " << ap.getArg<int>('k').value() << '\n';

  if (ap.getArg<bool>('r'))
    std::cout << "Scanning recursively\n";
  else
    std::cout << "Not scanning recursively\n";

  return 0;
}
