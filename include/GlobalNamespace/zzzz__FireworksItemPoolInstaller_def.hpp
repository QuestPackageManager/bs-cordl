#pragma once
// IWYU pragma private; include "GlobalNamespace/FireworksItemPoolInstaller.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "Zenject/zzzz__MonoInstaller_def.hpp"
CORDL_MODULE_EXPORT(FireworksItemPoolInstaller)
namespace GlobalNamespace {
class FireworkItemController;
}
namespace GlobalNamespace {
class FireworksController;
}
// Forward declare root types
namespace GlobalNamespace {
class FireworksItemPoolInstaller;
}
// Write type traits
MARK_REF_T(::GlobalNamespace::FireworksItemPoolInstaller*);
DEFINE_IL2CPP_CLASS(::GlobalNamespace::FireworksItemPoolInstaller*, "", "FireworksItemPoolInstaller");
// Dependencies Zenject.MonoInstaller
namespace GlobalNamespace {
// Is value type: false
// CS Name: FireworksItemPoolInstaller
class CORDL_TYPE FireworksItemPoolInstaller : public ::Zenject::MonoInstaller {
public:
  // Declarations
  /// @brief Field _fireworkItemControllerPrefab, offset 0x30, size 0x8
  __declspec(property(get = __cordl_internal_get__fireworkItemControllerPrefab, put = __cordl_internal_set__fireworkItemControllerPrefab)) ::UnityW<::GlobalNamespace::FireworkItemController>
      _fireworkItemControllerPrefab;

  /// @brief Field _fireworksController, offset 0x28, size 0x8
  __declspec(property(get = __cordl_internal_get__fireworksController, put = __cordl_internal_set__fireworksController)) ::UnityW<::GlobalNamespace::FireworksController> _fireworksController;

  /// @brief Method InstallBindings, addr 0x5dc5c1c, size 0x98, virtual true, abstract: false, final false
  inline void InstallBindings();

  static inline ::GlobalNamespace::FireworksItemPoolInstaller* New_ctor();

  constexpr ::UnityW<::GlobalNamespace::FireworkItemController> const& __cordl_internal_get__fireworkItemControllerPrefab() const;

  constexpr ::UnityW<::GlobalNamespace::FireworkItemController>& __cordl_internal_get__fireworkItemControllerPrefab();

  constexpr ::UnityW<::GlobalNamespace::FireworksController> const& __cordl_internal_get__fireworksController() const;

  constexpr ::UnityW<::GlobalNamespace::FireworksController>& __cordl_internal_get__fireworksController();

  constexpr void __cordl_internal_set__fireworkItemControllerPrefab(::UnityW<::GlobalNamespace::FireworkItemController> value);

  constexpr void __cordl_internal_set__fireworksController(::UnityW<::GlobalNamespace::FireworksController> value);

  /// @brief Method .ctor, addr 0x5dc5cb4, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr FireworksItemPoolInstaller();

public:
  // Ctor Parameters [CppParam { name: "", ty: "FireworksItemPoolInstaller", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  FireworksItemPoolInstaller(FireworksItemPoolInstaller&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "FireworksItemPoolInstaller", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  FireworksItemPoolInstaller(FireworksItemPoolInstaller const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 5903 };

  /// [SerializeField]
  /// @brief Field _fireworksController, offset: 0x28, size: 0x8, def value: None
  ::UnityW<::GlobalNamespace::FireworksController> ____fireworksController;

  /// [SerializeField]
  /// @brief Field _fireworkItemControllerPrefab, offset: 0x30, size: 0x8, def value: None
  ::UnityW<::GlobalNamespace::FireworkItemController> ____fireworkItemControllerPrefab;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::GlobalNamespace::FireworksItemPoolInstaller, ____fireworksController) == 0x28, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::FireworksItemPoolInstaller, ____fireworkItemControllerPrefab) == 0x30, "Offset mismatch!");

static_assert(sizeof(::GlobalNamespace::FireworksItemPoolInstaller) == 0x38, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
