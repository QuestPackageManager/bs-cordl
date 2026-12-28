#pragma once
// IWYU pragma private; include "UnityEngine/XR/Management/XRConfigurationDataAttribute.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Attribute_def.hpp"
#include "beatsaber-hook/stringw.hpp"
CORDL_MODULE_EXPORT(XRConfigurationDataAttribute)
// Forward declare root types
namespace UnityEngine::XR::Management {
class XRConfigurationDataAttribute;
}
// Write type traits
MARK_REF_T(::UnityEngine::XR::Management::XRConfigurationDataAttribute*);
DEFINE_IL2CPP_CLASS(::UnityEngine::XR::Management::XRConfigurationDataAttribute*, "UnityEngine.XR.Management", "XRConfigurationDataAttribute");
// [AttributeUsage((System.AttributeTargets)4)]
// Dependencies System.Attribute
namespace UnityEngine::XR::Management {
// Is value type: false
// CS Name: UnityEngine.XR.Management.XRConfigurationDataAttribute
class CORDL_TYPE XRConfigurationDataAttribute : public ::System::Attribute {
public:
  // Declarations
  /// @brief Field <buildSettingsKey>k__BackingField, offset 0x18, size 0x8
  __declspec(property(get = __cordl_internal_get__buildSettingsKey_k__BackingField, put = __cordl_internal_set__buildSettingsKey_k__BackingField)) ::StringW _buildSettingsKey_k__BackingField;

  /// @brief Field <displayName>k__BackingField, offset 0x10, size 0x8
  __declspec(property(get = __cordl_internal_get__displayName_k__BackingField, put = __cordl_internal_set__displayName_k__BackingField)) ::StringW _displayName_k__BackingField;

  __declspec(property(get = get_buildSettingsKey, put = set_buildSettingsKey)) ::StringW buildSettingsKey;

  __declspec(property(get = get_displayName, put = set_displayName)) ::StringW displayName;

  static inline ::UnityEngine::XR::Management::XRConfigurationDataAttribute* New_ctor();

  static inline ::UnityEngine::XR::Management::XRConfigurationDataAttribute* New_ctor(::StringW displayName, ::StringW buildSettingsKey);

  constexpr ::StringW const& __cordl_internal_get__buildSettingsKey_k__BackingField() const;

  constexpr ::StringW& __cordl_internal_get__buildSettingsKey_k__BackingField();

  constexpr ::StringW const& __cordl_internal_get__displayName_k__BackingField() const;

  constexpr ::StringW& __cordl_internal_get__displayName_k__BackingField();

  constexpr void __cordl_internal_set__buildSettingsKey_k__BackingField(::StringW value);

  constexpr void __cordl_internal_set__displayName_k__BackingField(::StringW value);

  /// @brief Method .ctor, addr 0x6e4bf68, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

  /// @brief Method .ctor, addr 0x6e4bf6c, size 0x8, virtual false, abstract: false, final false
  inline void _ctor(::StringW displayName, ::StringW buildSettingsKey);

  /// [CompilerGenerated]
  /// @brief Method get_buildSettingsKey, addr 0x6e4bf58, size 0x8, virtual false, abstract: false, final false
  inline ::StringW get_buildSettingsKey();

  /// [CompilerGenerated]
  /// @brief Method get_displayName, addr 0x6e4bf48, size 0x8, virtual false, abstract: false, final false
  inline ::StringW get_displayName();

  /// [CompilerGenerated]
  /// @brief Method set_buildSettingsKey, addr 0x6e4bf60, size 0x8, virtual false, abstract: false, final false
  inline void set_buildSettingsKey(::StringW value);

  /// [CompilerGenerated]
  /// @brief Method set_displayName, addr 0x6e4bf50, size 0x8, virtual false, abstract: false, final false
  inline void set_displayName(::StringW value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr XRConfigurationDataAttribute();

public:
  // Ctor Parameters [CppParam { name: "", ty: "XRConfigurationDataAttribute", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  XRConfigurationDataAttribute(XRConfigurationDataAttribute&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "XRConfigurationDataAttribute", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  XRConfigurationDataAttribute(XRConfigurationDataAttribute const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 23813 };

  /// [CompilerGenerated]
  /// @brief Field <displayName>k__BackingField, offset: 0x10, size: 0x8, def value: None
  ::StringW ____displayName_k__BackingField;

  /// [CompilerGenerated]
  /// @brief Field <buildSettingsKey>k__BackingField, offset: 0x18, size: 0x8, def value: None
  ::StringW ____buildSettingsKey_k__BackingField;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::XR::Management::XRConfigurationDataAttribute, ____displayName_k__BackingField) == 0x10, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::XR::Management::XRConfigurationDataAttribute, ____buildSettingsKey_k__BackingField) == 0x18, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::XR::Management::XRConfigurationDataAttribute) == 0x20, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::XR::Management
