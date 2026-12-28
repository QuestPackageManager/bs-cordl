#pragma once
// IWYU pragma private; include "UnityEngine/Rendering/DisplayInfoAttribute.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Attribute_def.hpp"
#include "beatsaber-hook/stringw.hpp"
#include <cstdint>
CORDL_MODULE_EXPORT(DisplayInfoAttribute)
// Forward declare root types
namespace UnityEngine::Rendering {
class DisplayInfoAttribute;
}
// Write type traits
MARK_REF_T(::UnityEngine::Rendering::DisplayInfoAttribute*);
DEFINE_IL2CPP_CLASS(::UnityEngine::Rendering::DisplayInfoAttribute*, "UnityEngine.Rendering", "DisplayInfoAttribute");
// [AttributeUsage((System.AttributeTargets)260, AllowMultiple = false)]
// Dependencies System.Attribute
namespace UnityEngine::Rendering {
// Is value type: false
// CS Name: UnityEngine.Rendering.DisplayInfoAttribute
class CORDL_TYPE DisplayInfoAttribute : public ::System::Attribute {
public:
  // Declarations
  /// @brief Field name, offset 0x10, size 0x8
  __declspec(property(get = __cordl_internal_get_name, put = __cordl_internal_set_name)) ::StringW name;

  /// @brief Field order, offset 0x18, size 0x4
  __declspec(property(get = __cordl_internal_get_order, put = __cordl_internal_set_order)) int32_t order;

  static inline ::UnityEngine::Rendering::DisplayInfoAttribute* New_ctor();

  constexpr ::StringW const& __cordl_internal_get_name() const;

  constexpr ::StringW& __cordl_internal_get_name();

  constexpr int32_t const& __cordl_internal_get_order() const;

  constexpr int32_t& __cordl_internal_get_order();

  constexpr void __cordl_internal_set_name(::StringW value);

  constexpr void __cordl_internal_set_order(int32_t value);

  /// @brief Method .ctor, addr 0x6b91cf8, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr DisplayInfoAttribute();

public:
  // Ctor Parameters [CppParam { name: "", ty: "DisplayInfoAttribute", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  DisplayInfoAttribute(DisplayInfoAttribute&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "DisplayInfoAttribute", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  DisplayInfoAttribute(DisplayInfoAttribute const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 8761 };

  /// @brief Field name, offset: 0x10, size: 0x8, def value: None
  ::StringW ___name;

  /// @brief Field order, offset: 0x18, size: 0x4, def value: None
  int32_t ___order;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::Rendering::DisplayInfoAttribute, ___name) == 0x10, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::DisplayInfoAttribute, ___order) == 0x18, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::Rendering::DisplayInfoAttribute) == 0x20, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::Rendering
