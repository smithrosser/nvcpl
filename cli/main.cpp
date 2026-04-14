#include "nvcpl/nvcpl.h"
#include <iostream>
#include <utility>

int main(int argc, char* argv[]) {
  auto nvcpl = Nvcpl::Nvcpl::init("config.json");
  if (!nvcpl) {
    std::cerr << "Failed to initialise nvcpl: " << nvcpl.error().message
              << '\n';
    return std::to_underlying(nvcpl.error().code);
  }

  return 0;
}
