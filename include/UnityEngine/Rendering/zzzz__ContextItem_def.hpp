#pragma once
// IWYU pragma private; include "UnityEngine/Rendering/ContextItem.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
CORDL_MODULE_EXPORT(ContextItem)
// Forward declare root types
namespace UnityEngine::Rendering {
class ContextItem;
}
// Write type traits
MARK_REF_T(::UnityEngine::Rendering::ContextItem*);
DEFINE_IL2CPP_CLASS(::UnityEngine::Rendering::ContextItem*, "UnityEngine.Rendering", "ContextItem");
// Dependencies System.Object
namespace UnityEngine::Rendering {
// Is value type: false
// CS Name: UnityEngine.Rendering.ContextItem
class CORDL_TYPE ContextItem : public ::System::Object {
public:
  // Declarations
  static inline ::UnityEngine::Rendering::ContextItem* New_ctor();

  /// @brief Method Reset, addr 0x0, size 0xffffffffffffffff, virtual true, abstract: true, final false
  inline void Reset();

  /// @brief Method .ctor, addr 0x6b87730, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr ContextItem();

public:
  // Ctor Parameters [CppParam { name: "", ty: "ContextItem", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  ContextItem(ContextItem&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "ContextItem", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  ContextItem(ContextItem const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 8760 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::UnityEngine::Rendering::ContextItem) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::Rendering
