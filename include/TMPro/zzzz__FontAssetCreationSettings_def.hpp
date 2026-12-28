#pragma once
// IWYU pragma private; include "TMPro/FontAssetCreationSettings.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "beatsaber-hook/stringw.hpp"
#include <cmath>
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(FontAssetCreationSettings)
// Forward declare root types
namespace TMPro {
struct FontAssetCreationSettings;
}
// Write type traits
MARK_VAL_T(::TMPro::FontAssetCreationSettings);
DEFINE_IL2CPP_CLASS(::TMPro::FontAssetCreationSettings, "TMPro", "FontAssetCreationSettings");
// Dependencies
namespace TMPro {
// Is value type: true
// CS Name: TMPro.FontAssetCreationSettings
struct CORDL_TYPE FontAssetCreationSettings {
public:
  // Declarations
  /// @brief Method .ctor, addr 0x6d886ec, size 0x50, virtual false, abstract: false, final false
  inline void _ctor(::StringW sourceFontFileGUID, int32_t pointSize, int32_t pointSizeSamplingMode, int32_t padding, int32_t packingMode, int32_t atlasWidth, int32_t atlasHeight,
                    int32_t characterSelectionMode, ::StringW characterSet, int32_t renderMode);

  // Ctor Parameters []
  // @brief default ctor
  constexpr FontAssetCreationSettings();

  // Ctor Parameters [CppParam { name: "sourceFontFileName", ty: "::StringW", modifiers: "", def_value: None, comment: None }, CppParam { name: "sourceFontFileGUID", ty: "::StringW", modifiers: "",
  // def_value: None, comment: None }, CppParam { name: "faceIndex", ty: "int32_t", modifiers: "", def_value: None, comment: None }, CppParam { name: "pointSizeSamplingMode", ty: "int32_t", modifiers:
  // "", def_value: None, comment: None }, CppParam { name: "pointSize", ty: "int32_t", modifiers: "", def_value: None, comment: None }, CppParam { name: "padding", ty: "int32_t", modifiers: "",
  // def_value: None, comment: None }, CppParam { name: "paddingMode", ty: "int32_t", modifiers: "", def_value: None, comment: None }, CppParam { name: "packingMode", ty: "int32_t", modifiers: "",
  // def_value: None, comment: None }, CppParam { name: "atlasWidth", ty: "int32_t", modifiers: "", def_value: None, comment: None }, CppParam { name: "atlasHeight", ty: "int32_t", modifiers: "",
  // def_value: None, comment: None }, CppParam { name: "characterSetSelectionMode", ty: "int32_t", modifiers: "", def_value: None, comment: None }, CppParam { name: "characterSequence", ty:
  // "::StringW", modifiers: "", def_value: None, comment: None }, CppParam { name: "referencedFontAssetGUID", ty: "::StringW", modifiers: "", def_value: None, comment: None }, CppParam { name:
  // "referencedTextAssetGUID", ty: "::StringW", modifiers: "", def_value: None, comment: None }, CppParam { name: "fontStyle", ty: "int32_t", modifiers: "", def_value: None, comment: None }, CppParam
  // { name: "fontStyleModifier", ty: "float_t", modifiers: "", def_value: None, comment: None }, CppParam { name: "renderMode", ty: "int32_t", modifiers: "", def_value: None, comment: None },
  // CppParam { name: "includeFontFeatures", ty: "bool", modifiers: "", def_value: None, comment: None }]
  constexpr FontAssetCreationSettings(::StringW sourceFontFileName, ::StringW sourceFontFileGUID, int32_t faceIndex, int32_t pointSizeSamplingMode, int32_t pointSize, int32_t padding,
                                      int32_t paddingMode, int32_t packingMode, int32_t atlasWidth, int32_t atlasHeight, int32_t characterSetSelectionMode, ::StringW characterSequence,
                                      ::StringW referencedFontAssetGUID, ::StringW referencedTextAssetGUID, int32_t fontStyle, float_t fontStyleModifier, int32_t renderMode,
                                      bool includeFontFeatures) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 16174 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x60 };

  /// @brief Field sourceFontFileName, offset: 0x0, size: 0x8, def value: None
  ::StringW sourceFontFileName;

  /// @brief Field sourceFontFileGUID, offset: 0x8, size: 0x8, def value: None
  ::StringW sourceFontFileGUID;

  /// @brief Field faceIndex, offset: 0x10, size: 0x4, def value: None
  int32_t faceIndex;

  /// @brief Field pointSizeSamplingMode, offset: 0x14, size: 0x4, def value: None
  int32_t pointSizeSamplingMode;

  /// @brief Field pointSize, offset: 0x18, size: 0x4, def value: None
  int32_t pointSize;

  /// @brief Field padding, offset: 0x1c, size: 0x4, def value: None
  int32_t padding;

  /// @brief Field paddingMode, offset: 0x20, size: 0x4, def value: None
  int32_t paddingMode;

  /// @brief Field packingMode, offset: 0x24, size: 0x4, def value: None
  int32_t packingMode;

  /// @brief Field atlasWidth, offset: 0x28, size: 0x4, def value: None
  int32_t atlasWidth;

  /// @brief Field atlasHeight, offset: 0x2c, size: 0x4, def value: None
  int32_t atlasHeight;

  /// @brief Field characterSetSelectionMode, offset: 0x30, size: 0x4, def value: None
  int32_t characterSetSelectionMode;

  /// @brief Field characterSequence, offset: 0x38, size: 0x8, def value: None
  ::StringW characterSequence;

  /// @brief Field referencedFontAssetGUID, offset: 0x40, size: 0x8, def value: None
  ::StringW referencedFontAssetGUID;

  /// @brief Field referencedTextAssetGUID, offset: 0x48, size: 0x8, def value: None
  ::StringW referencedTextAssetGUID;

  /// @brief Field fontStyle, offset: 0x50, size: 0x4, def value: None
  int32_t fontStyle;

  /// @brief Field fontStyleModifier, offset: 0x54, size: 0x4, def value: None
  float_t fontStyleModifier;

  /// @brief Field renderMode, offset: 0x58, size: 0x4, def value: None
  int32_t renderMode;

  /// @brief Field includeFontFeatures, offset: 0x5c, size: 0x1, def value: None
  bool includeFontFeatures;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::TMPro::FontAssetCreationSettings, sourceFontFileName) == 0x0, "Offset mismatch!");

static_assert(offsetof(::TMPro::FontAssetCreationSettings, sourceFontFileGUID) == 0x8, "Offset mismatch!");

static_assert(offsetof(::TMPro::FontAssetCreationSettings, faceIndex) == 0x10, "Offset mismatch!");

static_assert(offsetof(::TMPro::FontAssetCreationSettings, pointSizeSamplingMode) == 0x14, "Offset mismatch!");

static_assert(offsetof(::TMPro::FontAssetCreationSettings, pointSize) == 0x18, "Offset mismatch!");

static_assert(offsetof(::TMPro::FontAssetCreationSettings, padding) == 0x1c, "Offset mismatch!");

static_assert(offsetof(::TMPro::FontAssetCreationSettings, paddingMode) == 0x20, "Offset mismatch!");

static_assert(offsetof(::TMPro::FontAssetCreationSettings, packingMode) == 0x24, "Offset mismatch!");

static_assert(offsetof(::TMPro::FontAssetCreationSettings, atlasWidth) == 0x28, "Offset mismatch!");

static_assert(offsetof(::TMPro::FontAssetCreationSettings, atlasHeight) == 0x2c, "Offset mismatch!");

static_assert(offsetof(::TMPro::FontAssetCreationSettings, characterSetSelectionMode) == 0x30, "Offset mismatch!");

static_assert(offsetof(::TMPro::FontAssetCreationSettings, characterSequence) == 0x38, "Offset mismatch!");

static_assert(offsetof(::TMPro::FontAssetCreationSettings, referencedFontAssetGUID) == 0x40, "Offset mismatch!");

static_assert(offsetof(::TMPro::FontAssetCreationSettings, referencedTextAssetGUID) == 0x48, "Offset mismatch!");

static_assert(offsetof(::TMPro::FontAssetCreationSettings, fontStyle) == 0x50, "Offset mismatch!");

static_assert(offsetof(::TMPro::FontAssetCreationSettings, fontStyleModifier) == 0x54, "Offset mismatch!");

static_assert(offsetof(::TMPro::FontAssetCreationSettings, renderMode) == 0x58, "Offset mismatch!");

static_assert(offsetof(::TMPro::FontAssetCreationSettings, includeFontFeatures) == 0x5c, "Offset mismatch!");

static_assert(sizeof(::TMPro::FontAssetCreationSettings) == 0x60, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace TMPro
