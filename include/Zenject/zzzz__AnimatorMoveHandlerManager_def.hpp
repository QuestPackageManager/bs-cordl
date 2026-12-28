#pragma once
// IWYU pragma private; include "Zenject/AnimatorMoveHandlerManager.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "UnityEngine/zzzz__MonoBehaviour_def.hpp"
#include "beatsaber-hook/arrayw.hpp"
CORDL_MODULE_EXPORT(AnimatorMoveHandlerManager)
namespace System::Collections::Generic {
template <typename T> class List_1;
}
namespace System {
class Object;
}
namespace Zenject {
class IAnimatorMoveHandler;
}
namespace Zenject {
class InjectTypeInfo;
}
// Forward declare root types
namespace Zenject {
class AnimatorMoveHandlerManager;
}
// Write type traits
MARK_REF_T(::Zenject::AnimatorMoveHandlerManager*);
DEFINE_IL2CPP_CLASS(::Zenject::AnimatorMoveHandlerManager*, "Zenject", "AnimatorMoveHandlerManager");
// Dependencies UnityEngine.MonoBehaviour
namespace Zenject {
// Is value type: false
// CS Name: Zenject.AnimatorMoveHandlerManager
class CORDL_TYPE AnimatorMoveHandlerManager : public ::UnityEngine::MonoBehaviour {
public:
  // Declarations
  /// @brief Field _handlers, offset 0x20, size 0x8
  __declspec(property(get = __cordl_internal_get__handlers, put = __cordl_internal_set__handlers)) ::System::Collections::Generic::List_1<::Zenject::IAnimatorMoveHandler*>* _handlers;

  /// [Inject]
  /// @brief Method Construct, addr 0x734fde4, size 0x8, virtual false, abstract: false, final false
  inline void Construct(/* [Inject(Source = (Zenject.InjectSources)1)] */ ::System::Collections::Generic::List_1<::Zenject::IAnimatorMoveHandler*>* handlers);

  static inline ::Zenject::AnimatorMoveHandlerManager* New_ctor();

  /// @brief Method OnAnimatorMove, addr 0x734fdec, size 0x170, virtual false, abstract: false, final false
  inline void OnAnimatorMove();

  constexpr ::System::Collections::Generic::List_1<::Zenject::IAnimatorMoveHandler*>* const& __cordl_internal_get__handlers() const;

  constexpr ::System::Collections::Generic::List_1<::Zenject::IAnimatorMoveHandler*>*& __cordl_internal_get__handlers();

  constexpr void __cordl_internal_set__handlers(::System::Collections::Generic::List_1<::Zenject::IAnimatorMoveHandler*>* value);

  /// [Preserve]
  /// @brief Method __zenCreateInjectTypeInfo, addr 0x735004c, size 0x2d8, virtual false, abstract: false, final false
  static inline ::Zenject::InjectTypeInfo* __zenCreateInjectTypeInfo();

  /// @brief Method __zenInjectMethod0, addr 0x734ff60, size 0xec, virtual false, abstract: false, final false
  static inline void __zenInjectMethod0(::System::Object* P_0, ::ArrayW<::System::Object*> P_1);

  /// @brief Method .ctor, addr 0x734ff5c, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr AnimatorMoveHandlerManager();

public:
  // Ctor Parameters [CppParam { name: "", ty: "AnimatorMoveHandlerManager", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  AnimatorMoveHandlerManager(AnimatorMoveHandlerManager&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "AnimatorMoveHandlerManager", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  AnimatorMoveHandlerManager(AnimatorMoveHandlerManager const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 15677 };

  /// @brief Field _handlers, offset: 0x20, size: 0x8, def value: None
  ::System::Collections::Generic::List_1<::Zenject::IAnimatorMoveHandler*>* ____handlers;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::Zenject::AnimatorMoveHandlerManager, ____handlers) == 0x20, "Offset mismatch!");

static_assert(sizeof(::Zenject::AnimatorMoveHandlerManager) == 0x28, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Zenject
