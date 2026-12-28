#pragma once
// IWYU pragma private; include "UnityEngine/UIElements/StyleBackground.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "UnityEngine/UIElements/zzzz__Background_def.hpp"
#include "UnityEngine/UIElements/zzzz__StyleKeyword_def.hpp"
#include "beatsaber-hook/stringw.hpp"
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(StyleBackground)
namespace System {
template <typename T> class IEquatable_1;
}
namespace System {
class Object;
}
namespace UnityEngine::UIElements {
struct Background;
}
namespace UnityEngine::UIElements {
template <typename T> class IStyleValue_1;
}
namespace UnityEngine::UIElements {
struct StyleKeyword;
}
namespace UnityEngine::UIElements {
class VectorImage;
}
namespace UnityEngine {
class Sprite;
}
namespace UnityEngine {
class Texture2D;
}
// Forward declare root types
namespace UnityEngine::UIElements {
struct StyleBackground;
}
// Write type traits
MARK_VAL_T(::UnityEngine::UIElements::StyleBackground);
DEFINE_IL2CPP_CLASS(::UnityEngine::UIElements::StyleBackground, "UnityEngine.UIElements", "StyleBackground");
// Dependencies UnityEngine.UIElements.Background, UnityEngine.UIElements.StyleKeyword
namespace UnityEngine::UIElements {
// Is value type: true
// CS Name: UnityEngine.UIElements.StyleBackground
struct CORDL_TYPE StyleBackground {
public:
  // Declarations
  __declspec(property(get = get_keyword, put = set_keyword)) ::UnityEngine::UIElements::StyleKeyword keyword;

  __declspec(property(get = get_value, put = set_value)) ::UnityEngine::UIElements::Background value;

  /// @brief Convert operator to "::System::IEquatable_1<::UnityEngine::UIElements::StyleBackground>"
  constexpr operator ::System::IEquatable_1<::UnityEngine::UIElements::StyleBackground>*();

  /// @brief Convert operator to "::UnityEngine::UIElements::IStyleValue_1<::UnityEngine::UIElements::Background>"
  constexpr operator ::UnityEngine::UIElements::IStyleValue_1<::UnityEngine::UIElements::Background>*();

  /// @brief Method Equals, addr 0x712d170, size 0xa8, virtual true, abstract: false, final false
  inline bool Equals(::System::Object* obj);

  /// @brief Method Equals, addr 0x712d120, size 0x50, virtual true, abstract: false, final true
  inline bool Equals(::UnityEngine::UIElements::StyleBackground other);

  /// @brief Method GetHashCode, addr 0x712d218, size 0x28, virtual true, abstract: false, final false
  inline int32_t GetHashCode();

  /// @brief Method ToString, addr 0x712d240, size 0x84, virtual true, abstract: false, final false
  inline ::StringW ToString();

  /// @brief Method .ctor, addr 0x712d0b0, size 0x10, virtual false, abstract: false, final false
  inline void _ctor(::UnityEngine::UIElements::StyleKeyword keyword);

  /// @brief Method .ctor, addr 0x712a18c, size 0x40, virtual false, abstract: false, final false
  inline void _ctor(::UnityEngine::Sprite* v, ::UnityEngine::UIElements::StyleKeyword keyword);

  /// @brief Method .ctor, addr 0x712a14c, size 0x40, virtual false, abstract: false, final false
  inline void _ctor(::UnityEngine::Texture2D* v, ::UnityEngine::UIElements::StyleKeyword keyword);

  /// @brief Method .ctor, addr 0x712d088, size 0x18, virtual false, abstract: false, final false
  inline void _ctor(::UnityEngine::UIElements::Background v);

  /// @brief Method .ctor, addr 0x712d0a0, size 0x10, virtual false, abstract: false, final false
  inline void _ctor(::UnityEngine::UIElements::Background v, ::UnityEngine::UIElements::StyleKeyword keyword);

  /// @brief Method .ctor, addr 0x712a1cc, size 0x40, virtual false, abstract: false, final false
  inline void _ctor(::UnityEngine::UIElements::VectorImage* v, ::UnityEngine::UIElements::StyleKeyword keyword);

  /// @brief Method get_keyword, addr 0x712d078, size 0x8, virtual true, abstract: false, final true
  inline ::UnityEngine::UIElements::StyleKeyword get_keyword();

  /// @brief Method get_value, addr 0x712d038, size 0x30, virtual true, abstract: false, final true
  inline ::UnityEngine::UIElements::Background get_value();

  /// @brief Convert to "::System::IEquatable_1<::UnityEngine::UIElements::StyleBackground>"
  constexpr ::System::IEquatable_1<::UnityEngine::UIElements::StyleBackground>* i___System__IEquatable_1___UnityEngine__UIElements__StyleBackground_();

  /// @brief Convert to "::UnityEngine::UIElements::IStyleValue_1<::UnityEngine::UIElements::Background>"
  constexpr ::UnityEngine::UIElements::IStyleValue_1<::UnityEngine::UIElements::Background>* i___UnityEngine__UIElements__IStyleValue_1___UnityEngine__UIElements__Background_();

  /// @brief Method op_Equality, addr 0x712d0c0, size 0x50, virtual false, abstract: false, final false
  static inline bool op_Equality(::UnityEngine::UIElements::StyleBackground lhs, ::UnityEngine::UIElements::StyleBackground rhs);

  /// @brief Method op_Implicit, addr 0x712a20c, size 0x10, virtual false, abstract: false, final false
  static inline ::UnityEngine::UIElements::StyleBackground op_Implicit___UnityEngine__UIElements__StyleBackground(::UnityEngine::UIElements::StyleKeyword keyword);

  /// @brief Method op_Implicit, addr 0x712d110, size 0x10, virtual false, abstract: false, final false
  static inline ::UnityEngine::UIElements::StyleBackground op_Implicit___UnityEngine__UIElements__StyleBackground(::UnityEngine::UIElements::Background v);

  /// @brief Method set_keyword, addr 0x712d080, size 0x8, virtual true, abstract: false, final true
  inline void set_keyword(::UnityEngine::UIElements::StyleKeyword value);

  /// @brief Method set_value, addr 0x712d068, size 0x10, virtual true, abstract: false, final true
  inline void set_value(::UnityEngine::UIElements::Background value);

  // Ctor Parameters []
  // @brief default ctor
  constexpr StyleBackground();

  // Ctor Parameters [CppParam { name: "m_Value", ty: "::UnityEngine::UIElements::Background", modifiers: "", def_value: None, comment: None }, CppParam { name: "m_Keyword", ty:
  // "::UnityEngine::UIElements::StyleKeyword", modifiers: "", def_value: None, comment: None }]
  constexpr StyleBackground(::UnityEngine::UIElements::Background m_Value, ::UnityEngine::UIElements::StyleKeyword m_Keyword) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 5031 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x28 };

  /// [SerializeField]
  /// @brief Field m_Value, offset: 0x0, size: 0x20, def value: None
  ::UnityEngine::UIElements::Background m_Value;

  /// [SerializeField]
  /// @brief Field m_Keyword, offset: 0x20, size: 0x4, def value: None
  ::UnityEngine::UIElements::StyleKeyword m_Keyword;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::UIElements::StyleBackground, m_Value) == 0x0, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::StyleBackground, m_Keyword) == 0x20, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::UIElements::StyleBackground) == 0x28, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::UIElements
