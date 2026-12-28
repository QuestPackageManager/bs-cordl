#pragma once
// IWYU pragma private; include "UnityEngine/TextAreaAttribute.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "UnityEngine/zzzz__PropertyAttribute_def.hpp"
#include <cstdint>
CORDL_MODULE_EXPORT(TextAreaAttribute)
// Forward declare root types
namespace UnityEngine {
class TextAreaAttribute;
}
// Write type traits
MARK_REF_T(::UnityEngine::TextAreaAttribute*);
DEFINE_IL2CPP_CLASS(::UnityEngine::TextAreaAttribute*, "UnityEngine", "TextAreaAttribute");
// [AttributeUsage((System.AttributeTargets)384, Inherited = true, AllowMultiple = false)]
// Dependencies UnityEngine.PropertyAttribute
namespace UnityEngine {
// Is value type: false
// CS Name: UnityEngine.TextAreaAttribute
class CORDL_TYPE TextAreaAttribute : public ::UnityEngine::PropertyAttribute {
public:
  // Declarations
  /// @brief Field maxLines, offset 0x1c, size 0x4
  __declspec(property(get = __cordl_internal_get_maxLines, put = __cordl_internal_set_maxLines)) int32_t maxLines;

  /// @brief Field minLines, offset 0x18, size 0x4
  __declspec(property(get = __cordl_internal_get_minLines, put = __cordl_internal_set_minLines)) int32_t minLines;

  static inline ::UnityEngine::TextAreaAttribute* New_ctor();

  static inline ::UnityEngine::TextAreaAttribute* New_ctor(int32_t minLines, int32_t maxLines);

  constexpr int32_t const& __cordl_internal_get_maxLines() const;

  constexpr int32_t& __cordl_internal_get_maxLines();

  constexpr int32_t const& __cordl_internal_get_minLines() const;

  constexpr int32_t& __cordl_internal_get_minLines();

  constexpr void __cordl_internal_set_maxLines(int32_t value);

  constexpr void __cordl_internal_set_minLines(int32_t value);

  /// @brief Method .ctor, addr 0x6f57250, size 0x10, virtual false, abstract: false, final false
  inline void _ctor();

  /// @brief Method .ctor, addr 0x6f57260, size 0xc, virtual false, abstract: false, final false
  inline void _ctor(int32_t minLines, int32_t maxLines);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr TextAreaAttribute();

public:
  // Ctor Parameters [CppParam { name: "", ty: "TextAreaAttribute", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  TextAreaAttribute(TextAreaAttribute&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "TextAreaAttribute", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  TextAreaAttribute(TextAreaAttribute const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 9875 };

  /// @brief Field minLines, offset: 0x18, size: 0x4, def value: None
  int32_t ___minLines;

  /// @brief Field maxLines, offset: 0x1c, size: 0x4, def value: None
  int32_t ___maxLines;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::TextAreaAttribute, ___minLines) == 0x18, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::TextAreaAttribute, ___maxLines) == 0x1c, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::TextAreaAttribute) == 0x20, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine
