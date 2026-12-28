#pragma once
// IWYU pragma private; include "Oculus/Platform/LanguagePack.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
#include "beatsaber-hook/stringw.hpp"
CORDL_MODULE_EXPORT(LanguagePack)
namespace Oculus::Platform::Models {
class AssetDetails;
}
namespace Oculus::Platform::Models {
class AssetFileDownloadResult;
}
namespace Oculus::Platform {
template <typename T> class Request_1;
}
// Forward declare root types
namespace Oculus::Platform {
class LanguagePack;
}
// Write type traits
MARK_REF_T(::Oculus::Platform::LanguagePack*);
DEFINE_IL2CPP_CLASS(::Oculus::Platform::LanguagePack*, "Oculus.Platform", "LanguagePack");
// Dependencies System.Object
namespace Oculus::Platform {
// Is value type: false
// CS Name: Oculus.Platform.LanguagePack
class CORDL_TYPE LanguagePack : public ::System::Object {
public:
  // Declarations
  /// @brief Method GetCurrent, addr 0x6227c5c, size 0x158, virtual false, abstract: false, final false
  static inline ::Oculus::Platform::Request_1<::Oculus::Platform::Models::AssetDetails*>* GetCurrent();

  /// @brief Method SetCurrent, addr 0x6227db4, size 0x168, virtual false, abstract: false, final false
  static inline ::Oculus::Platform::Request_1<::Oculus::Platform::Models::AssetFileDownloadResult*>* SetCurrent(::StringW tag);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr LanguagePack();

public:
  // Ctor Parameters [CppParam { name: "", ty: "LanguagePack", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  LanguagePack(LanguagePack&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "LanguagePack", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  LanguagePack(LanguagePack const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 18533 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::Oculus::Platform::LanguagePack) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Oculus::Platform
