#pragma once
// IWYU pragma private; include "UnityEngine/TextCore/LowLevel/MarkPositionAdjustment.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include <cmath>
#include <cstddef>
CORDL_MODULE_EXPORT(MarkPositionAdjustment)
// Forward declare root types
namespace UnityEngine::TextCore::LowLevel {
struct MarkPositionAdjustment;
}
// Write type traits
MARK_VAL_T(::UnityEngine::TextCore::LowLevel::MarkPositionAdjustment);
DEFINE_IL2CPP_CLASS(::UnityEngine::TextCore::LowLevel::MarkPositionAdjustment, "UnityEngine.TextCore.LowLevel", "MarkPositionAdjustment");
// [VisibleToOtherModules(new[] { "UnityEngine.TextCoreTextEngineModule" })]
// [UsedByNativeCode]
// Dependencies
namespace UnityEngine::TextCore::LowLevel {
// Is value type: true
// CS Name: UnityEngine.TextCore.LowLevel.MarkPositionAdjustment
struct CORDL_TYPE MarkPositionAdjustment {
public:
  // Declarations
  __declspec(property(get = get_xPositionAdjustment, put = set_xPositionAdjustment)) float_t xPositionAdjustment;

  __declspec(property(get = get_yPositionAdjustment, put = set_yPositionAdjustment)) float_t yPositionAdjustment;

  /// @brief Method get_xPositionAdjustment, addr 0x704543c, size 0x8, virtual false, abstract: false, final false
  inline float_t get_xPositionAdjustment();

  /// @brief Method get_yPositionAdjustment, addr 0x704544c, size 0x8, virtual false, abstract: false, final false
  inline float_t get_yPositionAdjustment();

  /// @brief Method set_xPositionAdjustment, addr 0x7045444, size 0x8, virtual false, abstract: false, final false
  inline void set_xPositionAdjustment(float_t value);

  /// @brief Method set_yPositionAdjustment, addr 0x7045454, size 0x8, virtual false, abstract: false, final false
  inline void set_yPositionAdjustment(float_t value);

  // Ctor Parameters []
  // @brief default ctor
  constexpr MarkPositionAdjustment();

  // Ctor Parameters [CppParam { name: "m_XPositionAdjustment", ty: "float_t", modifiers: "", def_value: None, comment: None }, CppParam { name: "m_YPositionAdjustment", ty: "float_t", modifiers: "",
  // def_value: None, comment: None }]
  constexpr MarkPositionAdjustment(float_t m_XPositionAdjustment, float_t m_YPositionAdjustment) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 22981 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x8 };

  /// [SerializeField]
  /// [NativeName("xCoordinate")]
  /// @brief Field m_XPositionAdjustment, offset: 0x0, size: 0x4, def value: None
  float_t m_XPositionAdjustment;

  /// [SerializeField]
  /// [NativeName("yCoordinate")]
  /// @brief Field m_YPositionAdjustment, offset: 0x4, size: 0x4, def value: None
  float_t m_YPositionAdjustment;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::TextCore::LowLevel::MarkPositionAdjustment, m_XPositionAdjustment) == 0x0, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::TextCore::LowLevel::MarkPositionAdjustment, m_YPositionAdjustment) == 0x4, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::TextCore::LowLevel::MarkPositionAdjustment) == 0x8, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::TextCore::LowLevel
