#pragma once
// IWYU pragma private; include "GlobalNamespace/ComboUIController.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "UnityEngine/zzzz__MonoBehaviour_def.hpp"
#include <cstdint>
CORDL_MODULE_EXPORT(ComboUIController)
namespace GlobalNamespace {
class IComboController;
}
namespace TMPro {
class TextMeshProUGUI;
}
namespace UnityEngine {
class Animator;
}
// Forward declare root types
namespace GlobalNamespace {
class ComboUIController;
}
// Write type traits
MARK_REF_T(::GlobalNamespace::ComboUIController*);
DEFINE_IL2CPP_CLASS(::GlobalNamespace::ComboUIController*, "", "ComboUIController");
// [AddComponentMenu("Beat Saber/Gameplay/ComboUIController")]
// Dependencies UnityEngine.MonoBehaviour
namespace GlobalNamespace {
// Is value type: false
// CS Name: ComboUIController
class CORDL_TYPE ComboUIController : public ::UnityEngine::MonoBehaviour {
public:
  // Declarations
  /// @brief Field _animator, offset 0x28, size 0x8
  __declspec(property(get = __cordl_internal_get__animator, put = __cordl_internal_set__animator)) ::UnityW<::UnityEngine::Animator> _animator;

  /// @brief Field _comboController, offset 0x30, size 0x8
  __declspec(property(get = __cordl_internal_get__comboController, put = __cordl_internal_set__comboController)) ::GlobalNamespace::IComboController* _comboController;

  /// @brief Field _comboLostId, offset 0x38, size 0x4
  __declspec(property(get = __cordl_internal_get__comboLostId, put = __cordl_internal_set__comboLostId)) int32_t _comboLostId;

  /// @brief Field _comboText, offset 0x20, size 0x8
  __declspec(property(get = __cordl_internal_get__comboText, put = __cordl_internal_set__comboText)) ::UnityW<::TMPro::TextMeshProUGUI> _comboText;

  /// @brief Field _fullComboLost, offset 0x3c, size 0x1
  __declspec(property(get = __cordl_internal_get__fullComboLost, put = __cordl_internal_set__fullComboLost)) bool _fullComboLost;

  /// @brief Method HandleComboBreakingEventHappened, addr 0x5de963c, size 0x30, virtual false, abstract: false, final false
  inline void HandleComboBreakingEventHappened();

  /// @brief Method HandleComboDidChange, addr 0x5de95f8, size 0x44, virtual false, abstract: false, final false
  inline void HandleComboDidChange(int32_t combo);

  static inline ::GlobalNamespace::ComboUIController* New_ctor();

  /// @brief Method OnDisable, addr 0x5de93f4, size 0x4, virtual false, abstract: false, final false
  inline void OnDisable();

  /// @brief Method OnEnable, addr 0x5de93f0, size 0x4, virtual false, abstract: false, final false
  inline void OnEnable();

  /// @brief Method RegisterForEvents, addr 0x5de90e0, size 0x310, virtual false, abstract: false, final false
  inline void RegisterForEvents();

  /// @brief Method Start, addr 0x5de9050, size 0x90, virtual false, abstract: false, final false
  inline void Start();

  /// @brief Method UnregisterFromEvents, addr 0x5de93f8, size 0x200, virtual false, abstract: false, final false
  inline void UnregisterFromEvents();

  constexpr ::UnityW<::UnityEngine::Animator> const& __cordl_internal_get__animator() const;

  constexpr ::UnityW<::UnityEngine::Animator>& __cordl_internal_get__animator();

  constexpr ::GlobalNamespace::IComboController* const& __cordl_internal_get__comboController() const;

  constexpr ::GlobalNamespace::IComboController*& __cordl_internal_get__comboController();

  constexpr int32_t const& __cordl_internal_get__comboLostId() const;

  constexpr int32_t& __cordl_internal_get__comboLostId();

  constexpr ::UnityW<::TMPro::TextMeshProUGUI> const& __cordl_internal_get__comboText() const;

  constexpr ::UnityW<::TMPro::TextMeshProUGUI>& __cordl_internal_get__comboText();

  constexpr bool const& __cordl_internal_get__fullComboLost() const;

  constexpr bool& __cordl_internal_get__fullComboLost();

  constexpr void __cordl_internal_set__animator(::UnityW<::UnityEngine::Animator> value);

  constexpr void __cordl_internal_set__comboController(::GlobalNamespace::IComboController* value);

  constexpr void __cordl_internal_set__comboLostId(int32_t value);

  constexpr void __cordl_internal_set__comboText(::UnityW<::TMPro::TextMeshProUGUI> value);

  constexpr void __cordl_internal_set__fullComboLost(bool value);

  /// @brief Method .ctor, addr 0x5de966c, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr ComboUIController();

public:
  // Ctor Parameters [CppParam { name: "", ty: "ComboUIController", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  ComboUIController(ComboUIController&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "ComboUIController", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  ComboUIController(ComboUIController const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 6117 };

  /// [SerializeField]
  /// @brief Field _comboText, offset: 0x20, size: 0x8, def value: None
  ::UnityW<::TMPro::TextMeshProUGUI> ____comboText;

  /// [SerializeField]
  /// @brief Field _animator, offset: 0x28, size: 0x8, def value: None
  ::UnityW<::UnityEngine::Animator> ____animator;

  /// [Inject]
  /// @brief Field _comboController, offset: 0x30, size: 0x8, def value: None
  ::GlobalNamespace::IComboController* ____comboController;

  /// @brief Field _comboLostId, offset: 0x38, size: 0x4, def value: None
  int32_t ____comboLostId;

  /// @brief Field _fullComboLost, offset: 0x3c, size: 0x1, def value: None
  bool ____fullComboLost;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::GlobalNamespace::ComboUIController, ____comboText) == 0x20, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::ComboUIController, ____animator) == 0x28, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::ComboUIController, ____comboController) == 0x30, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::ComboUIController, ____comboLostId) == 0x38, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::ComboUIController, ____fullComboLost) == 0x3c, "Offset mismatch!");

static_assert(sizeof(::GlobalNamespace::ComboUIController) == 0x40, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
