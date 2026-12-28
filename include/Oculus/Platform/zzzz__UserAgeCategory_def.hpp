#pragma once
// IWYU pragma private; include "Oculus/Platform/UserAgeCategory.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
CORDL_MODULE_EXPORT(UserAgeCategory)
namespace Oculus::Platform::Models {
class UserAccountAgeCategory;
}
namespace Oculus::Platform {
struct AppAgeCategory;
}
namespace Oculus::Platform {
template <typename T> class Request_1;
}
namespace Oculus::Platform {
class Request;
}
// Forward declare root types
namespace Oculus::Platform {
class UserAgeCategory;
}
// Write type traits
MARK_REF_T(::Oculus::Platform::UserAgeCategory*);
DEFINE_IL2CPP_CLASS(::Oculus::Platform::UserAgeCategory*, "Oculus.Platform", "UserAgeCategory");
// Dependencies System.Object
namespace Oculus::Platform {
// Is value type: false
// CS Name: Oculus.Platform.UserAgeCategory
class CORDL_TYPE UserAgeCategory : public ::System::Object {
public:
  // Declarations
  /// @brief Method Get, addr 0x6228c84, size 0x158, virtual false, abstract: false, final false
  static inline ::Oculus::Platform::Request_1<::Oculus::Platform::Models::UserAccountAgeCategory*>* Get();

  /// @brief Method Report, addr 0x6228ddc, size 0x154, virtual false, abstract: false, final false
  static inline ::Oculus::Platform::Request* Report(::Oculus::Platform::AppAgeCategory age_category);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr UserAgeCategory();

public:
  // Ctor Parameters [CppParam { name: "", ty: "UserAgeCategory", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  UserAgeCategory(UserAgeCategory&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "UserAgeCategory", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  UserAgeCategory(UserAgeCategory const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 18541 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::Oculus::Platform::UserAgeCategory) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Oculus::Platform
