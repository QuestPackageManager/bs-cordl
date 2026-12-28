#pragma once
// IWYU pragma private; include "UnityEngine/Bindings/NativeHeaderAttribute.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Attribute_def.hpp"
#include "beatsaber-hook/stringw.hpp"
CORDL_MODULE_EXPORT(NativeHeaderAttribute)
// Forward declare root types
namespace UnityEngine::Bindings {
class NativeHeaderAttribute;
}
// Write type traits
MARK_REF_T(::UnityEngine::Bindings::NativeHeaderAttribute*);
DEFINE_IL2CPP_CLASS(::UnityEngine::Bindings::NativeHeaderAttribute*, "UnityEngine.Bindings", "NativeHeaderAttribute");
// [VisibleToOtherModules]
// [AttributeUsage((System.AttributeTargets)10716, AllowMultiple = true)]
// Dependencies System.Attribute
namespace UnityEngine::Bindings {
// Is value type: false
// CS Name: UnityEngine.Bindings.NativeHeaderAttribute
class CORDL_TYPE NativeHeaderAttribute : public ::System::Attribute {
public:
  // Declarations
  __declspec(property(put = set_Header)) ::StringW Header;

  /// @brief Field <Header>k__BackingField, offset 0x10, size 0x8
  __declspec(property(get = __cordl_internal_get__Header_k__BackingField, put = __cordl_internal_set__Header_k__BackingField)) ::StringW _Header_k__BackingField;

  static inline ::UnityEngine::Bindings::NativeHeaderAttribute* New_ctor(::StringW header);

  constexpr ::StringW const& __cordl_internal_get__Header_k__BackingField() const;

  constexpr ::StringW& __cordl_internal_get__Header_k__BackingField();

  constexpr void __cordl_internal_set__Header_k__BackingField(::StringW value);

  /// @brief Method .ctor, addr 0x7039d6c, size 0xf8, virtual false, abstract: false, final false
  inline void _ctor(::StringW header);

  /// [CompilerGenerated]
  /// @brief Method set_Header, addr 0x7039d64, size 0x8, virtual true, abstract: false, final true
  inline void set_Header(::StringW value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr NativeHeaderAttribute();

public:
  // Ctor Parameters [CppParam { name: "", ty: "NativeHeaderAttribute", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  NativeHeaderAttribute(NativeHeaderAttribute&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "NativeHeaderAttribute", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  NativeHeaderAttribute(NativeHeaderAttribute const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 23580 };

  /// [DebuggerBrowsable((System.Diagnostics.DebuggerBrowsableState)0)]
  /// [CompilerGenerated]
  /// @brief Field <Header>k__BackingField, offset: 0x10, size: 0x8, def value: None
  ::StringW ____Header_k__BackingField;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::Bindings::NativeHeaderAttribute, ____Header_k__BackingField) == 0x10, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::Bindings::NativeHeaderAttribute) == 0x18, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::Bindings
