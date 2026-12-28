#pragma once
// IWYU pragma private; include "Zenject/PrefabInstantiatorCached.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
CORDL_MODULE_EXPORT(PrefabInstantiatorCached)
namespace System::Collections::Generic {
template <typename T> class List_1;
}
namespace System {
class Action;
}
namespace System {
class Type;
}
namespace UnityEngine {
class GameObject;
}
namespace UnityEngine {
class Object;
}
namespace Zenject {
class GameObjectCreationParameters;
}
namespace Zenject {
class IPrefabInstantiator;
}
namespace Zenject {
class InjectContext;
}
namespace Zenject {
struct TypeValuePair;
}
// Forward declare root types
namespace Zenject {
class PrefabInstantiatorCached;
}
// Write type traits
MARK_REF_T(::Zenject::PrefabInstantiatorCached*);
DEFINE_IL2CPP_CLASS(::Zenject::PrefabInstantiatorCached*, "Zenject", "PrefabInstantiatorCached");
// [NoReflectionBaking]
// Dependencies System.Object
namespace Zenject {
// Is value type: false
// CS Name: Zenject.PrefabInstantiatorCached
class CORDL_TYPE PrefabInstantiatorCached : public ::System::Object {
public:
  // Declarations
  __declspec(property(get = get_ArgumentTarget)) ::System::Type* ArgumentTarget;

  __declspec(property(get = get_ExtraArguments)) ::System::Collections::Generic::List_1<::Zenject::TypeValuePair>* ExtraArguments;

  __declspec(property(get = get_GameObjectCreationParameters)) ::Zenject::GameObjectCreationParameters* GameObjectCreationParameters;

  /// @brief Field _gameObject, offset 0x18, size 0x8
  __declspec(property(get = __cordl_internal_get__gameObject, put = __cordl_internal_set__gameObject)) ::UnityW<::UnityEngine::GameObject> _gameObject;

  /// @brief Field _subInstantiator, offset 0x10, size 0x8
  __declspec(property(get = __cordl_internal_get__subInstantiator, put = __cordl_internal_set__subInstantiator)) ::Zenject::IPrefabInstantiator* _subInstantiator;

  /// @brief Convert operator to "::Zenject::IPrefabInstantiator"
  constexpr operator ::Zenject::IPrefabInstantiator*() noexcept;

  /// @brief Method GetPrefab, addr 0x734aff8, size 0xa8, virtual true, abstract: false, final true
  inline ::UnityW<::UnityEngine::Object> GetPrefab();

  /// @brief Method Instantiate, addr 0x734b0a0, size 0x18c, virtual true, abstract: false, final true
  inline ::UnityW<::UnityEngine::GameObject> Instantiate(::Zenject::InjectContext* context, ::System::Collections::Generic::List_1<::Zenject::TypeValuePair>* args,
                                                         ::by_ref<::System::Action*> injectAction);

  static inline ::Zenject::PrefabInstantiatorCached* New_ctor(::Zenject::IPrefabInstantiator* subInstantiator);

  constexpr ::UnityW<::UnityEngine::GameObject> const& __cordl_internal_get__gameObject() const;

  constexpr ::UnityW<::UnityEngine::GameObject>& __cordl_internal_get__gameObject();

  constexpr ::Zenject::IPrefabInstantiator* const& __cordl_internal_get__subInstantiator() const;

  constexpr ::Zenject::IPrefabInstantiator*& __cordl_internal_get__subInstantiator();

  constexpr void __cordl_internal_set__gameObject(::UnityW<::UnityEngine::GameObject> value);

  constexpr void __cordl_internal_set__subInstantiator(::Zenject::IPrefabInstantiator* value);

  /// @brief Method .ctor, addr 0x734adfc, size 0x8, virtual false, abstract: false, final false
  inline void _ctor(::Zenject::IPrefabInstantiator* subInstantiator);

  /// @brief Method get_ArgumentTarget, addr 0x734aeac, size 0xa4, virtual true, abstract: false, final true
  inline ::System::Type* get_ArgumentTarget();

  /// @brief Method get_ExtraArguments, addr 0x734ae04, size 0xa8, virtual true, abstract: false, final true
  inline ::System::Collections::Generic::List_1<::Zenject::TypeValuePair>* get_ExtraArguments();

  /// @brief Method get_GameObjectCreationParameters, addr 0x734af50, size 0xa8, virtual true, abstract: false, final true
  inline ::Zenject::GameObjectCreationParameters* get_GameObjectCreationParameters();

  /// @brief Convert to "::Zenject::IPrefabInstantiator"
  constexpr ::Zenject::IPrefabInstantiator* i___Zenject__IPrefabInstantiator() noexcept;

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr PrefabInstantiatorCached();

public:
  // Ctor Parameters [CppParam { name: "", ty: "PrefabInstantiatorCached", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  PrefabInstantiatorCached(PrefabInstantiatorCached&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "PrefabInstantiatorCached", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  PrefabInstantiatorCached(PrefabInstantiatorCached const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 15605 };

  /// @brief Field _subInstantiator, offset: 0x10, size: 0x8, def value: None
  ::Zenject::IPrefabInstantiator* ____subInstantiator;

  /// @brief Field _gameObject, offset: 0x18, size: 0x8, def value: None
  ::UnityW<::UnityEngine::GameObject> ____gameObject;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::Zenject::PrefabInstantiatorCached, ____subInstantiator) == 0x10, "Offset mismatch!");

static_assert(offsetof(::Zenject::PrefabInstantiatorCached, ____gameObject) == 0x18, "Offset mismatch!");

static_assert(sizeof(::Zenject::PrefabInstantiatorCached) == 0x20, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Zenject
