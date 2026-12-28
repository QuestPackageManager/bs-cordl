#pragma once
// IWYU pragma private; include "UnityEngine/TextCore/LowLevel/MarkToBaseAdjustmentRecord.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "UnityEngine/TextCore/LowLevel/zzzz__GlyphAnchorPoint_def.hpp"
#include "UnityEngine/TextCore/LowLevel/zzzz__MarkPositionAdjustment_def.hpp"
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(MarkToBaseAdjustmentRecord)
namespace UnityEngine::TextCore::LowLevel {
struct GlyphAnchorPoint;
}
namespace UnityEngine::TextCore::LowLevel {
struct MarkPositionAdjustment;
}
// Forward declare root types
namespace UnityEngine::TextCore::LowLevel {
struct MarkToBaseAdjustmentRecord;
}
// Write type traits
MARK_VAL_T(::UnityEngine::TextCore::LowLevel::MarkToBaseAdjustmentRecord);
DEFINE_IL2CPP_CLASS(::UnityEngine::TextCore::LowLevel::MarkToBaseAdjustmentRecord, "UnityEngine.TextCore.LowLevel", "MarkToBaseAdjustmentRecord");
// [VisibleToOtherModules(new[] { "UnityEngine.TextCoreTextEngineModule" })]
// [UsedByNativeCode]
// Dependencies UnityEngine.TextCore.LowLevel.GlyphAnchorPoint, UnityEngine.TextCore.LowLevel.MarkPositionAdjustment
namespace UnityEngine::TextCore::LowLevel {
// Is value type: true
// CS Name: UnityEngine.TextCore.LowLevel.MarkToBaseAdjustmentRecord
struct CORDL_TYPE MarkToBaseAdjustmentRecord {
public:
  // Declarations
  __declspec(property(get = get_baseGlyphAnchorPoint, put = set_baseGlyphAnchorPoint)) ::UnityEngine::TextCore::LowLevel::GlyphAnchorPoint baseGlyphAnchorPoint;

  __declspec(property(get = get_baseGlyphID, put = set_baseGlyphID)) uint32_t baseGlyphID;

  __declspec(property(get = get_markGlyphID, put = set_markGlyphID)) uint32_t markGlyphID;

  __declspec(property(get = get_markPositionAdjustment, put = set_markPositionAdjustment)) ::UnityEngine::TextCore::LowLevel::MarkPositionAdjustment markPositionAdjustment;

  /// @brief Method get_baseGlyphAnchorPoint, addr 0x704546c, size 0x8, virtual false, abstract: false, final false
  inline ::UnityEngine::TextCore::LowLevel::GlyphAnchorPoint get_baseGlyphAnchorPoint();

  /// @brief Method get_baseGlyphID, addr 0x704545c, size 0x8, virtual false, abstract: false, final false
  inline uint32_t get_baseGlyphID();

  /// @brief Method get_markGlyphID, addr 0x704547c, size 0x8, virtual false, abstract: false, final false
  inline uint32_t get_markGlyphID();

  /// @brief Method get_markPositionAdjustment, addr 0x704548c, size 0x8, virtual false, abstract: false, final false
  inline ::UnityEngine::TextCore::LowLevel::MarkPositionAdjustment get_markPositionAdjustment();

  /// @brief Method set_baseGlyphAnchorPoint, addr 0x7045474, size 0x8, virtual false, abstract: false, final false
  inline void set_baseGlyphAnchorPoint(::UnityEngine::TextCore::LowLevel::GlyphAnchorPoint value);

  /// @brief Method set_baseGlyphID, addr 0x7045464, size 0x8, virtual false, abstract: false, final false
  inline void set_baseGlyphID(uint32_t value);

  /// @brief Method set_markGlyphID, addr 0x7045484, size 0x8, virtual false, abstract: false, final false
  inline void set_markGlyphID(uint32_t value);

  /// @brief Method set_markPositionAdjustment, addr 0x7045494, size 0x8, virtual false, abstract: false, final false
  inline void set_markPositionAdjustment(::UnityEngine::TextCore::LowLevel::MarkPositionAdjustment value);

  // Ctor Parameters []
  // @brief default ctor
  constexpr MarkToBaseAdjustmentRecord();

  // Ctor Parameters [CppParam { name: "m_BaseGlyphID", ty: "uint32_t", modifiers: "", def_value: None, comment: None }, CppParam { name: "m_BaseGlyphAnchorPoint", ty:
  // "::UnityEngine::TextCore::LowLevel::GlyphAnchorPoint", modifiers: "", def_value: None, comment: None }, CppParam { name: "m_MarkGlyphID", ty: "uint32_t", modifiers: "", def_value: None, comment:
  // None }, CppParam { name: "m_MarkPositionAdjustment", ty: "::UnityEngine::TextCore::LowLevel::MarkPositionAdjustment", modifiers: "", def_value: None, comment: None }]
  constexpr MarkToBaseAdjustmentRecord(uint32_t m_BaseGlyphID, ::UnityEngine::TextCore::LowLevel::GlyphAnchorPoint m_BaseGlyphAnchorPoint, uint32_t m_MarkGlyphID,
                                       ::UnityEngine::TextCore::LowLevel::MarkPositionAdjustment m_MarkPositionAdjustment) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 22982 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x18 };

  /// [SerializeField]
  /// [NativeName("baseGlyphID")]
  /// @brief Field m_BaseGlyphID, offset: 0x0, size: 0x4, def value: None
  uint32_t m_BaseGlyphID;

  /// [SerializeField]
  /// [NativeName("baseAnchor")]
  /// @brief Field m_BaseGlyphAnchorPoint, offset: 0x4, size: 0x8, def value: None
  ::UnityEngine::TextCore::LowLevel::GlyphAnchorPoint m_BaseGlyphAnchorPoint;

  /// [SerializeField]
  /// [NativeName("markGlyphID")]
  /// @brief Field m_MarkGlyphID, offset: 0xc, size: 0x4, def value: None
  uint32_t m_MarkGlyphID;

  /// [SerializeField]
  /// [NativeName("markPositionAdjustment")]
  /// @brief Field m_MarkPositionAdjustment, offset: 0x10, size: 0x8, def value: None
  ::UnityEngine::TextCore::LowLevel::MarkPositionAdjustment m_MarkPositionAdjustment;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::TextCore::LowLevel::MarkToBaseAdjustmentRecord, m_BaseGlyphID) == 0x0, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::TextCore::LowLevel::MarkToBaseAdjustmentRecord, m_BaseGlyphAnchorPoint) == 0x4, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::TextCore::LowLevel::MarkToBaseAdjustmentRecord, m_MarkGlyphID) == 0xc, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::TextCore::LowLevel::MarkToBaseAdjustmentRecord, m_MarkPositionAdjustment) == 0x10, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::TextCore::LowLevel::MarkToBaseAdjustmentRecord) == 0x18, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::TextCore::LowLevel
