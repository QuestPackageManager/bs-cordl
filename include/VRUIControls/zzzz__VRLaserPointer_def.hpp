#pragma once
// IWYU pragma private; include "VRUIControls/VRLaserPointer.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "UnityEngine/zzzz__MonoBehaviour_def.hpp"
#include <cmath>
#include <cstdint>
CORDL_MODULE_EXPORT(VRLaserPointer)
namespace UnityEngine {
class MaterialPropertyBlock;
}
namespace UnityEngine {
class MeshRenderer;
}
namespace UnityEngine {
struct Vector3;
}
// Forward declare root types
namespace VRUIControls {
class VRLaserPointer;
}
// Write type traits
MARK_REF_T(::VRUIControls::VRLaserPointer*);
DEFINE_IL2CPP_CLASS(::VRUIControls::VRLaserPointer*, "VRUIControls", "VRLaserPointer");
// Dependencies UnityEngine.MonoBehaviour
namespace VRUIControls {
// Is value type: false
// CS Name: VRUIControls.VRLaserPointer
class CORDL_TYPE VRLaserPointer : public ::UnityEngine::MonoBehaviour {
public:
  // Declarations
  /// @brief Field _fadeStartNormalizedDistanceId, offset 0xffffffff, size 0x4
  __declspec(property(get = getStaticF__fadeStartNormalizedDistanceId, put = setStaticF__fadeStartNormalizedDistanceId)) int32_t _fadeStartNormalizedDistanceId;

  /// @brief Field _materialPropertyBlock, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF__materialPropertyBlock, put = setStaticF__materialPropertyBlock)) ::UnityEngine::MaterialPropertyBlock* _materialPropertyBlock;

  /// @brief Field _renderer, offset 0x20, size 0x8
  __declspec(property(get = __cordl_internal_get__renderer, put = __cordl_internal_set__renderer)) ::UnityW<::UnityEngine::MeshRenderer> _renderer;

  static inline ::VRUIControls::VRLaserPointer* New_ctor();

  /// @brief Method SetFadeDistance, addr 0x72fe508, size 0x12c, virtual false, abstract: false, final false
  inline void SetFadeDistance(float_t distance);

  /// @brief Method SetLocalPosition, addr 0x72fe478, size 0x48, virtual false, abstract: false, final false
  inline void SetLocalPosition(::UnityEngine::Vector3 position);

  /// @brief Method SetLocalScale, addr 0x72fe4c0, size 0x48, virtual false, abstract: false, final false
  inline void SetLocalScale(::UnityEngine::Vector3 scale);

  constexpr ::UnityW<::UnityEngine::MeshRenderer> const& __cordl_internal_get__renderer() const;

  constexpr ::UnityW<::UnityEngine::MeshRenderer>& __cordl_internal_get__renderer();

  constexpr void __cordl_internal_set__renderer(::UnityW<::UnityEngine::MeshRenderer> value);

  /// @brief Method .ctor, addr 0x72fe634, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

  static inline int32_t getStaticF__fadeStartNormalizedDistanceId();

  static inline ::UnityEngine::MaterialPropertyBlock* getStaticF__materialPropertyBlock();

  static inline void setStaticF__fadeStartNormalizedDistanceId(int32_t value);

  static inline void setStaticF__materialPropertyBlock(::UnityEngine::MaterialPropertyBlock* value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr VRLaserPointer();

public:
  // Ctor Parameters [CppParam { name: "", ty: "VRLaserPointer", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  VRLaserPointer(VRLaserPointer&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "VRLaserPointer", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  VRLaserPointer(VRLaserPointer const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 23630 };

  /// [SerializeField]
  /// @brief Field _renderer, offset: 0x20, size: 0x8, def value: None
  ::UnityW<::UnityEngine::MeshRenderer> ____renderer;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::VRUIControls::VRLaserPointer, ____renderer) == 0x20, "Offset mismatch!");

static_assert(sizeof(::VRUIControls::VRLaserPointer) == 0x28, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace VRUIControls
