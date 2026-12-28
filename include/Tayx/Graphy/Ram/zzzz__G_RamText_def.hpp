#pragma once
// IWYU pragma private; include "Tayx/Graphy/Ram/G_RamText.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "UnityEngine/zzzz__MonoBehaviour_def.hpp"
#include <cmath>
CORDL_MODULE_EXPORT(G_RamText)
namespace Tayx::Graphy::Ram {
class G_RamMonitor;
}
namespace Tayx::Graphy {
class GraphyManager;
}
namespace UnityEngine::UI {
class Text;
}
// Forward declare root types
namespace Tayx::Graphy::Ram {
class G_RamText;
}
// Write type traits
MARK_REF_T(::Tayx::Graphy::Ram::G_RamText*);
DEFINE_IL2CPP_CLASS(::Tayx::Graphy::Ram::G_RamText*, "Tayx.Graphy.Ram", "G_RamText");
// Dependencies UnityEngine.MonoBehaviour
namespace Tayx::Graphy::Ram {
// Is value type: false
// CS Name: Tayx.Graphy.Ram.G_RamText
class CORDL_TYPE G_RamText : public ::UnityEngine::MonoBehaviour {
public:
  // Declarations
  /// @brief Field m_allocatedSystemMemorySizeText, offset 0x20, size 0x8
  __declspec(property(get = __cordl_internal_get_m_allocatedSystemMemorySizeText, put = __cordl_internal_set_m_allocatedSystemMemorySizeText)) ::UnityW<::UnityEngine::UI::Text>
      m_allocatedSystemMemorySizeText;

  /// @brief Field m_deltaTime, offset 0x4c, size 0x4
  __declspec(property(get = __cordl_internal_get_m_deltaTime, put = __cordl_internal_set_m_deltaTime)) float_t m_deltaTime;

  /// @brief Field m_graphyManager, offset 0x38, size 0x8
  __declspec(property(get = __cordl_internal_get_m_graphyManager, put = __cordl_internal_set_m_graphyManager)) ::UnityW<::Tayx::Graphy::GraphyManager> m_graphyManager;

  /// @brief Field m_monoSystemMemorySizeText, offset 0x30, size 0x8
  __declspec(property(get = __cordl_internal_get_m_monoSystemMemorySizeText, put = __cordl_internal_set_m_monoSystemMemorySizeText)) ::UnityW<::UnityEngine::UI::Text> m_monoSystemMemorySizeText;

  /// @brief Field m_ramMonitor, offset 0x40, size 0x8
  __declspec(property(get = __cordl_internal_get_m_ramMonitor, put = __cordl_internal_set_m_ramMonitor)) ::UnityW<::Tayx::Graphy::Ram::G_RamMonitor> m_ramMonitor;

  /// @brief Field m_reservedSystemMemorySizeText, offset 0x28, size 0x8
  __declspec(property(get = __cordl_internal_get_m_reservedSystemMemorySizeText, put = __cordl_internal_set_m_reservedSystemMemorySizeText)) ::UnityW<::UnityEngine::UI::Text>
      m_reservedSystemMemorySizeText;

  /// @brief Field m_updateRate, offset 0x48, size 0x4
  __declspec(property(get = __cordl_internal_get_m_updateRate, put = __cordl_internal_set_m_updateRate)) float_t m_updateRate;

  /// @brief Method Awake, addr 0x688c1fc, size 0x4, virtual false, abstract: false, final false
  inline void Awake();

  /// @brief Method Init, addr 0x688bf5c, size 0x118, virtual false, abstract: false, final false
  inline void Init();

  static inline ::Tayx::Graphy::Ram::G_RamText* New_ctor();

  /// @brief Method Update, addr 0x688c200, size 0x17c, virtual false, abstract: false, final false
  inline void Update();

  /// @brief Method UpdateParameters, addr 0x688bebc, size 0xa0, virtual false, abstract: false, final false
  inline void UpdateParameters();

  constexpr ::UnityW<::UnityEngine::UI::Text> const& __cordl_internal_get_m_allocatedSystemMemorySizeText() const;

  constexpr ::UnityW<::UnityEngine::UI::Text>& __cordl_internal_get_m_allocatedSystemMemorySizeText();

  constexpr float_t const& __cordl_internal_get_m_deltaTime() const;

  constexpr float_t& __cordl_internal_get_m_deltaTime();

  constexpr ::UnityW<::Tayx::Graphy::GraphyManager> const& __cordl_internal_get_m_graphyManager() const;

  constexpr ::UnityW<::Tayx::Graphy::GraphyManager>& __cordl_internal_get_m_graphyManager();

