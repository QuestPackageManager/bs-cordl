#pragma once
// IWYU pragma private; include "UnityEngine/UIElements/StyleFontDefinition.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "UnityEngine/UIElements/zzzz__FontDefinition_def.hpp"
#include "UnityEngine/UIElements/zzzz__StyleKeyword_def.hpp"
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(StyleFontDefinition)
namespace System {
template <typename T> class IEquatable_1;
}
namespace System {
class Object;
}
namespace UnityEngine::TextCore::Text {
class FontAsset;
}
namespace UnityEngine::UIElements {
struct FontDefinition;
}
namespace UnityEngine::UIElements {
template <typename T> class IStyleValue_1;
}
namespace UnityEngine::UIElements {
struct StyleKeyword;
}
namespace UnityEngine {
class Font;
}
// Forward declare root types
namespace UnityEngine::UIElements {
struct StyleFontDefinition;
}
// Write type traits
MARK_VAL_T(::UnityEngine::UIElements::StyleFontDefinition);
DEFINE_IL2CPP_CLASS(::UnityEngine::UIElements::StyleFontDefinition, "UnityEngine.UIElements", "StyleFontDefinition");
// Dependencies UnityEngine.UIElements.FontDefinition, UnityEngine.UIElements.StyleKeyword
namespace UnityEngine::UIElements {
// Is value type: true
// CS Name: UnityEngine.UIElements.StyleFontDefinition
struct CORDL_TYPE StyleFontDefinition {
public:
  // Declarations
  __declspec(property(get = get_keyword, put = set_keyword)) ::UnityEngine::UIElements::StyleKeyword keyword;

  __declspec(property(get = get_value, put = set_value)) ::UnityEngine::UIElements::FontDefinition value;

  /// @brief Convert operator to "::System::IEquatable_1<::UnityEngine::UIElements::StyleFontDefinition>"
  constexpr operator ::System::IEquatable_1<::UnityEngine::UIElements::StyleFontDefinition>*();

  /// @brief Convert operator to "::UnityEngine::UIElements::IStyleValue_1<::UnityEngine::UIElements::FontDefinition>"
  constexpr operator ::UnityEngine::UIElements::IStyleValue_1<::UnityEngine::UIElements::FontDefinition>*();

  /// @brief Method Equals, addr 0x712e4f4, size 0x94, virtual true, abstract: false, final false
  inline bool Equals(::System::Object* obj);

  /// @brief Method Equals, addr 0x712e4c8, size 0x2c, virtual true, abstract: false, final true
  inline bool Equals(::UnityEngine::UIElements::StyleFontDefinition other);

  /// @brief Method GetHashCode, addr 0x712e588, size 0x24, virtual true, abstract: false, final false
  inline int32_t GetHashCode();

  /// @brief Method .ctor, addr 0x712e498, size 0xc, virtual false, abstract: false, final false
  inline void _ctor(::UnityEngine::Font* f);

  /// @brief Method .ctor, addr 0x712e4a4, size 0xc, virtual false, abstract: false, final false
  inline void _ctor(::UnityEngine::Font* f, ::UnityEngine::UIElements::StyleKeyword keyword);

  /// @brief Method .ctor, addr 0x712e480, size 0xc, virtual false, abstract: false, final false
  inline void _ctor(::UnityEngine::TextCore::Text::FontAsset* f);

  /// @brief Method .ctor, addr 0x712e48c, size 0xc, virtual false, abstract: false, final false
  inline void _ctor(::UnityEngine::TextCore::Text::FontAsset* f, ::UnityEngine::UIElements::StyleKeyword keyword);

  /// @brief Method .ctor, addr 0x712e468, size 0xc, virtual false, abstract: false, final false
  inline void _ctor(::UnityEngine::UIElements::FontDefinition f);

  /// @brief Method .ctor, addr 0x712e474, size 0xc, virtual false, abstract: false, final false
  inline void _ctor(::UnityEngine::UIElements::FontDefinition f, ::UnityEngine::UIElements::StyleKeyword keyword);

  /// @brief Method .ctor, addr 0x712e4b0, size 0xc, virtual false, abstract: false, final false
  inline void _ctor(::UnityEngine::UIElements::StyleKeyword keyword);

  /// @brief Method .ctor, addr 0x712a48c, size 0x30, virtual false, abstract: false, final false
  inline void _ctor(::System::Object* obj, ::UnityEngine::UIElements::StyleKeyword keyword);

  /// @brief Method get_keyword, addr 0x712e458, size 0x8, virtual true, abstract: false, final true
  inline ::UnityEngine::UIElements::StyleKeyword get_keyword();

  /// @brief Method get_value, addr 0x712e430, size 0x1c, virtual true, abstract: false, final true
  inline ::UnityEngine::UIElements::FontDefinition get_value();

  /// @brief Convert to "::System::IEquatable_1<::UnityEngine::UIElements::StyleFontDefinition>"
  constexpr ::System::IEquatable_1<::UnityEngine::UIElements::StyleFontDefinition>* i___System__IEquatable_1___UnityEngine__UIElements__StyleFontDefinition_();

  /// @brief Convert to "::UnityEngine::UIElements::IStyleValue_1<::UnityEngine::UIElements::FontDefinition>"
  constexpr ::UnityEngine::UIElements::IStyleValue_1<::UnityEngine::UIElements::FontDefinition>* i___UnityEngine__UIElements__IStyleValue_1___UnityEngine__UIElements__FontDefinition_();

  /// @brief Method op_Implicit, addr 0x712e4bc, size 0xc, virtual false, abstract: false, final false
  static inline ::UnityEngine::UIElements::StyleFontDefinition op_Implicit___UnityEngine__UIElements__StyleFontDefinition(::UnityEngine::UIElements::FontDefinition f);

  /// @brief Method op_Implicit, addr 0x712a4bc, size 0x14, virtual false, abstract: false, final false
  static inline ::UnityEngine::UIElements::StyleFontDefinition op_Implicit___UnityEngine__UIElements__StyleFontDefinition(::UnityEngine::UIElements::StyleKeyword keyword);

  /// @brief Method set_keyword, addr 0x712e460, size 0x8, virtual true, abstract: false, final true
  inline void set_keyword(::UnityEngine::UIElements::StyleKeyword value);

  /// @brief Method set_value, addr 0x712e44c, size 0xc, virtual true, abstract: false, final true
  inline void set_value(::UnityEngine::UIElements::FontDefinition value);

  // Ctor Parameters []
  // @brief default ctor
  constexpr StyleFontDefinition();

  // Ctor Parameters [CppParam { name: "m_Keyword", ty: "::UnityEngine::UIElements::StyleKeyword", modifiers: "", def_value: None, comment: None }, CppParam { name: "m_Value", ty:
  // "::UnityEngine::UIElements::FontDefinition", modifiers: "", def_value: None, comment: None }]
  constexpr StyleFontDefinition(::UnityEngine::UIElements::StyleKeyword m_Keyword, ::UnityEngine::UIElements::FontDefinition m_Value) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 5042 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x18 };

  /// [SerializeField]
  /// @brief Field m_Keyword, offset: 0x0, size: 0x4, def value: None
  ::UnityEngine::UIElements::StyleKeyword m_Keyword;

  /// [SerializeField]
  /// @brief Field m_Value, offset: 0x8, size: 0x10, def value: None
  ::UnityEngine::UIElements::FontDefinition m_Value;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::UIElements::StyleFontDefinition, m_Keyword) == 0x0, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::StyleFontDefinition, m_Value) == 0x8, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::UIElements::StyleFontDefinition) == 0x18, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::UIElements
