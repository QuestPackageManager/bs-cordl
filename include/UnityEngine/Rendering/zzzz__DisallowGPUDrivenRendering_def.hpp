#pragma once
// IWYU pragma private; include "UnityEngine/Rendering/DisallowGPUDrivenRendering.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "UnityEngine/zzzz__MonoBehaviour_def.hpp"
CORDL_MODULE_EXPORT(DisallowGPUDrivenRendering)
namespace UnityEngine {
class Transform;
}
// Forward declare root types
namespace UnityEngine::Rendering {
class DisallowGPUDrivenRendering;
}
// Write type traits
MARK_REF_T(::UnityEngine::Rendering::DisallowGPUDrivenRendering*);
DEFINE_IL2CPP_CLASS(::UnityEngine::Rendering::DisallowGPUDrivenRendering*, "UnityEngine.Rendering", "DisallowGPUDrivenRendering");
// [ExecuteInEditMode]
// Dependencies UnityEngine.MonoBehaviour
namespace UnityEngine::Rendering {
// Is value type: false
// CS Name: UnityEngine.Rendering.DisallowGPUDrivenRendering
class CORDL_TYPE DisallowGPUDrivenRendering : public ::UnityEngine::MonoBehaviour {
public:
  // Declarations
  __declspec(property(get = get_applyToChildrenRecursively, put = set_applyToChildrenRecursively)) bool applyToChildrenRecursively;

  /// @brief Field m_AppliedRecursively, offset 0x20, size 0x1
  __declspec(property(get = __cordl_internal_get_m_AppliedRecursively, put = __cordl_internal_set_m_AppliedRecursively)) bool m_AppliedRecursively;

  /// @brief Field m_applyToChildrenRecursively, offset 0x21, size 0x1
  __declspec(property(get = __cordl_internal_get_m_applyToChildrenRecursively, put = __cordl_internal_set_m_applyToChildrenRecursively)) bool m_applyToChildrenRecursively;

  /// @brief Method AllowGPUDrivenRendering, addr 0x6c5ead8, size 0xc4, virtual false, abstract: false, final false
  static inline void AllowGPUDrivenRendering(::UnityEngine::Transform* transform, bool allow);

  /// @brief Method AllowGPUDrivenRenderingRecursively, addr 0x6c5e7a4, size 0x334, virtual false, abstract: false, final false
  static inline void AllowGPUDrivenRenderingRecursively(::UnityEngine::Transform* transform, bool allow);

  static inline ::UnityEngine::Rendering::DisallowGPUDrivenRendering* New_ctor();

  /// @brief Method OnDisable, addr 0x6c5e750, size 0x28, virtual false, abstract: false, final false
  inline void OnDisable();

  /// @brief Method OnEnable, addr 0x6c5e778, size 0x2c, virtual false, abstract: false, final false
  inline void OnEnable();

  /// @brief Method OnValidate, addr 0x6c5eb9c, size 0x30, virtual false, abstract: false, final false
  inline void OnValidate();

  constexpr bool const& __cordl_internal_get_m_AppliedRecursively() const;

  constexpr bool& __cordl_internal_get_m_AppliedRecursively();

  constexpr bool const& __cordl_internal_get_m_applyToChildrenRecursively() const;

  constexpr bool& __cordl_internal_get_m_applyToChildrenRecursively();

  constexpr void __cordl_internal_set_m_AppliedRecursively(bool value);

  constexpr void __cordl_internal_set_m_applyToChildrenRecursively(bool value);

  /// @brief Method .ctor, addr 0x6c5ebcc, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

  /// @brief Method get_applyToChildrenRecursively, addr 0x6c5e72c, size 0x8, virtual false, abstract: false, final false
  inline bool get_applyToChildrenRecursively();

  /// @brief Method set_applyToChildrenRecursively, addr 0x6c5e734, size 0x1c, virtual false, abstract: false, final false
  inline void set_applyToChildrenRecursively(bool value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr DisallowGPUDrivenRendering();

public:
  // Ctor Parameters [CppParam { name: "", ty: "DisallowGPUDrivenRendering", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  DisallowGPUDrivenRendering(DisallowGPUDrivenRendering&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "DisallowGPUDrivenRendering", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  DisallowGPUDrivenRendering(DisallowGPUDrivenRendering const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 18146 };

  /// @brief Field m_AppliedRecursively, offset: 0x20, size: 0x1, def value: None
  bool ___m_AppliedRecursively;

  /// [FormerlySerializedAs("applyToChildrenRecursively")]
  /// @brief Field m_applyToChildrenRecursively, offset: 0x21, size: 0x1, def value: None
  bool ___m_applyToChildrenRecursively;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::Rendering::DisallowGPUDrivenRendering, ___m_AppliedRecursively) == 0x20, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::DisallowGPUDrivenRendering, ___m_applyToChildrenRecursively) == 0x21, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::Rendering::DisallowGPUDrivenRendering) == 0x28, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::Rendering
