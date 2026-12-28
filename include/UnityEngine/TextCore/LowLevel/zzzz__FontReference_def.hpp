#pragma once
// IWYU pragma private; include "UnityEngine/TextCore/LowLevel/FontReference.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "beatsaber-hook/stringw.hpp"
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(FontReference)
// Forward declare root types
namespace UnityEngine::TextCore::LowLevel {
struct FontReference;
}
// Write type traits
MARK_VAL_T(::UnityEngine::TextCore::LowLevel::FontReference);
DEFINE_IL2CPP_CLASS(::UnityEngine::TextCore::LowLevel::FontReference, "UnityEngine.TextCore.LowLevel", "FontReference");
// [VisibleToOtherModules(new[] { "UnityEngine.TextCoreTextEngineModule" })]
// [UsedByNativeCode]
// [DebuggerDisplay("{familyName} - {styleName}")]
// Dependencies
namespace UnityEngine::TextCore::LowLevel {
// Is value type: true
// CS Name: UnityEngine.TextCore.LowLevel.FontReference
struct CORDL_TYPE FontReference {
public:
  // Declarations
  // Ctor Parameters []
  // @brief default ctor
  constexpr FontReference();

  // Ctor Parameters [CppParam { name: "familyName", ty: "::StringW", modifiers: "", def_value: None, comment: None }, CppParam { name: "styleName", ty: "::StringW", modifiers: "", def_value: None,
  // comment: None }, CppParam { name: "faceIndex", ty: "int32_t", modifiers: "", def_value: None, comment: None }, CppParam { name: "filePath", ty: "::StringW", modifiers: "", def_value: None,
  // comment: None }]
  constexpr FontReference(::StringW familyName, ::StringW styleName, int32_t faceIndex, ::StringW filePath) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 22972 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x20 };

  /// @brief Field familyName, offset: 0x0, size: 0x8, def value: None
  ::StringW familyName;

  /// @brief Field styleName, offset: 0x8, size: 0x8, def value: None
  ::StringW styleName;

  /// @brief Field faceIndex, offset: 0x10, size: 0x4, def value: None
  int32_t faceIndex;

  /// @brief Field filePath, offset: 0x18, size: 0x8, def value: None
  ::StringW filePath;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::TextCore::LowLevel::FontReference, familyName) == 0x0, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::TextCore::LowLevel::FontReference, styleName) == 0x8, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::TextCore::LowLevel::FontReference, faceIndex) == 0x10, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::TextCore::LowLevel::FontReference, filePath) == 0x18, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::TextCore::LowLevel::FontReference) == 0x20, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::TextCore::LowLevel
