#pragma once
// IWYU pragma private; include "GlobalNamespace/DisableOnPlatform.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "UnityEngine/zzzz__MonoBehaviour_def.hpp"
#include "UnityEngine/zzzz__RuntimePlatform_def.hpp"
#include "beatsaber-hook/arrayw.hpp"
CORDL_MODULE_EXPORT(DisableOnPlatform)
// Forward declare root types
namespace GlobalNamespace {
class DisableOnPlatform;
}
// Write type traits
MARK_REF_T(::GlobalNamespace::DisableOnPlatform*);
DEFINE_IL2CPP_CLASS(::GlobalNamespace::DisableOnPlatform*, "", "DisableOnPlatform");
// Dependencies UnityEngine.MonoBehaviour, UnityEngine.RuntimePlatform
namespace GlobalNamespace {
// Is value type: false
// CS Name: DisableOnPlatform
class CORDL_TYPE DisableOnPlatform : public ::UnityEngine::MonoBehaviour {
public:
  // Declarations
  /// @brief Field _disabledPlatforms, offset 0x20, size 0x8
  __declspec(property(get = __cordl_internal_get__disabledPlatforms, put = __cordl_internal_set__disabledPlatforms)) ::ArrayW<::UnityEngine::RuntimePlatform> _disabledPlatforms;

  /// @brief Method Awake, addr 0x5c85b4c, size 0x108, virtual false, abstract: false, final false
  inline void Awake();

  static inline ::GlobalNamespace::DisableOnPlatform* New_ctor();

  constexpr ::ArrayW<::UnityEngine::RuntimePlatform> const& __cordl_internal_get__disabledPlatforms() const;

  constexpr ::ArrayW<::UnityEngine::RuntimePlatform>& __cordl_internal_get__disabledPlatforms();

  constexpr void __cordl_internal_set__disabledPlatforms(::ArrayW<::UnityEngine::RuntimePlatform> value);

  /// @brief Method .ctor, addr 0x5c85c54, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr DisableOnPlatform();

public:
  // Ctor Parameters [CppParam { name: "", ty: "DisableOnPlatform", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  DisableOnPlatform(DisableOnPlatform&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "DisableOnPlatform", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  DisableOnPlatform(DisableOnPlatform const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 23537 };

  /// [SerializeField]
  /// @brief Field _disabledPlatforms, offset: 0x20, size: 0x8, def value: None
  ::ArrayW<::UnityEngine::RuntimePlatform> ____disabledPlatforms;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::GlobalNamespace::DisableOnPlatform, ____disabledPlatforms) == 0x20, "Offset mismatch!");

static_assert(sizeof(::GlobalNamespace::DisableOnPlatform) == 0x28, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
