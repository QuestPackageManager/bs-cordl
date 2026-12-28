#pragma once
// IWYU pragma private; include "Unity/Burst/CompilerServices/SkipLocalsInitAttribute.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Attribute_def.hpp"
CORDL_MODULE_EXPORT(SkipLocalsInitAttribute)
// Forward declare root types
namespace Unity::Burst::CompilerServices {
class SkipLocalsInitAttribute;
}
// Write type traits
MARK_REF_T(::Unity::Burst::CompilerServices::SkipLocalsInitAttribute*);
DEFINE_IL2CPP_CLASS(::Unity::Burst::CompilerServices::SkipLocalsInitAttribute*, "Unity.Burst.CompilerServices", "SkipLocalsInitAttribute");
// [AttributeUsage((System.AttributeTargets)64)]
// Dependencies System.Attribute
namespace Unity::Burst::CompilerServices {
// Is value type: false
// CS Name: Unity.Burst.CompilerServices.SkipLocalsInitAttribute
class CORDL_TYPE SkipLocalsInitAttribute : public ::System::Attribute {
public:
  // Declarations
  static inline ::Unity::Burst::CompilerServices::SkipLocalsInitAttribute* New_ctor();

  /// @brief Method .ctor, addr 0x68f4d50, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr SkipLocalsInitAttribute();

public:
  // Ctor Parameters [CppParam { name: "", ty: "SkipLocalsInitAttribute", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  SkipLocalsInitAttribute(SkipLocalsInitAttribute&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "SkipLocalsInitAttribute", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  SkipLocalsInitAttribute(SkipLocalsInitAttribute const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 17801 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::Unity::Burst::CompilerServices::SkipLocalsInitAttribute) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Unity::Burst::CompilerServices
