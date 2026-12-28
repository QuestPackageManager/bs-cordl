#pragma once
// IWYU pragma private; include "GlobalNamespace/JumpReceiver.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "UnityEngine/zzzz__MonoBehaviour_def.hpp"
CORDL_MODULE_EXPORT(JumpReceiver)
namespace System {
class Object;
}
namespace UnityEngine::Playables {
class INotificationReceiver;
}
namespace UnityEngine::Playables {
class INotification;
}
namespace UnityEngine::Playables {
struct Playable;
}
// Forward declare root types
namespace GlobalNamespace {
class JumpReceiver;
}
// Write type traits
MARK_REF_T(::GlobalNamespace::JumpReceiver*);
DEFINE_IL2CPP_CLASS(::GlobalNamespace::JumpReceiver*, "", "JumpReceiver");
// Dependencies UnityEngine.MonoBehaviour
namespace GlobalNamespace {
// Is value type: false
// CS Name: JumpReceiver
class CORDL_TYPE JumpReceiver : public ::UnityEngine::MonoBehaviour {
public:
  // Declarations
  /// @brief Field <jumpToDestinationValid>k__BackingField, offset 0x20, size 0x1
  __declspec(property(get = __cordl_internal_get__jumpToDestinationValid_k__BackingField,
                      put = __cordl_internal_set__jumpToDestinationValid_k__BackingField)) bool _jumpToDestinationValid_k__BackingField;

  __declspec(property(get = get_jumpToDestinationValid, put = set_jumpToDestinationValid)) bool jumpToDestinationValid;

  /// @brief Convert operator to "::UnityEngine::Playables::INotificationReceiver"
  constexpr operator ::UnityEngine::Playables::INotificationReceiver*() noexcept;

  static inline ::GlobalNamespace::JumpReceiver* New_ctor();

  /// @brief Method OnNotify, addr 0x5c8d1d4, size 0x148, virtual true, abstract: false, final true
  inline void OnNotify(::UnityEngine::Playables::Playable origin, ::UnityEngine::Playables::INotification* notification, ::System::Object* context);

  constexpr bool const& __cordl_internal_get__jumpToDestinationValid_k__BackingField() const;

  constexpr bool& __cordl_internal_get__jumpToDestinationValid_k__BackingField();

  constexpr void __cordl_internal_set__jumpToDestinationValid_k__BackingField(bool value);

  /// @brief Method .ctor, addr 0x5c8d31c, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

  /// [CompilerGenerated]
  /// @brief Method get_jumpToDestinationValid, addr 0x5c8d1c4, size 0x8, virtual false, abstract: false, final false
  inline bool get_jumpToDestinationValid();

  /// @brief Convert to "::UnityEngine::Playables::INotificationReceiver"
  constexpr ::UnityEngine::Playables::INotificationReceiver* i___UnityEngine__Playables__INotificationReceiver() noexcept;

  /// [CompilerGenerated]
  /// @brief Method set_jumpToDestinationValid, addr 0x5c8d1cc, size 0x8, virtual false, abstract: false, final false
  inline void set_jumpToDestinationValid(bool value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr JumpReceiver();

public:
  // Ctor Parameters [CppParam { name: "", ty: "JumpReceiver", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  JumpReceiver(JumpReceiver&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "JumpReceiver", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  JumpReceiver(JumpReceiver const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 22138 };

  /// [CompilerGenerated]
  /// @brief Field <jumpToDestinationValid>k__BackingField, offset: 0x20, size: 0x1, def value: None
  bool ____jumpToDestinationValid_k__BackingField;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::GlobalNamespace::JumpReceiver, ____jumpToDestinationValid_k__BackingField) == 0x20, "Offset mismatch!");

static_assert(sizeof(::GlobalNamespace::JumpReceiver) == 0x28, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
