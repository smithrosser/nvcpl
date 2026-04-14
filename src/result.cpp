#include "nvcpl/result.h"

namespace Nvcpl {

std::unexpected<Error> Error::invoke(Error::Code code,
                                     const std::string& message) {
  return std::unexpected(Error{code, std::move(message)});
}

}  // namespace Nvcpl
