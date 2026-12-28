#pragma once
// IWYU pragma private; include "Unity/Properties/CreatePropertyAttribute.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "UnityEngine/Scripting/zzzz__RequiredMemberAttribute_def.hpp"
CORDL_MODULE_EXPORT(CreatePropertyAttribute)
// Forward declare root types
namespace Unity::Properties {
class CreatePropertyAttribute;
}
// Write type traits
MARK_REF_T(::Unity::Properties::CreatePropertyAttribute*);
DEFINE_IL2CPP_CLASS(::Unity::Properties::CreatePropertyAttribute*, "Unity.Properties", "CreatePropertyAttribute");
// [AttributeUsage((System.AttributeTargets)384)]
// Dependencies UnityEngine.Scripting.RequiredMemberAttribute
namespace Unity::Properties {
// Is value type: false
// CS Name: Unity.Properties.CreatePropertyAttribute
class CORDL_TYPE CreatePropertyAttribute : public ::UnityEngine::Scripting::RequiredMemberAttribute {
public:
  // Declarations
  __declspec(property(get = get_ReadOnly, put = set_ReadOnly)) bool ReadOnly;

  /// @brief Field <ReadOnly>k__BackingField, offset 0x10, size 0x1
  __declspec(property(get = __cordl_internal_get__ReadOnly_k__BackingField, put = __cordl_internal_set__ReadOnly_k__BackingField)) bool _ReadOnly_k__BackingField;

  static inline ::Unity::Properties::CreatePropertyAttribute* New_ctor();

  constexpr bool const& __cordl_internal_get__ReadOnly_k__BackingField() const;

  constexpr bool& __cordl_internal_get__ReadOnly_k__BackingField();

  constexpr void __cordl_internal_set__ReadOnly_k__BackingField(bool value);

  /// @brief Method .ctor, addr 0x702f104, size 0x8, virtual false, abstract: false, final false
  inline void _ctor();

  /// [CompilerGenerated]
  /// @brief Method get_ReadOnly, addr 0x702f0f4, size 0x8, virtual false, abstract: false, final false
  inline bool get_ReadOnly();

  /// [CompilerGenerated]
  /// @brief Method set_ReadOnly, addr 0x702f0fc, size 0x8, virtual false, abstract: false, final false
  inline void set_ReadOnly(bool value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr CreatePropertyAttribute();

public:
  // Ctor Parameters [CppParam { name: "", ty: "CreatePropertyAttribute", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  CreatePropertyAttribute(CreatePropertyAttribute&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "CreatePropertyAttribute", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  CreatePropertyAttribute(CreatePropertyAttribute const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 20754 };

  /// [DebuggerBrowsable((System.Diagnostics.DebuggerBrowsableState)0)]
  /// [CompilerGenerated]
  /// @brief Field <ReadOnly>k__BackingField, offset: 0x10, size: 0x1, def value: None
  bool ____ReadOnly_k__BackingField;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::Unity::Properties::CreatePropertyAttribute, ____ReadOnly_k__BackingField) == 0x10, "Offset mismatch!");

static_assert(sizeof(::Unity::Properties::CreatePropertyAttribute) == 0x18, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Unity::Properties
