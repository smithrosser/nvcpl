#include "nvcpl/nvcpl.h"
#include <filesystem>

namespace Nvcpl {

Nvcpl::Nvcpl(const std::filesystem::path& config_file) {}

Nvcpl::~Nvcpl() = default;

// ---------------------------------------------------------------------------
// Public API functions
// ---------------------------------------------------------------------------

Result<Nvcpl> Nvcpl::init(const std::filesystem::path& config_file) {
  return Error::invoke(Error::Code::NotImplemented,
                       "Not implemented yet!");  // temporary for now!
}

Result<std::vector<Display>> get_displays() {
  return {};
}

Result<std::vector<Profile>> get_profiles() {
  return {};
}

Result<Profile> get_profile(const std::string& name) {
  return Profile{};
}

Result<void> set_profile(const std::string& name, const Profile& profile) {
  return {};
}

Result<void> set_active_profile(const Profile& profile) {
  return {};
}

Result<Profile> get_active_profile() {
  return Profile{};
}

}  // namespace Nvcpl
