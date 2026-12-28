#pragma once
// IWYU pragma private; include "UnityEngine/Timeline/SignalAsset.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "UnityEngine/zzzz__ScriptableObject_def.hpp"
CORDL_MODULE_EXPORT(SignalAsset)
namespace System {
template <typename T> class Action_1;
}
// Forward declare root types
namespace UnityEngine::Timeline {
class SignalAsset;
}
// Write type traits
MARK_REF_T(::UnityEngine::Timeline::SignalAsset*);
DEFINE_IL2CPP_CLASS(::UnityEngine::Timeline::SignalAsset*, "UnityEngine.Timeline", "SignalAsset");
// [AssetFileNameExtension("signal", new[] {  })]
// Dependencies UnityEngine.ScriptableObject
namespace UnityEngine::Timeline {
// Is value type: false
// CS Name: UnityEngine.Timeline.SignalAsset
class CORDL_TYPE SignalAsset : public ::UnityEngine::ScriptableObject {
public:
  // Declarations
  /// @brief Field OnEnableCallback, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF_OnEnableCallback, put = setStaticF_OnEnableCallback)) ::System::Action_1<::UnityW<::UnityEngine::Timeline::SignalAsset>>* OnEnableCallback;

  static inline ::UnityEngine::Timeline::SignalAsset* New_ctor();

  /// @brief Method OnEnable, addr 0x6e1375c, size 0x70, virtual false, abstract: false, final false
  inline void OnEnable();

  /// @brief Method .ctor, addr 0x6e137cc, size 0x8, virtual false, abstract: false, final false
  inline void _ctor();

  /// [CompilerGenerated]
  /// @brief Method add_OnEnableCallback, addr 0x6e1359c, size 0xe0, virtual false, abstract: false, final false
  static inline void add_OnEnableCallback(::System::Action_1<::UnityW<::UnityEngine::Timeline::SignalAsset>>* value);

  static inline ::System::Action_1<::UnityW<::UnityEngine::Timeline::SignalAsset>>* getStaticF_OnEnableCallback();

  /// [CompilerGenerated]
  /// @brief Method remove_OnEnableCallback, addr 0x6e1367c, size 0xe0, virtual false, abstract: false, final false
  static inline void remove_OnEnableCallback(::System::Action_1<::UnityW<::UnityEngine::Timeline::SignalAsset>>* value);

  static inline void setStaticF_OnEnableCallback(::System::Action_1<::UnityW<::UnityEngine::Timeline::SignalAsset>>* value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr SignalAsset();

public:
  // Ctor Parameters [CppParam { name: "", ty: "SignalAsset", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  SignalAsset(SignalAsset&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "SignalAsset", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  SignalAsset(SignalAsset const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 19364 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::UnityEngine::Timeline::SignalAsset) == 0x18, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::Timeline
