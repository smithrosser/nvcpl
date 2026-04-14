#pragma once

#include "nvcpl/profile.h"
#include "nvcpl/result.h"
#include "nvcpl/display.h"

#include <string>
#include <vector>
#include <filesystem>

namespace Nvcpl {

class Nvcpl {
  Nvcpl(const std::filesystem::path& config_file);

public:
  Nvcpl(Nvcpl&&) = default;
  Nvcpl(const Nvcpl&) = default;
  Nvcpl& operator=(Nvcpl&&) = default;
  Nvcpl& operator=(const Nvcpl&) = default;
  ~Nvcpl();

  ///
  /// Initialises nvcpl with the specified configuration
  /// @param config_file The intended configuration file
  ///
  static Result<Nvcpl> init(const std::filesystem::path& config_file);

  ///
  /// Returns a list of the currently active displays
  ///
  Result<std::vector<Display>> get_displays();

  ///
  /// Returns a list of the currently saved profiles
  ///
  Result<std::vector<Profile>> get_profiles();

  ///
  /// Gets a saved profile by its name
  /// @param name The name of the profile to get
  ///
  Result<Profile> get_profile(const std::string& name);

  ///
  /// Sets a saved profile by its name
  /// @param name The name of the profile to get
  /// @param profile The profile to set
  ///
  Result<void> set_profile(const std::string& name, const Profile& profile);

  ///
  /// Enables a specific colour profile by name
  /// @param profile The intended profile to set
  ///
  Result<void> set_active_profile(const Profile& profile);

  ///
  /// Retrieves the currently active colour settings as a profile
  ///
  Result<Profile> get_active_profile();

private:
};

}  // namespace Nvcpl
