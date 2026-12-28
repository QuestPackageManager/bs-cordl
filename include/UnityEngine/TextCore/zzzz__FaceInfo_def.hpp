#pragma once
// IWYU pragma private; include "UnityEngine/TextCore/FaceInfo.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "beatsaber-hook/stringw.hpp"
#include <cmath>
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(FaceInfo)
// Forward declare root types
namespace UnityEngine::TextCore {
struct FaceInfo;
}
// Write type traits
MARK_VAL_T(::UnityEngine::TextCore::FaceInfo);
DEFINE_IL2CPP_CLASS(::UnityEngine::TextCore::FaceInfo, "UnityEngine.TextCore", "FaceInfo");
// [UsedByNativeCode]
// Dependencies
namespace UnityEngine::TextCore {
// Is value type: true
// CS Name: UnityEngine.TextCore.FaceInfo
struct CORDL_TYPE FaceInfo {
public:
  // Declarations
  __declspec(property(get = get_ascentLine)) float_t ascentLine;

  __declspec(property(get = get_baseline)) float_t baseline;

  __declspec(property(get = get_capLine, put = set_capLine)) float_t capLine;

  __declspec(property(get = get_descentLine)) float_t descentLine;

  /// @brief [VisibleToOtherModules(new[] { "UnityEngine.TextCoreTextEngineModule" })]
  __declspec(property(get = get_faceIndex)) int32_t faceIndex;

  __declspec(property(get = get_familyName)) ::StringW familyName;

  __declspec(property(get = get_lineHeight)) float_t lineHeight;

  __declspec(property(get = get_meanLine, put = set_meanLine)) float_t meanLine;

  __declspec(property(get = get_pointSize)) float_t pointSize;

  __declspec(property(get = get_scale, put = set_scale)) float_t scale;

  __declspec(property(get = get_strikethroughOffset, put = set_strikethroughOffset)) float_t strikethroughOffset;

  __declspec(property(get = get_styleName)) ::StringW styleName;

  __declspec(property(get = get_subscriptOffset)) float_t subscriptOffset;

  __declspec(property(get = get_subscriptSize)) float_t subscriptSize;

  __declspec(property(get = get_superscriptOffset)) float_t superscriptOffset;

  __declspec(property(get = get_superscriptSize)) float_t superscriptSize;

  __declspec(property(get = get_tabWidth)) float_t tabWidth;

  __declspec(property(get = get_underlineOffset)) float_t underlineOffset;

  __declspec(property(get = get_underlineThickness)) float_t underlineThickness;

  /// @brief [VisibleToOtherModules(new[] { "UnityEngine.TextCoreTextEngineModule" })]
  __declspec(property(get = get_unitsPerEM, put = set_unitsPerEM)) int32_t unitsPerEM;

  /// @brief Method get_ascentLine, addr 0x70408c4, size 0x8, virtual false, abstract: false, final false
  inline float_t get_ascentLine();

  /// @brief Method get_baseline, addr 0x70408ec, size 0x8, virtual false, abstract: false, final false
  inline float_t get_baseline();

  /// @brief Method get_capLine, addr 0x70408cc, size 0x8, virtual false, abstract: false, final false
  inline float_t get_capLine();

  /// @brief Method get_descentLine, addr 0x70408f4, size 0x8, virtual false, abstract: false, final false
  inline float_t get_descentLine();

  /// @brief Method get_faceIndex, addr 0x704087c, size 0x8, virtual false, abstract: false, final false
  inline int32_t get_faceIndex();

  /// @brief Method get_familyName, addr 0x7040884, size 0x8, virtual false, abstract: false, final false
  inline ::StringW get_familyName();

  /// @brief Method get_lineHeight, addr 0x70408bc, size 0x8, virtual false, abstract: false, final false
  inline float_t get_lineHeight();

  /// @brief Method get_meanLine, addr 0x70408dc, size 0x8, virtual false, abstract: false, final false
  inline float_t get_meanLine();

