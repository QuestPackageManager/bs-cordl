#pragma once
// IWYU pragma private; include "Unity/Burst/CompilerServices/IgnoreWarningAttribute.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Attribute_def.hpp"
#include <cstdint>
CORDL_MODULE_EXPORT(IgnoreWarningAttribute)
// Forward declare root types
namespace Unity::Burst::CompilerServices {
class IgnoreWarningAttribute;
}
// Write type traits
MARK_REF_T(::Unity::Burst::CompilerServices::IgnoreWarningAttribute*);
DEFINE_IL2CPP_CLASS(::Unity::Burst::CompilerServices::IgnoreWarningAttribute*, "Unity.Burst.CompilerServices", "IgnoreWarningAttribute");
// [AttributeUsage((System.AttributeTargets)64, AllowMultiple = true)]
// Dependencies System.Attribute
namespace Unity::Burst::CompilerServices {
// Is value type: false
// CS Name: Unity.Burst.CompilerServices.IgnoreWarningAttribute
class CORDL_TYPE IgnoreWarningAttribute : public ::System::Attribute {
public:
  // Declarations
  static inline ::Unity::Burst::CompilerServices::IgnoreWarningAttribute* New_ctor(int32_t warning);

  /// @brief Method .ctor, addr 0x68f4d4c, size 0x4, virtual false, abstract: false, final false
  inline void _ctor(int32_t warning);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr IgnoreWarningAttribute();

public:
  // Ctor Parameters [CppParam { name: "", ty: "IgnoreWarningAttribute", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  IgnoreWarningAttribute(IgnoreWarningAttribute&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "IgnoreWarningAttribute", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  IgnoreWarningAttribute(IgnoreWarningAttribute const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 17800 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::Unity::Burst::CompilerServices::IgnoreWarningAttribute) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Unity::Burst::CompilerServices
