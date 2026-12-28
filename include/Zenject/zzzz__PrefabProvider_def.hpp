#pragma once
// IWYU pragma private; include "Zenject/PrefabProvider.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
CORDL_MODULE_EXPORT(PrefabProvider)
namespace UnityEngine {
class Object;
}
namespace Zenject {
class IPrefabProvider;
}
// Forward declare root types
namespace Zenject {
class PrefabProvider;
}
// Write type traits
MARK_REF_T(::Zenject::PrefabProvider*);
DEFINE_IL2CPP_CLASS(::Zenject::PrefabProvider*, "Zenject", "PrefabProvider");
// [NoReflectionBaking]
// Dependencies System.Object
namespace Zenject {
// Is value type: false
// CS Name: Zenject.PrefabProvider
class CORDL_TYPE PrefabProvider : public ::System::Object {
public:
  // Declarations
  /// @brief Field _prefab, offset 0x10, size 0x8
  __declspec(property(get = __cordl_internal_get__prefab, put = __cordl_internal_set__prefab)) ::UnityW<::UnityEngine::Object> _prefab;

  /// @brief Convert operator to "::Zenject::IPrefabProvider"
  constexpr operator ::Zenject::IPrefabProvider*() noexcept;

  /// @brief Method GetPrefab, addr 0x734b258, size 0x8, virtual true, abstract: false, final true
  inline ::UnityW<::UnityEngine::Object> GetPrefab();

  static inline ::Zenject::PrefabProvider* New_ctor(::UnityEngine::Object* prefab);

  constexpr ::UnityW<::UnityEngine::Object> const& __cordl_internal_get__prefab() const;

  constexpr ::UnityW<::UnityEngine::Object>& __cordl_internal_get__prefab();

  constexpr void __cordl_internal_set__prefab(::UnityW<::UnityEngine::Object> value);

  /// @brief Method .ctor, addr 0x734b22c, size 0x2c, virtual false, abstract: false, final false
  inline void _ctor(::UnityEngine::Object* prefab);

  /// @brief Convert to "::Zenject::IPrefabProvider"
  constexpr ::Zenject::IPrefabProvider* i___Zenject__IPrefabProvider() noexcept;

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr PrefabProvider();

public:
  // Ctor Parameters [CppParam { name: "", ty: "PrefabProvider", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  PrefabProvider(PrefabProvider&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "PrefabProvider", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  PrefabProvider(PrefabProvider const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 15607 };

  /// @brief Field _prefab, offset: 0x10, size: 0x8, def value: None
  ::UnityW<::UnityEngine::Object> ____prefab;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::Zenject::PrefabProvider, ____prefab) == 0x10, "Offset mismatch!");

static_assert(sizeof(::Zenject::PrefabProvider) == 0x18, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Zenject
