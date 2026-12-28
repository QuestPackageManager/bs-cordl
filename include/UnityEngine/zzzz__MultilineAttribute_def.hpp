#pragma once
// IWYU pragma private; include "UnityEngine/MultilineAttribute.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "UnityEngine/zzzz__PropertyAttribute_def.hpp"
#include <cstdint>
CORDL_MODULE_EXPORT(MultilineAttribute)
// Forward declare root types
namespace UnityEngine {
class MultilineAttribute;
}
// Write type traits
MARK_REF_T(::UnityEngine::MultilineAttribute*);
DEFINE_IL2CPP_CLASS(::UnityEngine::MultilineAttribute*, "UnityEngine", "MultilineAttribute");
// [AttributeUsage((System.AttributeTargets)384, Inherited = true, AllowMultiple = false)]
// Dependencies UnityEngine.PropertyAttribute
namespace UnityEngine {
// Is value type: false
// CS Name: UnityEngine.MultilineAttribute
class CORDL_TYPE MultilineAttribute : public ::UnityEngine::PropertyAttribute {
public:
  // Declarations
  /// @brief Field lines, offset 0x18, size 0x4
  __declspec(property(get = __cordl_internal_get_lines, put = __cordl_internal_set_lines)) int32_t lines;

  static inline ::UnityEngine::MultilineAttribute* New_ctor();

  constexpr int32_t const& __cordl_internal_get_lines() const;

  constexpr int32_t& __cordl_internal_get_lines();

  constexpr void __cordl_internal_set_lines(int32_t value);

  /// @brief Method .ctor, addr 0x6f57240, size 0x10, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr MultilineAttribute();

public:
  // Ctor Parameters [CppParam { name: "", ty: "MultilineAttribute", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  MultilineAttribute(MultilineAttribute&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "MultilineAttribute", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  MultilineAttribute(MultilineAttribute const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 9874 };

  /// @brief Field lines, offset: 0x18, size: 0x4, def value: None
  int32_t ___lines;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::MultilineAttribute, ___lines) == 0x18, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::MultilineAttribute) == 0x20, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine
