#pragma once
// IWYU pragma private; include "GlobalNamespace/PrefabTemplate.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "UnityEngine/zzzz__PropertyAttribute_def.hpp"
CORDL_MODULE_EXPORT(PrefabTemplate)
// Forward declare root types
namespace GlobalNamespace {
class PrefabTemplate;
}
// Write type traits
MARK_REF_T(::GlobalNamespace::PrefabTemplate*);
DEFINE_IL2CPP_CLASS(::GlobalNamespace::PrefabTemplate*, "", "PrefabTemplate");
// Dependencies UnityEngine.PropertyAttribute
namespace GlobalNamespace {
// Is value type: false
// CS Name: PrefabTemplate
class CORDL_TYPE PrefabTemplate : public ::UnityEngine::PropertyAttribute {
public:
  // Declarations
  static inline ::GlobalNamespace::PrefabTemplate* New_ctor();

  /// @brief Method .ctor, addr 0x35a4b10, size 0x8, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr PrefabTemplate();

public:
  // Ctor Parameters [CppParam { name: "", ty: "PrefabTemplate", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  PrefabTemplate(PrefabTemplate&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "PrefabTemplate", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  PrefabTemplate(PrefabTemplate const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 24234 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::GlobalNamespace::PrefabTemplate) == 0x18, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
