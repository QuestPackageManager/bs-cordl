#pragma once
// IWYU pragma private; include "UnityEngine/NativeClassAttribute.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Attribute_def.hpp"
#include "beatsaber-hook/stringw.hpp"
CORDL_MODULE_EXPORT(NativeClassAttribute)
// Forward declare root types
namespace UnityEngine {
class NativeClassAttribute;
}
// Write type traits
MARK_REF_T(::UnityEngine::NativeClassAttribute*);
DEFINE_IL2CPP_CLASS(::UnityEngine::NativeClassAttribute*, "UnityEngine", "NativeClassAttribute");
// [VisibleToOtherModules]
// [AttributeUsage((System.AttributeTargets)12, Inherited = false)]
// Dependencies System.Attribute
namespace UnityEngine {
// Is value type: false
// CS Name: UnityEngine.NativeClassAttribute
class CORDL_TYPE NativeClassAttribute : public ::System::Attribute {
public:
  // Declarations
  __declspec(property(put = set_Declaration)) ::StringW Declaration;

  __declspec(property(put = set_QualifiedNativeName)) ::StringW QualifiedNativeName;

  /// @brief Field <Declaration>k__BackingField, offset 0x18, size 0x8
  __declspec(property(get = __cordl_internal_get__Declaration_k__BackingField, put = __cordl_internal_set__Declaration_k__BackingField)) ::StringW _Declaration_k__BackingField;

  /// @brief Field <QualifiedNativeName>k__BackingField, offset 0x10, size 0x8
  __declspec(property(get = __cordl_internal_get__QualifiedNativeName_k__BackingField, put = __cordl_internal_set__QualifiedNativeName_k__BackingField)) ::StringW _QualifiedNativeName_k__BackingField;

  static inline ::UnityEngine::NativeClassAttribute* New_ctor(::StringW qualifiedCppName);

  static inline ::UnityEngine::NativeClassAttribute* New_ctor(::StringW qualifiedCppName, ::StringW declaration);

  constexpr ::StringW const& __cordl_internal_get__Declaration_k__BackingField() const;

  constexpr ::StringW& __cordl_internal_get__Declaration_k__BackingField();

  constexpr ::StringW const& __cordl_internal_get__QualifiedNativeName_k__BackingField() const;

  constexpr ::StringW& __cordl_internal_get__QualifiedNativeName_k__BackingField();

  constexpr void __cordl_internal_set__Declaration_k__BackingField(::StringW value);

  constexpr void __cordl_internal_set__QualifiedNativeName_k__BackingField(::StringW value);

  /// @brief Method .ctor, addr 0x7039cb4, size 0x68, virtual false, abstract: false, final false
  inline void _ctor(::StringW qualifiedCppName);

  /// @brief Method .ctor, addr 0x7039d1c, size 0x8, virtual false, abstract: false, final false
  inline void _ctor(::StringW qualifiedCppName, ::StringW declaration);

  /// [CompilerGenerated]
  /// @brief Method set_Declaration, addr 0x7039cac, size 0x8, virtual false, abstract: false, final false
  inline void set_Declaration(::StringW value);

  /// [CompilerGenerated]
  /// @brief Method set_QualifiedNativeName, addr 0x7039ca4, size 0x8, virtual false, abstract: false, final false
  inline void set_QualifiedNativeName(::StringW value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr NativeClassAttribute();

public:
  // Ctor Parameters [CppParam { name: "", ty: "NativeClassAttribute", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  NativeClassAttribute(NativeClassAttribute&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "NativeClassAttribute", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  NativeClassAttribute(NativeClassAttribute const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 23577 };

  /// [DebuggerBrowsable((System.Diagnostics.DebuggerBrowsableState)0)]
  /// [CompilerGenerated]
  /// @brief Field <QualifiedNativeName>k__BackingField, offset: 0x10, size: 0x8, def value: None
  ::StringW ____QualifiedNativeName_k__BackingField;

  /// [DebuggerBrowsable((System.Diagnostics.DebuggerBrowsableState)0)]
  /// [CompilerGenerated]
  /// @brief Field <Declaration>k__BackingField, offset: 0x18, size: 0x8, def value: None
  ::StringW ____Declaration_k__BackingField;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::NativeClassAttribute, ____QualifiedNativeName_k__BackingField) == 0x10, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::NativeClassAttribute, ____Declaration_k__BackingField) == 0x18, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::NativeClassAttribute) == 0x20, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine
