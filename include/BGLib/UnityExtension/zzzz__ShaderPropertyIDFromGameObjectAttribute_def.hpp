#pragma once
// IWYU pragma private; include "BGLib/UnityExtension/ShaderPropertyIDFromGameObjectAttribute.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "BGLib/UnityExtension/zzzz__ShaderPropertyIDAttribute_def.hpp"
#include "beatsaber-hook/stringw.hpp"
CORDL_MODULE_EXPORT(ShaderPropertyIDFromGameObjectAttribute)
namespace BGLib::UnityExtension {
struct ShaderPropertyAttributeFilter_PropType;
}
// Forward declare root types
namespace BGLib::UnityExtension {
class ShaderPropertyIDFromGameObjectAttribute;
}
// Write type traits
MARK_REF_T(::BGLib::UnityExtension::ShaderPropertyIDFromGameObjectAttribute*);
DEFINE_IL2CPP_CLASS(::BGLib::UnityExtension::ShaderPropertyIDFromGameObjectAttribute*, "BGLib.UnityExtension", "ShaderPropertyIDFromGameObjectAttribute");
// [AttributeUsage((System.AttributeTargets)256)]
// Dependencies BGLib.UnityExtension.ShaderPropertyIDAttribute
namespace BGLib::UnityExtension {
// Is value type: false
// CS Name: BGLib.UnityExtension.ShaderPropertyIDFromGameObjectAttribute
class CORDL_TYPE ShaderPropertyIDFromGameObjectAttribute : public ::BGLib::UnityExtension::ShaderPropertyIDAttribute {
public:
  // Declarations
  /// @brief Method GetTargetName, addr 0x35c52e8, size 0x44, virtual true, abstract: false, final false
  inline ::StringW GetTargetName();

  static inline ::BGLib::UnityExtension::ShaderPropertyIDFromGameObjectAttribute* New_ctor(::StringW nameFilter, ::BGLib::UnityExtension::ShaderPropertyAttributeFilter_PropType filterPropType);

  /// @brief Method .ctor, addr 0x35c52e4, size 0x4, virtual false, abstract: false, final false
  inline void _ctor(::StringW nameFilter, ::BGLib::UnityExtension::ShaderPropertyAttributeFilter_PropType filterPropType);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr ShaderPropertyIDFromGameObjectAttribute();

public:
  // Ctor Parameters [CppParam { name: "", ty: "ShaderPropertyIDFromGameObjectAttribute", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  ShaderPropertyIDFromGameObjectAttribute(ShaderPropertyIDFromGameObjectAttribute&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "ShaderPropertyIDFromGameObjectAttribute", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  ShaderPropertyIDFromGameObjectAttribute(ShaderPropertyIDFromGameObjectAttribute const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 21451 };

  /// @brief Field kTargetName offset 0xffffffff size 0x8
  static constexpr ::ConstString kTargetName{ u"GameObject" };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::BGLib::UnityExtension::ShaderPropertyIDFromGameObjectAttribute) == 0x20, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace BGLib::UnityExtension
