#pragma once
// IWYU pragma private; include "System/Globalization/SortVersion.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
CORDL_MODULE_EXPORT(SortVersion)
// Forward declare root types
namespace System::Globalization {
class SortVersion;
}
// Write type traits
MARK_REF_T(::System::Globalization::SortVersion*);
DEFINE_IL2CPP_CLASS(::System::Globalization::SortVersion*, "System.Globalization", "SortVersion");
// Dependencies System.Object
namespace System::Globalization {
// Is value type: false
// CS Name: System.Globalization.SortVersion
class CORDL_TYPE SortVersion : public ::System::Object {
public:
  // Declarations
protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr SortVersion();

public:
  // Ctor Parameters [CppParam { name: "", ty: "SortVersion", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  SortVersion(SortVersion&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "SortVersion", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  SortVersion(SortVersion const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 3606 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::System::Globalization::SortVersion) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System::Globalization
