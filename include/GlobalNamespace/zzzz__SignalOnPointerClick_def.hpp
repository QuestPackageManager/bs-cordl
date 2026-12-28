#pragma once
// IWYU pragma private; include "GlobalNamespace/SignalOnPointerClick.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "UnityEngine/zzzz__MonoBehaviour_def.hpp"
CORDL_MODULE_EXPORT(SignalOnPointerClick)
namespace GlobalNamespace {
class Signal;
}
namespace UnityEngine::EventSystems {
class IEventSystemHandler;
}
namespace UnityEngine::EventSystems {
class IPointerClickHandler;
}
namespace UnityEngine::EventSystems {
class PointerEventData;
}
// Forward declare root types
namespace GlobalNamespace {
class SignalOnPointerClick;
}
// Write type traits
MARK_REF_T(::GlobalNamespace::SignalOnPointerClick*);
DEFINE_IL2CPP_CLASS(::GlobalNamespace::SignalOnPointerClick*, "", "SignalOnPointerClick");
// Dependencies UnityEngine.MonoBehaviour
namespace GlobalNamespace {
// Is value type: false
// CS Name: SignalOnPointerClick
class CORDL_TYPE SignalOnPointerClick : public ::UnityEngine::MonoBehaviour {
public:
  // Declarations
  /// @brief Field _inputFieldClickedSignal, offset 0x20, size 0x8
  __declspec(property(get = __cordl_internal_get__inputFieldClickedSignal, put = __cordl_internal_set__inputFieldClickedSignal)) ::UnityW<::GlobalNamespace::Signal> _inputFieldClickedSignal;

  /// @brief Convert operator to "::UnityEngine::EventSystems::IEventSystemHandler"
  constexpr operator ::UnityEngine::EventSystems::IEventSystemHandler*() noexcept;

  /// @brief Convert operator to "::UnityEngine::EventSystems::IPointerClickHandler"
  constexpr operator ::UnityEngine::EventSystems::IPointerClickHandler*() noexcept;

  static inline ::GlobalNamespace::SignalOnPointerClick* New_ctor();

  /// @brief Method OnPointerClick, addr 0x5c8cd28, size 0x1c, virtual true, abstract: false, final true
  inline void OnPointerClick(::UnityEngine::EventSystems::PointerEventData* eventData);

  constexpr ::UnityW<::GlobalNamespace::Signal> const& __cordl_internal_get__inputFieldClickedSignal() const;

  constexpr ::UnityW<::GlobalNamespace::Signal>& __cordl_internal_get__inputFieldClickedSignal();

  constexpr void __cordl_internal_set__inputFieldClickedSignal(::UnityW<::GlobalNamespace::Signal> value);

  /// @brief Method .ctor, addr 0x5c8cd44, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

  /// @brief Convert to "::UnityEngine::EventSystems::IEventSystemHandler"
  constexpr ::UnityEngine::EventSystems::IEventSystemHandler* i___UnityEngine__EventSystems__IEventSystemHandler() noexcept;

  /// @brief Convert to "::UnityEngine::EventSystems::IPointerClickHandler"
  constexpr ::UnityEngine::EventSystems::IPointerClickHandler* i___UnityEngine__EventSystems__IPointerClickHandler() noexcept;

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr SignalOnPointerClick();

public:
  // Ctor Parameters [CppParam { name: "", ty: "SignalOnPointerClick", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  SignalOnPointerClick(SignalOnPointerClick&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "SignalOnPointerClick", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  SignalOnPointerClick(SignalOnPointerClick const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 22131 };

  /// [SerializeField]
  /// [SignalSender]
  /// @brief Field _inputFieldClickedSignal, offset: 0x20, size: 0x8, def value: None
  ::UnityW<::GlobalNamespace::Signal> ____inputFieldClickedSignal;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::GlobalNamespace::SignalOnPointerClick, ____inputFieldClickedSignal) == 0x20, "Offset mismatch!");

static_assert(sizeof(::GlobalNamespace::SignalOnPointerClick) == 0x28, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