  /// @brief Method get_pointSize, addr 0x7040894, size 0x8, virtual false, abstract: false, final false
  inline float_t get_pointSize();

  /// @brief Method get_scale, addr 0x704089c, size 0x8, virtual false, abstract: false, final false
  inline float_t get_scale();

  /// @brief Method get_strikethroughOffset, addr 0x704092c, size 0x8, virtual false, abstract: false, final false
  inline float_t get_strikethroughOffset();

  /// @brief Method get_styleName, addr 0x704088c, size 0x8, virtual false, abstract: false, final false
  inline ::StringW get_styleName();

  /// @brief Method get_subscriptOffset, addr 0x704090c, size 0x8, virtual false, abstract: false, final false
  inline float_t get_subscriptOffset();

  /// @brief Method get_subscriptSize, addr 0x7040914, size 0x8, virtual false, abstract: false, final false
  inline float_t get_subscriptSize();

  /// @brief Method get_superscriptOffset, addr 0x70408fc, size 0x8, virtual false, abstract: false, final false
  inline float_t get_superscriptOffset();

  /// @brief Method get_superscriptSize, addr 0x7040904, size 0x8, virtual false, abstract: false, final false
  inline float_t get_superscriptSize();

  /// @brief Method get_tabWidth, addr 0x704093c, size 0x8, virtual false, abstract: false, final false
  inline float_t get_tabWidth();

  /// @brief Method get_underlineOffset, addr 0x704091c, size 0x8, virtual false, abstract: false, final false
  inline float_t get_underlineOffset();

  /// @brief Method get_underlineThickness, addr 0x7040924, size 0x8, virtual false, abstract: false, final false
  inline float_t get_underlineThickness();

  /// @brief Method get_unitsPerEM, addr 0x70408ac, size 0x8, virtual false, abstract: false, final false
  inline int32_t get_unitsPerEM();

  /// @brief Method set_capLine, addr 0x70408d4, size 0x8, virtual false, abstract: false, final false
  inline void set_capLine(float_t value);

  /// @brief Method set_meanLine, addr 0x70408e4, size 0x8, virtual false, abstract: false, final false
  inline void set_meanLine(float_t value);

  /// @brief Method set_scale, addr 0x70408a4, size 0x8, virtual false, abstract: false, final false
  inline void set_scale(float_t value);

  /// @brief Method set_strikethroughOffset, addr 0x7040934, size 0x8, virtual false, abstract: false, final false
  inline void set_strikethroughOffset(float_t value);

  /// @brief Method set_unitsPerEM, addr 0x70408b4, size 0x8, virtual false, abstract: false, final false
  inline void set_unitsPerEM(int32_t value);

  // Ctor Parameters []
  // @brief default ctor
  constexpr FaceInfo();

