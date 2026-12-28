#pragma once
// IWYU pragma private; include "UnityEngine/Rendering/Universal/RenderPathCompatibleAttribute.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Attribute_def.hpp"
#include "UnityEngine/Rendering/Universal/zzzz__RenderPathCompatibility_def.hpp"
CORDL_MODULE_EXPORT(RenderPathCompatibleAttribute)
namespace UnityEngine::Rendering::Universal {
struct RenderPathCompatibility;
}
// Forward declare root types
namespace UnityEngine::Rendering::Universal {
class RenderPathCompatibleAttribute;
}
// Write type traits
MARK_REF_T(::UnityEngine::Rendering::Universal::RenderPathCompatibleAttribute*);
DEFINE_IL2CPP_CLASS(::UnityEngine::Rendering::Universal::RenderPathCompatibleAttribute*, "UnityEngine.Rendering.Universal", "RenderPathCompatibleAttribute");
// [AttributeUsage((System.AttributeTargets)256)]
// Dependencies System.Attribute, UnityEngine.Rendering.Universal.RenderPathCompatibility
namespace UnityEngine::Rendering::Universal {
// Is value type: false
// CS Name: UnityEngine.Rendering.Universal.RenderPathCompatibleAttribute
class CORDL_TYPE RenderPathCompatibleAttribute : public ::System::Attribute {
public:
  // Declarations
  /// @brief Field renderPath, offset 0x10, size 0x4
  __declspec(property(get = __cordl_internal_get_renderPath, put = __cordl_internal_set_renderPath)) ::UnityEngine::Rendering::Universal::RenderPathCompatibility renderPath;

  static inline ::UnityEngine::Rendering::Universal::RenderPathCompatibleAttribute* New_ctor(::UnityEngine::Rendering::Universal::RenderPathCompatibility renderPath);

  constexpr ::UnityEngine::Rendering::Universal::RenderPathCompatibility const& __cordl_internal_get_renderPath() const;

  constexpr ::UnityEngine::Rendering::Universal::RenderPathCompatibility& __cordl_internal_get_renderPath();

  constexpr void __cordl_internal_set_renderPath(::UnityEngine::Rendering::Universal::RenderPathCompatibility value);

  /// @brief Method .ctor, addr 0x6d35f5c, size 0x8, virtual false, abstract: false, final false
  inline void _ctor(::UnityEngine::Rendering::Universal::RenderPathCompatibility renderPath);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr RenderPathCompatibleAttribute();

public:
  // Ctor Parameters [CppParam { name: "", ty: "RenderPathCompatibleAttribute", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  RenderPathCompatibleAttribute(RenderPathCompatibleAttribute&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "RenderPathCompatibleAttribute", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  RenderPathCompatibleAttribute(RenderPathCompatibleAttribute const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 13283 };

  /// @brief Field renderPath, offset: 0x10, size: 0x4, def value: None
  ::UnityEngine::Rendering::Universal::RenderPathCompatibility ___renderPath;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::Rendering::Universal::RenderPathCompatibleAttribute, ___renderPath) == 0x10, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::Rendering::Universal::RenderPathCompatibleAttribute) == 0x18, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::Rendering::Universal
