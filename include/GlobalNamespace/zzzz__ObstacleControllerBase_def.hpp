#pragma once
// IWYU pragma private; include "GlobalNamespace/ObstacleControllerBase.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "UnityEngine/zzzz__MonoBehaviour_def.hpp"
#include <cmath>
CORDL_MODULE_EXPORT(ObstacleControllerBase)
namespace GlobalNamespace {
class IVariableMovementDataProvider;
}
namespace System {
template <typename T> class Action_1;
}
namespace System {
template <typename T1, typename T2> class Action_2;
}
// Forward declare root types
namespace GlobalNamespace {
class ObstacleControllerBase;
}
// Write type traits
MARK_REF_T(::GlobalNamespace::ObstacleControllerBase*);
DEFINE_IL2CPP_CLASS(::GlobalNamespace::ObstacleControllerBase*, "", "ObstacleControllerBase");
// Dependencies UnityEngine.MonoBehaviour
namespace GlobalNamespace {
// Is value type: false
// CS Name: ObstacleControllerBase
class CORDL_TYPE ObstacleControllerBase : public ::UnityEngine::MonoBehaviour {
public:
  // Declarations
  /// @brief Field _variableMovementDataProvider, offset 0x20, size 0x8
  __declspec(property(get = __cordl_internal_get__variableMovementDataProvider,
                      put = __cordl_internal_set__variableMovementDataProvider)) ::GlobalNamespace::IVariableMovementDataProvider* _variableMovementDataProvider;

  /// @brief Field didInitEvent, offset 0x28, size 0x8
  __declspec(property(get = __cordl_internal_get_didInitEvent, put = __cordl_internal_set_didInitEvent)) ::System::Action_1<::UnityW<::GlobalNamespace::ObstacleControllerBase>>* didInitEvent;

  /// @brief Field didStartDissolvingEvent, offset 0x30, size 0x8
  __declspec(property(get = __cordl_internal_get_didStartDissolvingEvent,
                      put = __cordl_internal_set_didStartDissolvingEvent)) ::System::Action_2<::UnityW<::GlobalNamespace::ObstacleControllerBase>, float_t>* didStartDissolvingEvent;

  /// @brief Method InvokeDidInitEvent, addr 0x5db3308, size 0x1c, virtual false, abstract: false, final false
  inline void InvokeDidInitEvent(::GlobalNamespace::ObstacleControllerBase* obstacleController);

  /// @brief Method InvokeDidStartDissolvingEvent, addr 0x5db2fa4, size 0x1c, virtual false, abstract: false, final false
  inline void InvokeDidStartDissolvingEvent(::GlobalNamespace::ObstacleControllerBase* obstacleController, float_t duration);

  static inline ::GlobalNamespace::ObstacleControllerBase* New_ctor();

  constexpr ::GlobalNamespace::IVariableMovementDataProvider* const& __cordl_internal_get__variableMovementDataProvider() const;

  constexpr ::GlobalNamespace::IVariableMovementDataProvider*& __cordl_internal_get__variableMovementDataProvider();

  constexpr ::System::Action_1<::UnityW<::GlobalNamespace::ObstacleControllerBase>>* const& __cordl_internal_get_didInitEvent() const;

  constexpr ::System::Action_1<::UnityW<::GlobalNamespace::ObstacleControllerBase>>*& __cordl_internal_get_didInitEvent();

  constexpr ::System::Action_2<::UnityW<::GlobalNamespace::ObstacleControllerBase>, float_t>* const& __cordl_internal_get_didStartDissolvingEvent() const;

  constexpr ::System::Action_2<::UnityW<::GlobalNamespace::ObstacleControllerBase>, float_t>*& __cordl_internal_get_didStartDissolvingEvent();

  constexpr void __cordl_internal_set__variableMovementDataProvider(::GlobalNamespace::IVariableMovementDataProvider* value);

  constexpr void __cordl_internal_set_didInitEvent(::System::Action_1<::UnityW<::GlobalNamespace::ObstacleControllerBase>>* value);

  constexpr void __cordl_internal_set_didStartDissolvingEvent(::System::Action_2<::UnityW<::GlobalNamespace::ObstacleControllerBase>, float_t>* value);

  /// @brief Method .ctor, addr 0x5db3324, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

  /// [CompilerGenerated]
  /// @brief Method add_didInitEvent, addr 0x5db3008, size 0xc0, virtual false, abstract: false, final false
  inline void add_didInitEvent(::System::Action_1<::UnityW<::GlobalNamespace::ObstacleControllerBase>>* value);

  /// [CompilerGenerated]
  /// @brief Method add_didStartDissolvingEvent, addr 0x5db3188, size 0xc0, virtual false, abstract: false, final false
  inline void add_didStartDissolvingEvent(::System::Action_2<::UnityW<::GlobalNamespace::ObstacleControllerBase>, float_t>* value);

  /// [CompilerGenerated]
  /// @brief Method remove_didInitEvent, addr 0x5db30c8, size 0xc0, virtual false, abstract: false, final false
  inline void remove_didInitEvent(::System::Action_1<::UnityW<::GlobalNamespace::ObstacleControllerBase>>* value);

  /// [CompilerGenerated]
  /// @brief Method remove_didStartDissolvingEvent, addr 0x5db3248, size 0xc0, virtual false, abstract: false, final false
  inline void remove_didStartDissolvingEvent(::System::Action_2<::UnityW<::GlobalNamespace::ObstacleControllerBase>, float_t>* value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr ObstacleControllerBase();

public:
  // Ctor Parameters [CppParam { name: "", ty: "ObstacleControllerBase", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  ObstacleControllerBase(ObstacleControllerBase&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "ObstacleControllerBase", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  ObstacleControllerBase(ObstacleControllerBase const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 5823 };

  /// @brief Field kObstacleWidthZFightGapScale offset 0xffffffff size 0x4
  static constexpr float_t kObstacleWidthZFightGapScale{ static_cast<float_t>(0.98f) };

  /// [Inject]
  /// @brief Field _variableMovementDataProvider, offset: 0x20, size: 0x8, def value: None
  ::GlobalNamespace::IVariableMovementDataProvider* ____variableMovementDataProvider;

  /// [CompilerGenerated]
  /// @brief Field didInitEvent, offset: 0x28, size: 0x8, def value: None
  ::System::Action_1<::UnityW<::GlobalNamespace::ObstacleControllerBase>>* ___didInitEvent;

  /// [CompilerGenerated]
  /// @brief Field didStartDissolvingEvent, offset: 0x30, size: 0x8, def value: None
  ::System::Action_2<::UnityW<::GlobalNamespace::ObstacleControllerBase>, float_t>* ___didStartDissolvingEvent;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::GlobalNamespace::ObstacleControllerBase, ____variableMovementDataProvider) == 0x20, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::ObstacleControllerBase, ___didInitEvent) == 0x28, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::ObstacleControllerBase, ___didStartDissolvingEvent) == 0x30, "Offset mismatch!");

static_assert(sizeof(::GlobalNamespace::ObstacleControllerBase) == 0x38, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
