#pragma once
// IWYU pragma private; include "UnityEngine/UIElements/StyleRotate.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "UnityEngine/UIElements/zzzz__Rotate_def.hpp"
#include "UnityEngine/UIElements/zzzz__StyleKeyword_def.hpp"
#include "beatsaber-hook/stringw.hpp"
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(StyleRotate)
namespace System {
template <typename T> class IEquatable_1;
}
namespace System {
class Object;
}
namespace UnityEngine::UIElements {
template <typename T> class IStyleValue_1;
}
namespace UnityEngine::UIElements {
struct Rotate;
}
namespace UnityEngine::UIElements {
struct StyleKeyword;
}
// Forward declare root types
namespace UnityEngine::UIElements {
struct StyleRotate;
}
// Write type traits
MARK_VAL_T(::UnityEngine::UIElements::StyleRotate);
DEFINE_IL2CPP_CLASS(::UnityEngine::UIElements::StyleRotate, "UnityEngine.UIElements", "StyleRotate");
// Dependencies UnityEngine.UIElements.Rotate, UnityEngine.UIElements.StyleKeyword
namespace UnityEngine::UIElements {
// Is value type: true
// CS Name: UnityEngine.UIElements.StyleRotate
struct CORDL_TYPE StyleRotate {
public:
  // Declarations
  __declspec(property(get = get_keyword, put = set_keyword)) ::UnityEngine::UIElements::StyleKeyword keyword;

  __declspec(property(get = get_value, put = set_value)) ::UnityEngine::UIElements::Rotate value;

  /// @brief Convert operator to "::System::IEquatable_1<::UnityEngine::UIElements::StyleRotate>"
  constexpr operator ::System::IEquatable_1<::UnityEngine::UIElements::StyleRotate>*();

  /// @brief Convert operator to "::UnityEngine::UIElements::IStyleValue_1<::UnityEngine::UIElements::Rotate>"
  constexpr operator ::UnityEngine::UIElements::IStyleValue_1<::UnityEngine::UIElements::Rotate>*();

  /// @brief Method Equals, addr 0x712f124, size 0xb4, virtual true, abstract: false, final false
  inline bool Equals(::System::Object* obj);

  /// @brief Method Equals, addr 0x712f0c8, size 0x5c, virtual true, abstract: false, final true
  inline bool Equals(::UnityEngine::UIElements::StyleRotate other);

  /// @brief Method GetHashCode, addr 0x712f1d8, size 0x24, virtual true, abstract: false, final false
  inline int32_t GetHashCode();

  /// @brief Method ToString, addr 0x712f1fc, size 0x84, virtual true, abstract: false, final false
  inline ::StringW ToString();

  /// @brief Method .ctor, addr 0x712f034, size 0x10, virtual false, abstract: false, final false
  inline void _ctor(::UnityEngine::UIElements::StyleKeyword keyword);

  /// @brief Method .ctor, addr 0x712eff8, size 0x24, virtual false, abstract: false, final false
  inline void _ctor(::UnityEngine::UIElements::Rotate v);

  /// @brief Method .ctor, addr 0x712f01c, size 0x18, virtual false, abstract: false, final false
  inline void _ctor(::UnityEngine::UIElements::Rotate v, ::UnityEngine::UIElements::StyleKeyword keyword);

  /// @brief Method get_keyword, addr 0x712efe8, size 0x8, virtual true, abstract: false, final true
  inline ::UnityEngine::UIElements::StyleKeyword get_keyword();

  /// @brief Method get_value, addr 0x712eec4, size 0x10c, virtual true, abstract: false, final true
  inline ::UnityEngine::UIElements::Rotate get_value();

  /// @brief Convert to "::System::IEquatable_1<::UnityEngine::UIElements::StyleRotate>"
  constexpr ::System::IEquatable_1<::UnityEngine::UIElements::StyleRotate>* i___System__IEquatable_1___UnityEngine__UIElements__StyleRotate_();

  /// @brief Convert to "::UnityEngine::UIElements::IStyleValue_1<::UnityEngine::UIElements::Rotate>"
  constexpr ::UnityEngine::UIElements::IStyleValue_1<::UnityEngine::UIElements::Rotate>* i___UnityEngine__UIElements__IStyleValue_1___UnityEngine__UIElements__Rotate_();

  /// @brief Method op_Equality, addr 0x712f044, size 0x5c, virtual false, abstract: false, final false
  static inline bool op_Equality(::UnityEngine::UIElements::StyleRotate lhs, ::UnityEngine::UIElements::StyleRotate rhs);

  /// @brief Method op_Implicit, addr 0x712f0a0, size 0x10, virtual false, abstract: false, final false
  static inline ::UnityEngine::UIElements::StyleRotate op_Implicit___UnityEngine__UIElements__StyleRotate(::UnityEngine::UIElements::StyleKeyword keyword);

  /// @brief Method op_Implicit, addr 0x712f0b0, size 0x18, virtual false, abstract: false, final false
  static inline ::UnityEngine::UIElements::StyleRotate op_Implicit___UnityEngine__UIElements__StyleRotate(::UnityEngine::UIElements::Rotate v);

  /// @brief Method set_keyword, addr 0x712eff0, size 0x8, virtual true, abstract: false, final true
  inline void set_keyword(::UnityEngine::UIElements::StyleKeyword value);

  /// @brief Method set_value, addr 0x712efd0, size 0x18, virtual true, abstract: false, final true
  inline void set_value(::UnityEngine::UIElements::Rotate value);

  // Ctor Parameters []
  // @brief default ctor
  constexpr StyleRotate();

  // Ctor Parameters [CppParam { name: "m_Value", ty: "::UnityEngine::UIElements::Rotate", modifiers: "", def_value: None, comment: None }, CppParam { name: "m_Keyword", ty:
  // "::UnityEngine::UIElements::StyleKeyword", modifiers: "", def_value: None, comment: None }]
  constexpr StyleRotate(::UnityEngine::UIElements::Rotate m_Value, ::UnityEngine::UIElements::StyleKeyword m_Keyword) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 5048 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x1c };

  /// [SerializeField]
  /// @brief Field m_Value, offset: 0x0, size: 0x18, def value: None
  ::UnityEngine::UIElements::Rotate m_Value;

  /// [SerializeField]
  /// @brief Field m_Keyword, offset: 0x18, size: 0x4, def value: None
  ::UnityEngine::UIElements::StyleKeyword m_Keyword;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::UIElements::StyleRotate, m_Value) == 0x0, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::StyleRotate, m_Keyword) == 0x18, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::UIElements::StyleRotate) == 0x1c, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::UIElements
