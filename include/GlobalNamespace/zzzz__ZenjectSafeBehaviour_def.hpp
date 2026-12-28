#pragma once
// IWYU pragma private; include "GlobalNamespace/ZenjectSafeBehaviour.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "UnityEngine/zzzz__MonoBehaviour_def.hpp"
#include "beatsaber-hook/arrayw.hpp"
CORDL_MODULE_EXPORT(ZenjectSafeBehaviour)
namespace System {
class Object;
}
namespace Zenject {
class InjectTypeInfo;
}
// Forward declare root types
namespace GlobalNamespace {
class ZenjectSafeBehaviour;
}
// Write type traits
MARK_REF_T(::GlobalNamespace::ZenjectSafeBehaviour*);
DEFINE_IL2CPP_CLASS(::GlobalNamespace::ZenjectSafeBehaviour*, "", "ZenjectSafeBehaviour");
// Dependencies UnityEngine.MonoBehaviour
namespace GlobalNamespace {
// Is value type: false
// CS Name: ZenjectSafeBehaviour
class CORDL_TYPE ZenjectSafeBehaviour : public ::UnityEngine::MonoBehaviour {
public:
  // Declarations
  /// @brief Field _isInjected, offset 0x20, size 0x1
  __declspec(property(get = __cordl_internal_get__isInjected, put = __cordl_internal_set__isInjected)) bool _isInjected;

  /// @brief Field _wasOnEnableCalled, offset 0x21, size 0x1
  __declspec(property(get = __cordl_internal_get__wasOnEnableCalled, put = __cordl_internal_set__wasOnEnableCalled)) bool _wasOnEnableCalled;

  /// [Inject]
  /// @brief Method Inject, addr 0x6392ca8, size 0x20, virtual false, abstract: false, final false
  inline void Inject();

  static inline ::GlobalNamespace::ZenjectSafeBehaviour* New_ctor();

  /// @brief Method OnEnable, addr 0x6392ce8, size 0x20, virtual false, abstract: false, final false
  inline void OnEnable();

  /// @brief Method OnEnablePostInjection, addr 0x6392d08, size 0x4, virtual true, abstract: false, final false
  inline void OnEnablePostInjection();

  /// @brief Method TryInvokeOnEnablePostInjection, addr 0x6392cc8, size 0x20, virtual false, abstract: false, final false
  inline void TryInvokeOnEnablePostInjection();

  constexpr bool const& __cordl_internal_get__isInjected() const;

  constexpr bool& __cordl_internal_get__isInjected();

  constexpr bool const& __cordl_internal_get__wasOnEnableCalled() const;

  constexpr bool& __cordl_internal_get__wasOnEnableCalled();

  constexpr void __cordl_internal_set__isInjected(bool value);

  constexpr void __cordl_internal_set__wasOnEnableCalled(bool value);

  /// [Preserve]
  /// @brief Method __zenCreateInjectTypeInfo, addr 0x6392db0, size 0x22c, virtual false, abstract: false, final false
  static inline ::Zenject::InjectTypeInfo* __zenCreateInjectTypeInfo();

  /// @brief Method __zenInjectMethod0, addr 0x6392d0c, size 0xa4, virtual false, abstract: false, final false
  static inline void __zenInjectMethod0(::System::Object* P_0, ::ArrayW<::System::Object*> P_1);

  /// @brief Method .ctor, addr 0x6381d9c, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr ZenjectSafeBehaviour();

public:
  // Ctor Parameters [CppParam { name: "", ty: "ZenjectSafeBehaviour", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  ZenjectSafeBehaviour(ZenjectSafeBehaviour&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "ZenjectSafeBehaviour", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  ZenjectSafeBehaviour(ZenjectSafeBehaviour const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 21255 };

  /// @brief Field _isInjected, offset: 0x20, size: 0x1, def value: None
  bool ____isInjected;

  /// @brief Field _wasOnEnableCalled, offset: 0x21, size: 0x1, def value: None
  bool ____wasOnEnableCalled;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::GlobalNamespace::ZenjectSafeBehaviour, ____isInjected) == 0x20, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::ZenjectSafeBehaviour, ____wasOnEnableCalled) == 0x21, "Offset mismatch!");

static_assert(sizeof(::GlobalNamespace::ZenjectSafeBehaviour) == 0x28, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
