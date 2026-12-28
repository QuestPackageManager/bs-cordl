#pragma once
// IWYU pragma private; include "JetBrains/Annotations/AssertionConditionAttribute.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "JetBrains/Annotations/zzzz__AssertionConditionType_def.hpp"
#include "System/zzzz__Attribute_def.hpp"
CORDL_MODULE_EXPORT(AssertionConditionAttribute)
namespace JetBrains::Annotations {
struct AssertionConditionType;
}
// Forward declare root types
namespace JetBrains::Annotations {
class AssertionConditionAttribute;
}
// Write type traits
MARK_REF_T(::JetBrains::Annotations::AssertionConditionAttribute*);
DEFINE_IL2CPP_CLASS(::JetBrains::Annotations::AssertionConditionAttribute*, "JetBrains.Annotations", "AssertionConditionAttribute");
// [AttributeUsage((System.AttributeTargets)2048)]
// Dependencies JetBrains.Annotations.AssertionConditionType, System.Attribute
namespace JetBrains::Annotations {
// Is value type: false
// CS Name: JetBrains.Annotations.AssertionConditionAttribute
class CORDL_TYPE AssertionConditionAttribute : public ::System::Attribute {
public:
  // Declarations
  __declspec(property(get = get_ConditionType, put = set_ConditionType)) ::JetBrains::Annotations::AssertionConditionType ConditionType;

  /// @brief Field <ConditionType>k__BackingField, offset 0x10, size 0x4
  __declspec(property(get = __cordl_internal_get__ConditionType_k__BackingField,
                      put = __cordl_internal_set__ConditionType_k__BackingField)) ::JetBrains::Annotations::AssertionConditionType _ConditionType_k__BackingField;

  static inline ::JetBrains::Annotations::AssertionConditionAttribute* New_ctor(::JetBrains::Annotations::AssertionConditionType conditionType);

  constexpr ::JetBrains::Annotations::AssertionConditionType const& __cordl_internal_get__ConditionType_k__BackingField() const;

  constexpr ::JetBrains::Annotations::AssertionConditionType& __cordl_internal_get__ConditionType_k__BackingField();

  constexpr void __cordl_internal_set__ConditionType_k__BackingField(::JetBrains::Annotations::AssertionConditionType value);

  /// @brief Method .ctor, addr 0x73002e8, size 0x8, virtual false, abstract: false, final false
  inline void _ctor(::JetBrains::Annotations::AssertionConditionType conditionType);

  /// [CompilerGenerated]
  /// @brief Method get_ConditionType, addr 0x73002f0, size 0x8, virtual false, abstract: false, final false
  inline ::JetBrains::Annotations::AssertionConditionType get_ConditionType();

  /// [CompilerGenerated]
  /// @brief Method set_ConditionType, addr 0x73002f8, size 0x8, virtual false, abstract: false, final false
  inline void set_ConditionType(::JetBrains::Annotations::AssertionConditionType value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr AssertionConditionAttribute();

public:
  // Ctor Parameters [CppParam { name: "", ty: "AssertionConditionAttribute", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  AssertionConditionAttribute(AssertionConditionAttribute&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "AssertionConditionAttribute", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  AssertionConditionAttribute(AssertionConditionAttribute const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 23450 };

  /// [CompilerGenerated]
  /// @brief Field <ConditionType>k__BackingField, offset: 0x10, size: 0x4, def value: None
  ::JetBrains::Annotations::AssertionConditionType ____ConditionType_k__BackingField;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::JetBrains::Annotations::AssertionConditionAttribute, ____ConditionType_k__BackingField) == 0x10, "Offset mismatch!");

static_assert(sizeof(::JetBrains::Annotations::AssertionConditionAttribute) == 0x18, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace JetBrains::Annotations