  // Ctor Parameters [CppParam { name: "m_FaceIndex", ty: "int32_t", modifiers: "", def_value: None, comment: None }, CppParam { name: "m_FamilyName", ty: "::StringW", modifiers: "", def_value: None,
  // comment: None }, CppParam { name: "m_StyleName", ty: "::StringW", modifiers: "", def_value: None, comment: None }, CppParam { name: "m_PointSize", ty: "float_t", modifiers: "", def_value: None,
  // comment: None }, CppParam { name: "m_Scale", ty: "float_t", modifiers: "", def_value: None, comment: None }, CppParam { name: "m_UnitsPerEM", ty: "int32_t", modifiers: "", def_value: None,
  // comment: None }, CppParam { name: "m_LineHeight", ty: "float_t", modifiers: "", def_value: None, comment: None }, CppParam { name: "m_AscentLine", ty: "float_t", modifiers: "", def_value: None,
  // comment: None }, CppParam { name: "m_CapLine", ty: "float_t", modifiers: "", def_value: None, comment: None }, CppParam { name: "m_MeanLine", ty: "float_t", modifiers: "", def_value: None,
  // comment: None }, CppParam { name: "m_Baseline", ty: "float_t", modifiers: "", def_value: None, comment: None }, CppParam { name: "m_DescentLine", ty: "float_t", modifiers: "", def_value: None,
  // comment: None }, CppParam { name: "m_SuperscriptOffset", ty: "float_t", modifiers: "", def_value: None, comment: None }, CppParam { name: "m_SuperscriptSize", ty: "float_t", modifiers: "",
  // def_value: None, comment: None }, CppParam { name: "m_SubscriptOffset", ty: "float_t", modifiers: "", def_value: None, comment: None }, CppParam { name: "m_SubscriptSize", ty: "float_t",
  // modifiers: "", def_value: None, comment: None }, CppParam { name: "m_UnderlineOffset", ty: "float_t", modifiers: "", def_value: None, comment: None }, CppParam { name: "m_UnderlineThickness", ty:
  // "float_t", modifiers: "", def_value: None, comment: None }, CppParam { name: "m_StrikethroughOffset", ty: "float_t", modifiers: "", def_value: None, comment: None }, CppParam { name:
  // "m_StrikethroughThickness", ty: "float_t", modifiers: "", def_value: None, comment: None }, CppParam { name: "m_TabWidth", ty: "float_t", modifiers: "", def_value: None, comment: None }]
  constexpr FaceInfo(int32_t m_FaceIndex, ::StringW m_FamilyName, ::StringW m_StyleName, float_t m_PointSize, float_t m_Scale, int32_t m_UnitsPerEM, float_t m_LineHeight, float_t m_AscentLine,
                     float_t m_CapLine, float_t m_MeanLine, float_t m_Baseline, float_t m_DescentLine, float_t m_SuperscriptOffset, float_t m_SuperscriptSize, float_t m_SubscriptOffset,
                     float_t m_SubscriptSize, float_t m_UnderlineOffset, float_t m_UnderlineThickness, float_t m_StrikethroughOffset, float_t m_StrikethroughThickness, float_t m_TabWidth) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 22962 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x60 };

  /// [SerializeField]
  /// [NativeName("faceIndex")]
  /// @brief Field m_FaceIndex, offset: 0x0, size: 0x4, def value: None
  int32_t m_FaceIndex;

  /// [SerializeField]
  /// [NativeName("familyName")]
  /// @brief Field m_FamilyName, offset: 0x8, size: 0x8, def value: None
  ::StringW m_FamilyName;

  /// [SerializeField]
  /// [NativeName("styleName")]
  /// @brief Field m_StyleName, offset: 0x10, size: 0x8, def value: None
  ::StringW m_StyleName;

  /// [NativeName("pointSize")]
  /// [SerializeField]
  /// @brief Field m_PointSize, offset: 0x18, size: 0x4, def value: None
  float_t m_PointSize;

  /// [NativeName("scale")]
  /// [SerializeField]
  /// @brief Field m_Scale, offset: 0x1c, size: 0x4, def value: None
  float_t m_Scale;

  /// [NativeName("unitsPerEM")]
  /// [SerializeField]
  /// @brief Field m_UnitsPerEM, offset: 0x20, size: 0x4, def value: None
  int32_t m_UnitsPerEM;

  /// [SerializeField]
  /// [NativeName("lineHeight")]
  /// @brief Field m_LineHeight, offset: 0x24, size: 0x4, def value: None
  float_t m_LineHeight;

  /// [SerializeField]
  /// [NativeName("ascentLine")]
  /// @brief Field m_AscentLine, offset: 0x28, size: 0x4, def value: None
  float_t m_AscentLine;

  /// [NativeName("capLine")]
  /// [SerializeField]
  /// @brief Field m_CapLine, offset: 0x2c, size: 0x4, def value: None
  float_t m_CapLine;

  /// [SerializeField]
  /// [NativeName("meanLine")]
  /// @brief Field m_MeanLine, offset: 0x30, size: 0x4, def value: None
  float_t m_MeanLine;

