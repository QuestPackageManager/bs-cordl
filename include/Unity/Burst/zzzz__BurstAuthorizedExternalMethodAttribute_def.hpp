#pragma once
// IWYU pragma private; include "Unity/Burst/BurstAuthorizedExternalMethodAttribute.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Attribute_def.hpp"
CORDL_MODULE_EXPORT(BurstAuthorizedExternalMethodAttribute)
// Forward declare root types
namespace Unity::Burst {
class BurstAuthorizedExternalMethodAttribute;
}
// Write type traits
MARK_REF_T(::Unity::Burst::BurstAuthorizedExternalMethodAttribute*);
DEFINE_IL2CPP_CLASS(::Unity::Burst::BurstAuthorizedExternalMethodAttribute*, "Unity.Burst", "BurstAuthorizedExternalMethodAttribute");
// [AttributeUsage((System.AttributeTargets)64)]
// Dependencies System.Attribute
namespace Unity::Burst {
// Is value type: false
// CS Name: Unity.Burst.BurstAuthorizedExternalMethodAttribute
class CORDL_TYPE BurstAuthorizedExternalMethodAttribute : public ::System::Attribute {
public:
  // Declarations
  static inline ::Unity::Burst::BurstAuthorizedExternalMethodAttribute* New_ctor();

  /// @brief Method .ctor, addr 0x6ed7428, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr BurstAuthorizedExternalMethodAttribute();

public:
  // Ctor Parameters [CppParam { name: "", ty: "BurstAuthorizedExternalMethodAttribute", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  BurstAuthorizedExternalMethodAttribute(BurstAuthorizedExternalMethodAttribute&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "BurstAuthorizedExternalMethodAttribute", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  BurstAuthorizedExternalMethodAttribute(BurstAuthorizedExternalMethodAttribute const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 9606 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::Unity::Burst::BurstAuthorizedExternalMethodAttribute) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Unity::Burst
