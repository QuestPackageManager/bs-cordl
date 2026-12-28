#pragma once
// IWYU pragma private; include "UnityEngine/ContactFilter2D.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "UnityEngine/zzzz__LayerMask_def.hpp"
#include <cmath>
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(ContactFilter2D)
namespace UnityEngine {
struct LayerMask;
}
// Forward declare root types
namespace UnityEngine {
struct ContactFilter2D;
}
// Write type traits
MARK_VAL_T(::UnityEngine::ContactFilter2D);
DEFINE_IL2CPP_CLASS(::UnityEngine::ContactFilter2D, "UnityEngine", "ContactFilter2D");
// [NativeClass("ContactFilter", "struct ContactFilter;")]
// [NativeHeader("Modules/Physics2D/Public/Collider2D.h")]
// [RequiredByNativeCode(Optional = true, GenerateProxy = true)]
// Dependencies UnityEngine.LayerMask
namespace UnityEngine {
// Is value type: true
// CS Name: UnityEngine.ContactFilter2D
struct CORDL_TYPE ContactFilter2D {
public:
  // Declarations
  /// @brief Field _noFilter, offset 0xffffffff, size 0x1c
  __declspec(property(get = getStaticF__noFilter, put = setStaticF__noFilter)) ::UnityEngine::ContactFilter2D _noFilter;

  /// @brief Method CheckConsistency, addr 0x6ff6578, size 0x3c, virtual false, abstract: false, final false
  inline void CheckConsistency();

  /// @brief Method CreateLegacyFilter, addr 0x6ff4db0, size 0x104, virtual false, abstract: false, final false
  static inline ::UnityEngine::ContactFilter2D CreateLegacyFilter(int32_t layerMask, float_t minDepth, float_t maxDepth);

  /// @brief Method SetDepth, addr 0x6ff65c4, size 0x94, virtual false, abstract: false, final false
  inline void SetDepth(float_t minDepth, float_t maxDepth);

  /// @brief Method SetLayerMask, addr 0x6ff65b4, size 0x10, virtual false, abstract: false, final false
  inline void SetLayerMask(::UnityEngine::LayerMask layerMask);

  static inline ::UnityEngine::ContactFilter2D getStaticF__noFilter();

  static inline void setStaticF__noFilter(::UnityEngine::ContactFilter2D value);

  // Ctor Parameters []
  // @brief default ctor
  constexpr ContactFilter2D();

  // Ctor Parameters [CppParam { name: "useTriggers", ty: "bool", modifiers: "", def_value: None, comment: None }, CppParam { name: "useLayerMask", ty: "bool", modifiers: "", def_value: None, comment:
  // None }, CppParam { name: "useDepth", ty: "bool", modifiers: "", def_value: None, comment: None }, CppParam { name: "useOutsideDepth", ty: "bool", modifiers: "", def_value: None, comment: None },
  // CppParam { name: "useNormalAngle", ty: "bool", modifiers: "", def_value: None, comment: None }, CppParam { name: "useOutsideNormalAngle", ty: "bool", modifiers: "", def_value: None, comment: None
  // }, CppParam { name: "layerMask", ty: "::UnityEngine::LayerMask", modifiers: "", def_value: None, comment: None }, CppParam { name: "minDepth", ty: "float_t", modifiers: "", def_value: None,
  // comment: None }, CppParam { name: "maxDepth", ty: "float_t", modifiers: "", def_value: None, comment: None }, CppParam { name: "minNormalAngle", ty: "float_t", modifiers: "", def_value: None,
  // comment: None }, CppParam { name: "maxNormalAngle", ty: "float_t", modifiers: "", def_value: None, comment: None }]
  constexpr ContactFilter2D(bool useTriggers, bool useLayerMask, bool useDepth, bool useOutsideDepth, bool useNormalAngle, bool useOutsideNormalAngle, ::UnityEngine::LayerMask layerMask,
                            float_t minDepth, float_t maxDepth, float_t minNormalAngle, float_t maxNormalAngle) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 21475 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x1c };

  /// [NativeName("m_UseTriggers")]
  /// @brief Field useTriggers, offset: 0x0, size: 0x1, def value: None
  bool useTriggers;

  /// [NativeName("m_UseLayerMask")]
  /// @brief Field useLayerMask, offset: 0x1, size: 0x1, def value: None
  bool useLayerMask;

  /// [NativeName("m_UseDepth")]
  /// @brief Field useDepth, offset: 0x2, size: 0x1, def value: None
  bool useDepth;

  /// [NativeName("m_UseOutsideDepth")]
  /// @brief Field useOutsideDepth, offset: 0x3, size: 0x1, def value: None
  bool useOutsideDepth;

  /// [NativeName("m_UseNormalAngle")]
  /// @brief Field useNormalAngle, offset: 0x4, size: 0x1, def value: None
  bool useNormalAngle;

  /// [NativeName("m_UseOutsideNormalAngle")]
  /// @brief Field useOutsideNormalAngle, offset: 0x5, size: 0x1, def value: None
  bool useOutsideNormalAngle;

  /// [NativeName("m_LayerMask")]
  /// @brief Field layerMask, offset: 0x8, size: 0x4, def value: None
  ::UnityEngine::LayerMask layerMask;

  /// [NativeName("m_MinDepth")]
  /// @brief Field minDepth, offset: 0xc, size: 0x4, def value: None
  float_t minDepth;

  /// [NativeName("m_MaxDepth")]
  /// @brief Field maxDepth, offset: 0x10, size: 0x4, def value: None
  float_t maxDepth;

  /// [NativeName("m_MinNormalAngle")]
  /// @brief Field minNormalAngle, offset: 0x14, size: 0x4, def value: None
  float_t minNormalAngle;

  /// [NativeName("m_MaxNormalAngle")]
  /// @brief Field maxNormalAngle, offset: 0x18, size: 0x4, def value: None
  float_t maxNormalAngle;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::ContactFilter2D, useTriggers) == 0x0, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::ContactFilter2D, useLayerMask) == 0x1, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::ContactFilter2D, useDepth) == 0x2, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::ContactFilter2D, useOutsideDepth) == 0x3, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::ContactFilter2D, useNormalAngle) == 0x4, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::ContactFilter2D, useOutsideNormalAngle) == 0x5, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::ContactFilter2D, layerMask) == 0x8, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::ContactFilter2D, minDepth) == 0xc, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::ContactFilter2D, maxDepth) == 0x10, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::ContactFilter2D, minNormalAngle) == 0x14, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::ContactFilter2D, maxNormalAngle) == 0x18, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::ContactFilter2D) == 0x1c, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine
