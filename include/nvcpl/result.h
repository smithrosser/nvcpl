#pragma once

#include <string>
#include <expected>

namespace Nvcpl {

struct Error {
  enum class Code {
    None = 0,
    NotImplemented,

    ConfigFileReadFailed = 10,
    ConfigFileParseFailed,
    ConfigFileWriteFailed,

    ProfileNotFound = 20,
    ProfileInvalid,

    DriverInitFailed = 30,
    DriverQueryFailed,
  };

  Code code;
  std::string message;

  ///
  /// Invoke an Error (wrapper around error code and message)
  /// @param code The error code (see Code enum)
  /// @param message The error message
  ///
  static std::unexpected<Error> invoke(Code code, const std::string& message);
};

template <typename T>
using Result = std::expected<T, Error>;

}  // namespace Nvcpl
