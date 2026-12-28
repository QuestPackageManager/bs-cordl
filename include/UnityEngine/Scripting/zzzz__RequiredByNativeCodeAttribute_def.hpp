#pragma once
// IWYU pragma private; include "UnityEngine/Scripting/RequiredByNativeCodeAttribute.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Attribute_def.hpp"
#include "beatsaber-hook/stringw.hpp"
CORDL_MODULE_EXPORT(RequiredByNativeCodeAttribute)
// Forward declare root types
namespace UnityEngine::Scripting {
class RequiredByNativeCodeAttribute;
}
// Write type traits
MARK_REF_T(::UnityEngine::Scripting::RequiredByNativeCodeAttribute*);
DEFINE_IL2CPP_CLASS(::UnityEngine::Scripting::RequiredByNativeCodeAttribute*, "UnityEngine.Scripting", "RequiredByNativeCodeAttribute");
// [VisibleToOtherModules]
// [AttributeUsage((System.AttributeTargets)1532, Inherited = false)]
// Dependencies System.Attribute
namespace UnityEngine::Scripting {
// Is value type: false
// CS Name: UnityEngine.Scripting.RequiredByNativeCodeAttribute
class CORDL_TYPE RequiredByNativeCodeAttribute : public ::System::Attribute {
public:
  // Declarations
  __declspec(property(put = set_GenerateProxy)) bool GenerateProxy;

  __declspec(property(put = set_Name)) ::StringW Name;

  __declspec(property(put = set_Optional)) bool Optional;

  /// @brief Field <GenerateProxy>k__BackingField, offset 0x19, size 0x1
  __declspec(property(get = __cordl_internal_get__GenerateProxy_k__BackingField, put = __cordl_internal_set__GenerateProxy_k__BackingField)) bool _GenerateProxy_k__BackingField;

  /// @brief Field <Name>k__BackingField, offset 0x10, size 0x8
  __declspec(property(get = __cordl_internal_get__Name_k__BackingField, put = __cordl_internal_set__Name_k__BackingField)) ::StringW _Name_k__BackingField;

  /// @brief Field <Optional>k__BackingField, offset 0x18, size 0x1
  __declspec(property(get = __cordl_internal_get__Optional_k__BackingField, put = __cordl_internal_set__Optional_k__BackingField)) bool _Optional_k__BackingField;

  static inline ::UnityEngine::Scripting::RequiredByNativeCodeAttribute* New_ctor();

  static inline ::UnityEngine::Scripting::RequiredByNativeCodeAttribute* New_ctor(::StringW name);

  static inline ::UnityEngine::Scripting::RequiredByNativeCodeAttribute* New_ctor(bool optional);

  constexpr bool const& __cordl_internal_get__GenerateProxy_k__BackingField() const;

  constexpr bool& __cordl_internal_get__GenerateProxy_k__BackingField();

  constexpr ::StringW const& __cordl_internal_get__Name_k__BackingField() const;

  constexpr ::StringW& __cordl_internal_get__Name_k__BackingField();

  constexpr bool const& __cordl_internal_get__Optional_k__BackingField() const;

  constexpr bool& __cordl_internal_get__Optional_k__BackingField();

  constexpr void __cordl_internal_set__GenerateProxy_k__BackingField(bool value);

  constexpr void __cordl_internal_set__Name_k__BackingField(::StringW value);

  constexpr void __cordl_internal_set__Optional_k__BackingField(bool value);

  /// @brief Method .ctor, addr 0x703a310, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

  /// @brief Method .ctor, addr 0x703a314, size 0x8, virtual false, abstract: false, final false
  inline void _ctor(::StringW name);

  /// @brief Method .ctor, addr 0x703a31c, size 0x8, virtual false, abstract: false, final false
  inline void _ctor(bool optional);

  /// [CompilerGenerated]
  /// @brief Method set_GenerateProxy, addr 0x703a334, size 0x8, virtual false, abstract: false, final false
  inline void set_GenerateProxy(bool value);

  /// [CompilerGenerated]
  /// @brief Method set_Name, addr 0x703a324, size 0x8, virtual false, abstract: false, final false
  inline void set_Name(::StringW value);

  /// [CompilerGenerated]
  /// @brief Method set_Optional, addr 0x703a32c, size 0x8, virtual false, abstract: false, final false
  inline void set_Optional(bool value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr RequiredByNativeCodeAttribute();

public:
  // Ctor Parameters [CppParam { name: "", ty: "RequiredByNativeCodeAttribute", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  RequiredByNativeCodeAttribute(RequiredByNativeCodeAttribute&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "RequiredByNativeCodeAttribute", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  RequiredByNativeCodeAttribute(RequiredByNativeCodeAttribute const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 23599 };

  /// [CompilerGenerated]
  /// [DebuggerBrowsable((System.Diagnostics.DebuggerBrowsableState)0)]
  /// @brief Field <Name>k__BackingField, offset: 0x10, size: 0x8, def value: None
  ::StringW ____Name_k__BackingField;

  /// [CompilerGenerated]
  /// [DebuggerBrowsable((System.Diagnostics.DebuggerBrowsableState)0)]
  /// @brief Field <Optional>k__BackingField, offset: 0x18, size: 0x1, def value: None
  bool ____Optional_k__BackingField;

  /// [CompilerGenerated]
  /// [DebuggerBrowsable((System.Diagnostics.DebuggerBrowsableState)0)]
  /// @brief Field <GenerateProxy>k__BackingField, offset: 0x19, size: 0x1, def value: None
  bool ____GenerateProxy_k__BackingField;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::Scripting::RequiredByNativeCodeAttribute, ____Name_k__BackingField) == 0x10, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Scripting::RequiredByNativeCodeAttribute, ____Optional_k__BackingField) == 0x18, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Scripting::RequiredByNativeCodeAttribute, ____GenerateProxy_k__BackingField) == 0x19, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::Scripting::RequiredByNativeCodeAttribute) == 0x20, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::Scripting
