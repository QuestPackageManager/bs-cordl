#pragma once
// IWYU pragma private; include "UnityEngine/Rendering/UI/DebugUIHandlerRow.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "UnityEngine/Rendering/UI/zzzz__DebugUIHandlerFoldout_def.hpp"
#include <cmath>
#include <cstdint>
CORDL_MODULE_EXPORT(DebugUIHandlerRow)
namespace UnityEngine::Rendering {
class DebugUI_Table;
}
namespace UnityEngine {
class GameObject;
}
// Forward declare root types
namespace UnityEngine::Rendering::UI {
class DebugUIHandlerRow;
}
// Write type traits
MARK_REF_T(::UnityEngine::Rendering::UI::DebugUIHandlerRow*);
DEFINE_IL2CPP_CLASS(::UnityEngine::Rendering::UI::DebugUIHandlerRow*, "UnityEngine.Rendering.UI", "DebugUIHandlerRow");
// Dependencies UnityEngine.Rendering.UI.DebugUIHandlerFoldout
namespace UnityEngine::Rendering::UI {
// Is value type: false
// CS Name: UnityEngine.Rendering.UI.DebugUIHandlerRow
class CORDL_TYPE DebugUIHandlerRow : public ::UnityEngine::Rendering::UI::DebugUIHandlerFoldout {
public:
  // Declarations
  /// @brief Field m_Timer, offset 0x80, size 0x4
  __declspec(property(get = __cordl_internal_get_m_Timer, put = __cordl_internal_set_m_Timer)) float_t m_Timer;

  /// @brief Method GetChild, addr 0x6c5a04c, size 0x134, virtual false, abstract: false, final false
  inline ::UnityW<::UnityEngine::GameObject> GetChild(int32_t index);

  /// @brief Method IsActive, addr 0x6c5a204, size 0x140, virtual false, abstract: false, final false
  inline bool IsActive(::UnityEngine::Rendering::DebugUI_Table* table, int32_t index, ::UnityEngine::GameObject* child);

  static inline ::UnityEngine::Rendering::UI::DebugUIHandlerRow* New_ctor();

  /// @brief Method OnEnable, addr 0x6c5a044, size 0x8, virtual true, abstract: false, final false
  inline void OnEnable();

  /// @brief Method TryGetChild, addr 0x6c5a180, size 0x84, virtual false, abstract: false, final false
  inline bool TryGetChild(int32_t index, ::by_ref<::UnityEngine::GameObject*> child);

  /// @brief Method Update, addr 0x6c5a344, size 0x3f8, virtual false, abstract: false, final false
  inline void Update();

  constexpr float_t const& __cordl_internal_get_m_Timer() const;

  constexpr float_t& __cordl_internal_get_m_Timer();

  constexpr void __cordl_internal_set_m_Timer(float_t value);

  /// @brief Method .ctor, addr 0x6c5a73c, size 0x18, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr DebugUIHandlerRow();

public:
  // Ctor Parameters [CppParam { name: "", ty: "DebugUIHandlerRow", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  DebugUIHandlerRow(DebugUIHandlerRow&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "DebugUIHandlerRow", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  DebugUIHandlerRow(DebugUIHandlerRow const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 9459 };

  /// @brief Field m_Timer, offset: 0x80, size: 0x4, def value: None
  float_t ___m_Timer;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::Rendering::UI::DebugUIHandlerRow, ___m_Timer) == 0x80, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::Rendering::UI::DebugUIHandlerRow) == 0x88, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::Rendering::UI
