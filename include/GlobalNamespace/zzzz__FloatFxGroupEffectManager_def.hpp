#pragma once
// IWYU pragma private; include "GlobalNamespace/FloatFxGroupEffectManager.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "GlobalNamespace/zzzz__FloatFxGroup_def.hpp"
#include "System/zzzz__Object_def.hpp"
#include "UnityEngine/zzzz__MonoBehaviour_def.hpp"
#include "beatsaber-hook/arrayw.hpp"
CORDL_MODULE_EXPORT(FloatFxGroupEffectManager)
namespace GlobalNamespace {
class FloatFxGroupEffectManager___c;
}
namespace GlobalNamespace {
class FloatFxGroupEffect;
}
namespace GlobalNamespace {
class FloatFxGroup;
}
namespace System::Collections::Generic {
template <typename T> class List_1;
}
namespace System {
template <typename T, typename TResult> class Func_2;
}
namespace Zenject {
class DiContainer;
}
// Forward declare root types
namespace GlobalNamespace {
class FloatFxGroupEffectManager;
}
namespace GlobalNamespace {
class FloatFxGroupEffectManager___c;
}
// Write type traits
MARK_REF_T(::GlobalNamespace::FloatFxGroupEffectManager*);
MARK_REF_T(::GlobalNamespace::FloatFxGroupEffectManager___c*);
DEFINE_IL2CPP_CLASS(::GlobalNamespace::FloatFxGroupEffectManager*, "", "FloatFxGroupEffectManager");
DEFINE_IL2CPP_CLASS(::GlobalNamespace::FloatFxGroupEffectManager___c*, "", "FloatFxGroupEffectManager/<>c");
// [CompilerGenerated]
// Dependencies System.Object
namespace GlobalNamespace {
// Is value type: false
// CS Name: FloatFxGroupEffectManager/<>c
class CORDL_TYPE FloatFxGroupEffectManager___c : public ::System::Object {
public:
  // Declarations
  /// @brief Field <>9, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF___9, put = setStaticF___9)) ::GlobalNamespace::FloatFxGroupEffectManager___c* __9;

  /// @brief Field <>9__3_0, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF___9__3_0, put = setStaticF___9__3_0)) ::System::Func_2<::UnityW<::GlobalNamespace::FloatFxGroup>, bool>* __9__3_0;

  static inline ::GlobalNamespace::FloatFxGroupEffectManager___c* New_ctor();

  /// @brief Method <Start>b__3_0, addr 0x5dd5118, size 0x1c, virtual false, abstract: false, final false
  inline bool _Start_b__3_0(::GlobalNamespace::FloatFxGroup* group);

  /// @brief Method .ctor, addr 0x5dd5114, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

  static inline ::GlobalNamespace::FloatFxGroupEffectManager___c* getStaticF___9();

  static inline ::System::Func_2<::UnityW<::GlobalNamespace::FloatFxGroup>, bool>* getStaticF___9__3_0();

  static inline void setStaticF___9(::GlobalNamespace::FloatFxGroupEffectManager___c* value);