  constexpr ::UnityW<::UnityEngine::UI::Text> const& __cordl_internal_get_m_monoSystemMemorySizeText() const;

  constexpr ::UnityW<::UnityEngine::UI::Text>& __cordl_internal_get_m_monoSystemMemorySizeText();

  constexpr ::UnityW<::Tayx::Graphy::Ram::G_RamMonitor> const& __cordl_internal_get_m_ramMonitor() const;

  constexpr ::UnityW<::Tayx::Graphy::Ram::G_RamMonitor>& __cordl_internal_get_m_ramMonitor();

  constexpr ::UnityW<::UnityEngine::UI::Text> const& __cordl_internal_get_m_reservedSystemMemorySizeText() const;

  constexpr ::UnityW<::UnityEngine::UI::Text>& __cordl_internal_get_m_reservedSystemMemorySizeText();

  constexpr float_t const& __cordl_internal_get_m_updateRate() const;

  constexpr float_t& __cordl_internal_get_m_updateRate();

  constexpr void __cordl_internal_set_m_allocatedSystemMemorySizeText(::UnityW<::UnityEngine::UI::Text> value);

  constexpr void __cordl_internal_set_m_deltaTime(float_t value);

  constexpr void __cordl_internal_set_m_graphyManager(::UnityW<::Tayx::Graphy::GraphyManager> value);

  constexpr void __cordl_internal_set_m_monoSystemMemorySizeText(::UnityW<::UnityEngine::UI::Text> value);

  constexpr void __cordl_internal_set_m_ramMonitor(::UnityW<::Tayx::Graphy::Ram::G_RamMonitor> value);

  constexpr void __cordl_internal_set_m_reservedSystemMemorySizeText(::UnityW<::UnityEngine::UI::Text> value);

  constexpr void __cordl_internal_set_m_updateRate(float_t value);

  /// @brief Method .ctor, addr 0x688c37c, size 0xc, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr G_RamText();

public:
  // Ctor Parameters [CppParam { name: "", ty: "G_RamText", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  G_RamText(G_RamText&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "G_RamText", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  G_RamText(G_RamText const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 22192 };

  /// [SerializeField]
  /// @brief Field m_allocatedSystemMemorySizeText, offset: 0x20, size: 0x8, def value: None
  ::UnityW<::UnityEngine::UI::Text> ___m_allocatedSystemMemorySizeText;

  /// [SerializeField]
  /// @brief Field m_reservedSystemMemorySizeText, offset: 0x28, size: 0x8, def value: None
  ::UnityW<::UnityEngine::UI::Text> ___m_reservedSystemMemorySizeText;

  /// [SerializeField]
  /// @brief Field m_monoSystemMemorySizeText, offset: 0x30, size: 0x8, def value: None
  ::UnityW<::UnityEngine::UI::Text> ___m_monoSystemMemorySizeText;

  /// @brief Field m_graphyManager, offset: 0x38, size: 0x8, def value: None
  ::UnityW<::Tayx::Graphy::GraphyManager> ___m_graphyManager;

  /// @brief Field m_ramMonitor, offset: 0x40, size: 0x8, def value: None
  ::UnityW<::Tayx::Graphy::Ram::G_RamMonitor> ___m_ramMonitor;

  /// @brief Field m_updateRate, offset: 0x48, size: 0x4, def value: None
  float_t ___m_updateRate;

  /// @brief Field m_deltaTime, offset: 0x4c, size: 0x4, def value: None
  float_t ___m_deltaTime;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::Tayx::Graphy::Ram::G_RamText, ___m_allocatedSystemMemorySizeText) == 0x20, "Offset mismatch!");

static_assert(offsetof(::Tayx::Graphy::Ram::G_RamText, ___m_reservedSystemMemorySizeText) == 0x28, "Offset mismatch!");

static_assert(offsetof(::Tayx::Graphy::Ram::G_RamText, ___m_monoSystemMemorySizeText) == 0x30, "Offset mismatch!");

static_assert(offsetof(::Tayx::Graphy::Ram::G_RamText, ___m_graphyManager) == 0x38, "Offset mismatch!");

static_assert(offsetof(::Tayx::Graphy::Ram::G_RamText, ___m_ramMonitor) == 0x40, "Offset mismatch!");

static_assert(offsetof(::Tayx::Graphy::Ram::G_RamText, ___m_updateRate) == 0x48, "Offset mismatch!");

static_assert(offsetof(::Tayx::Graphy::Ram::G_RamText, ___m_deltaTime) == 0x4c, "Offset mismatch!");

static_assert(sizeof(::Tayx::Graphy::Ram::G_RamText) == 0x50, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Tayx::Graphy::Ram