  /// [SerializeField]
  /// [NativeName("baseline")]
  /// @brief Field m_Baseline, offset: 0x34, size: 0x4, def value: None
  float_t m_Baseline;

  /// [SerializeField]
  /// [NativeName("descentLine")]
  /// @brief Field m_DescentLine, offset: 0x38, size: 0x4, def value: None
  float_t m_DescentLine;

  /// [SerializeField]
  /// [NativeName("superscriptOffset")]
  /// @brief Field m_SuperscriptOffset, offset: 0x3c, size: 0x4, def value: None
  float_t m_SuperscriptOffset;

  /// [SerializeField]
  /// [NativeName("superscriptSize")]
  /// @brief Field m_SuperscriptSize, offset: 0x40, size: 0x4, def value: None
  float_t m_SuperscriptSize;

  /// [SerializeField]
  /// [NativeName("subscriptOffset")]
  /// @brief Field m_SubscriptOffset, offset: 0x44, size: 0x4, def value: None
  float_t m_SubscriptOffset;

  /// [SerializeField]
  /// [NativeName("subscriptSize")]
  /// @brief Field m_SubscriptSize, offset: 0x48, size: 0x4, def value: None
  float_t m_SubscriptSize;

  /// [NativeName("underlineOffset")]
  /// [SerializeField]
  /// @brief Field m_UnderlineOffset, offset: 0x4c, size: 0x4, def value: None
  float_t m_UnderlineOffset;

  /// [SerializeField]
  /// [NativeName("underlineThickness")]
  /// @brief Field m_UnderlineThickness, offset: 0x50, size: 0x4, def value: None
  float_t m_UnderlineThickness;

  /// [NativeName("strikethroughOffset")]
  /// [SerializeField]
  /// @brief Field m_StrikethroughOffset, offset: 0x54, size: 0x4, def value: None
  float_t m_StrikethroughOffset;

  /// [SerializeField]
  /// [NativeName("strikethroughThickness")]
  /// @brief Field m_StrikethroughThickness, offset: 0x58, size: 0x4, def value: None
  float_t m_StrikethroughThickness;

  /// [SerializeField]
  /// [NativeName("tabWidth")]
  /// @brief Field m_TabWidth, offset: 0x5c, size: 0x4, def value: None
  float_t m_TabWidth;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::TextCore::FaceInfo, m_FaceIndex) == 0x0, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::TextCore::FaceInfo, m_FamilyName) == 0x8, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::TextCore::FaceInfo, m_StyleName) == 0x10, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::TextCore::FaceInfo, m_PointSize) == 0x18, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::TextCore::FaceInfo, m_Scale) == 0x1c, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::TextCore::FaceInfo, m_UnitsPerEM) == 0x20, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::TextCore::FaceInfo, m_LineHeight) == 0x24, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::TextCore::FaceInfo, m_AscentLine) == 0x28, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::TextCore::FaceInfo, m_CapLine) == 0x2c, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::TextCore::FaceInfo, m_MeanLine) == 0x30, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::TextCore::FaceInfo, m_Baseline) == 0x34, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::TextCore::FaceInfo, m_DescentLine) == 0x38, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::TextCore::FaceInfo, m_SuperscriptOffset) == 0x3c, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::TextCore::FaceInfo, m_SuperscriptSize) == 0x40, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::TextCore::FaceInfo, m_SubscriptOffset) == 0x44, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::TextCore::FaceInfo, m_SubscriptSize) == 0x48, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::TextCore::FaceInfo, m_UnderlineOffset) == 0x4c, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::TextCore::FaceInfo, m_UnderlineThickness) == 0x50, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::TextCore::FaceInfo, m_StrikethroughOffset) == 0x54, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::TextCore::FaceInfo, m_StrikethroughThickness) == 0x58, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::TextCore::FaceInfo, m_TabWidth) == 0x5c, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::TextCore::FaceInfo) == 0x60, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::TextCore