  static inline void setStaticF___9__3_0(::System::Func_2<::UnityW<::GlobalNamespace::FloatFxGroup>, bool>* value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr FloatFxGroupEffectManager___c();

public:
  // Ctor Parameters [CppParam { name: "", ty: "FloatFxGroupEffectManager___c", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  FloatFxGroupEffectManager___c(FloatFxGroupEffectManager___c&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "FloatFxGroupEffectManager___c", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  FloatFxGroupEffectManager___c(FloatFxGroupEffectManager___c const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 5978 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::GlobalNamespace::FloatFxGroupEffectManager___c) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
// Dependencies FloatFxGroup, UnityEngine.MonoBehaviour
namespace GlobalNamespace {
// Is value type: false
// CS Name: FloatFxGroupEffectManager
class CORDL_TYPE FloatFxGroupEffectManager : public ::UnityEngine::MonoBehaviour {
public:
  // Declarations
  using __c = ::GlobalNamespace::FloatFxGroupEffectManager___c;

  /// @brief Field _container, offset 0x28, size 0x8
  __declspec(property(get = __cordl_internal_get__container, put = __cordl_internal_set__container)) ::Zenject::DiContainer* _container;

  /// @brief Field _floatFxGroupEffects, offset 0x30, size 0x8
  __declspec(property(get = __cordl_internal_get__floatFxGroupEffects,
                      put = __cordl_internal_set__floatFxGroupEffects)) ::System::Collections::Generic::List_1<::GlobalNamespace::FloatFxGroupEffect*>* _floatFxGroupEffects;

  /// @brief Field _floatFxGroups, offset 0x20, size 0x8
  __declspec(property(get = __cordl_internal_get__floatFxGroups, put = __cordl_internal_set__floatFxGroups)) ::ArrayW<::UnityW<::GlobalNamespace::FloatFxGroup>> _floatFxGroups;

  static inline ::GlobalNamespace::FloatFxGroupEffectManager* New_ctor();

  /// @brief Method OnDestroy, addr 0x5dd4f0c, size 0x104, virtual false, abstract: false, final false
  inline void OnDestroy();

  /// @brief Method Start, addr 0x5dd489c, size 0x64c, virtual false, abstract: false, final false
  inline void Start();

  constexpr ::Zenject::DiContainer* const& __cordl_internal_get__container() const;

  constexpr ::Zenject::DiContainer*& __cordl_internal_get__container();

  constexpr ::System::Collections::Generic::List_1<::GlobalNamespace::FloatFxGroupEffect*>* const& __cordl_internal_get__floatFxGroupEffects() const;

  constexpr ::System::Collections::Generic::List_1<::GlobalNamespace::FloatFxGroupEffect*>*& __cordl_internal_get__floatFxGroupEffects();

  constexpr ::ArrayW<::UnityW<::GlobalNamespace::FloatFxGroup>> const& __cordl_internal_get__floatFxGroups() const;

  constexpr ::ArrayW<::UnityW<::GlobalNamespace::FloatFxGroup>>& __cordl_internal_get__floatFxGroups();

  constexpr void __cordl_internal_set__container(::Zenject::DiContainer* value);

  constexpr void __cordl_internal_set__floatFxGroupEffects(::System::Collections::Generic::List_1<::GlobalNamespace::FloatFxGroupEffect*>* value);

  constexpr void __cordl_internal_set__floatFxGroups(::ArrayW<::UnityW<::GlobalNamespace::FloatFxGroup>> value);

  /// @brief Method .ctor, addr 0x5dd5048, size 0x78, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr FloatFxGroupEffectManager();

public:
  // Ctor Parameters [CppParam { name: "", ty: "FloatFxGroupEffectManager", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  FloatFxGroupEffectManager(FloatFxGroupEffectManager&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "FloatFxGroupEffectManager", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  FloatFxGroupEffectManager(FloatFxGroupEffectManager const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 5979 };

  /// [Inject]
  /// @brief Field _floatFxGroups, offset: 0x20, size: 0x8, def value: None
  ::ArrayW<::UnityW<::GlobalNamespace::FloatFxGroup>> ____floatFxGroups;

  /// [Inject]
  /// @brief Field _container, offset: 0x28, size: 0x8, def value: None
  ::Zenject::DiContainer* ____container;

  /// @brief Field _floatFxGroupEffects, offset: 0x30, size: 0x8, def value: None
  ::System::Collections::Generic::List_1<::GlobalNamespace::FloatFxGroupEffect*>* ____floatFxGroupEffects;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::GlobalNamespace::FloatFxGroupEffectManager, ____floatFxGroups) == 0x20, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::FloatFxGroupEffectManager, ____container) == 0x28, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::FloatFxGroupEffectManager, ____floatFxGroupEffects) == 0x30, "Offset mismatch!");

static_assert(sizeof(::GlobalNamespace::FloatFxGroupEffectManager) == 0x38, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
