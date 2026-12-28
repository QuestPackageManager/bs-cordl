#pragma once
// IWYU pragma private; include "UnityEngine/Scripting/APIUpdating/MovedFromAttribute.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Attribute_def.hpp"
#include "UnityEngine/Scripting/APIUpdating/zzzz__MovedFromAttributeData_def.hpp"
#include "beatsaber-hook/stringw.hpp"
CORDL_MODULE_EXPORT(MovedFromAttribute)
// Forward declare root types
namespace UnityEngine::Scripting::APIUpdating {
class MovedFromAttribute;
}
// Write type traits
MARK_REF_T(::UnityEngine::Scripting::APIUpdating::MovedFromAttribute*);
DEFINE_IL2CPP_CLASS(::UnityEngine::Scripting::APIUpdating::MovedFromAttribute*, "UnityEngine.Scripting.APIUpdating", "MovedFromAttribute");
// [AttributeUsage((System.AttributeTargets)5148)]
// Dependencies System.Attribute, UnityEngine.Scripting.APIUpdating.MovedFromAttributeData
namespace UnityEngine::Scripting::APIUpdating {
// Is value type: false
// CS Name: UnityEngine.Scripting.APIUpdating.MovedFromAttribute
class CORDL_TYPE MovedFromAttribute : public ::System::Attribute {
public:
  // Declarations
  /// @brief Field data, offset 0x10, size 0x20
  __declspec(property(get = __cordl_internal_get_data, put = __cordl_internal_set_data)) ::UnityEngine::Scripting::APIUpdating::MovedFromAttributeData data;

  static inline ::UnityEngine::Scripting::APIUpdating::MovedFromAttribute* New_ctor(bool autoUpdateAPI, ::StringW sourceNamespace, ::StringW sourceAssembly, ::StringW sourceClassName);

  static inline ::UnityEngine::Scripting::APIUpdating::MovedFromAttribute* New_ctor(::StringW sourceNamespace);

  constexpr ::UnityEngine::Scripting::APIUpdating::MovedFromAttributeData const& __cordl_internal_get_data() const;

  constexpr ::UnityEngine::Scripting::APIUpdating::MovedFromAttributeData& __cordl_internal_get_data();

  constexpr void __cordl_internal_set_data(::UnityEngine::Scripting::APIUpdating::MovedFromAttributeData value);

  /// @brief Method .ctor, addr 0x6f7f580, size 0x34, virtual false, abstract: false, final false
  inline void _ctor(bool autoUpdateAPI, ::StringW sourceNamespace, ::StringW sourceAssembly, ::StringW sourceClassName);

  /// @brief Method .ctor, addr 0x6f7f5b4, size 0x24, virtual false, abstract: false, final false
  inline void _ctor(::StringW sourceNamespace);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr MovedFromAttribute();

public:
  // Ctor Parameters [CppParam { name: "", ty: "MovedFromAttribute", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  MovedFromAttribute(MovedFromAttribute&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "MovedFromAttribute", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  MovedFromAttribute(MovedFromAttribute const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 10080 };

  /// [VisibleToOtherModules(new[] { "UnityEngine.UIElementsModule" })]
  /// @brief Field data, offset: 0x10, size: 0x20, def value: None
  ::UnityEngine::Scripting::APIUpdating::MovedFromAttributeData ___data;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::Scripting::APIUpdating::MovedFromAttribute, ___data) == 0x10, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::Scripting::APIUpdating::MovedFromAttribute) == 0x30, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::Scripting::APIUpdating
