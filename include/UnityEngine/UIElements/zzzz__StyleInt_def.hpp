#pragma once
// IWYU pragma private; include "UnityEngine/UIElements/StyleInt.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "UnityEngine/UIElements/zzzz__StyleKeyword_def.hpp"
#include "beatsaber-hook/stringw.hpp"
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(StyleInt)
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
struct StyleKeyword;
}
// Forward declare root types
namespace UnityEngine::UIElements {
struct StyleInt;
}
// Write type traits
MARK_VAL_T(::UnityEngine::UIElements::StyleInt);
DEFINE_IL2CPP_CLASS(::UnityEngine::UIElements::StyleInt, "UnityEngine.UIElements", "StyleInt");
// Dependencies UnityEngine.UIElements.StyleKeyword
namespace UnityEngine::UIElements {
// Is value type: true
// CS Name: UnityEngine.UIElements.StyleInt
struct CORDL_TYPE StyleInt {
public:
  // Declarations
  __declspec(property(get = get_keyword, put = set_keyword)) ::UnityEngine::UIElements::StyleKeyword keyword;

  __declspec(property(get = get_value, put = set_value)) int32_t value;

  /// @brief Convert operator to "::System::IEquatable_1<::UnityEngine::UIElements::StyleInt>"
  constexpr operator ::System::IEquatable_1<::UnityEngine::UIElements::StyleInt>*();

  /// @brief Convert operator to "::UnityEngine::UIElements::IStyleValue_1<int32_t>"
  constexpr operator ::UnityEngine::UIElements::IStyleValue_1<int32_t>*();

  /// @brief Method Equals, addr 0x712e610, size 0x7c, virtual true, abstract: false, final false
  inline bool Equals(::System::Object* obj);

  /// @brief Method Equals, addr 0x712e600, size 0x10, virtual true, abstract: false, final true
  inline bool Equals(::UnityEngine::UIElements::StyleInt other);

  /// @brief Method GetHashCode, addr 0x712e68c, size 0x14, virtual true, abstract: false, final false
  inline int32_t GetHashCode();

  /// @brief Method ToString, addr 0x712e6a0, size 0x7c, virtual true, abstract: false, final false
  inline ::StringW ToString();

  /// @brief Method .ctor, addr 0x712e5e4, size 0x8, virtual false, abstract: false, final false
  inline void _ctor(::UnityEngine::UIElements::StyleKeyword keyword);

  /// @brief Method .ctor, addr 0x712e5dc, size 0x8, virtual false, abstract: false, final false
  inline void _ctor(int32_t v);

  /// @brief Method .ctor, addr 0x7129e44, size 0x8, virtual false, abstract: false, final false
  inline void _ctor(int32_t v, ::UnityEngine::UIElements::StyleKeyword keyword);

  /// @brief Method get_keyword, addr 0x712e5cc, size 0x8, virtual true, abstract: false, final true
  inline ::UnityEngine::UIElements::StyleKeyword get_keyword();

  /// @brief Method get_value, addr 0x712e5ac, size 0x18, virtual true, abstract: false, final true
  inline int32_t get_value();

  /// @brief Convert to "::System::IEquatable_1<::UnityEngine::UIElements::StyleInt>"
  constexpr ::System::IEquatable_1<::UnityEngine::UIElements::StyleInt>* i___System__IEquatable_1___UnityEngine__UIElements__StyleInt_();

  /// @brief Convert to "::UnityEngine::UIElements::IStyleValue_1<int32_t>"
  constexpr ::UnityEngine::UIElements::IStyleValue_1<int32_t>* i___UnityEngine__UIElements__IStyleValue_1_int32_t_();

  /// @brief Method op_Equality, addr 0x712e5ec, size 0xc, virtual false, abstract: false, final false
  static inline bool op_Equality(::UnityEngine::UIElements::StyleInt lhs, ::UnityEngine::UIElements::StyleInt rhs);

  /// @brief Method op_Implicit, addr 0x7129e4c, size 0x8, virtual false, abstract: false, final false
  static inline ::UnityEngine::UIElements::StyleInt op_Implicit___UnityEngine__UIElements__StyleInt(::UnityEngine::UIElements::StyleKeyword keyword);

  /// @brief Method op_Implicit, addr 0x712e5f8, size 0x8, virtual false, abstract: false, final false
  static inline ::UnityEngine::UIElements::StyleInt op_Implicit___UnityEngine__UIElements__StyleInt(int32_t v);

  /// @brief Method set_keyword, addr 0x712e5d4, size 0x8, virtual true, abstract: false, final true
  inline void set_keyword(::UnityEngine::UIElements::StyleKeyword value);

  /// @brief Method set_value, addr 0x712e5c4, size 0x8, virtual true, abstract: false, final true
  inline void set_value(int32_t value);

  // Ctor Parameters []
  // @brief default ctor
  constexpr StyleInt();

  // Ctor Parameters [CppParam { name: "m_Value", ty: "int32_t", modifiers: "", def_value: None, comment: None }, CppParam { name: "m_Keyword", ty: "::UnityEngine::UIElements::StyleKeyword",
  // modifiers: "", def_value: None, comment: None }]
  constexpr StyleInt(int32_t m_Value, ::UnityEngine::UIElements::StyleKeyword m_Keyword) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 5043 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x8 };

  /// [SerializeField]
  /// @brief Field m_Value, offset: 0x0, size: 0x4, def value: None
  int32_t m_Value;

  /// [SerializeField]
  /// @brief Field m_Keyword, offset: 0x4, size: 0x4, def value: None
  ::UnityEngine::UIElements::StyleKeyword m_Keyword;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::UIElements::StyleInt, m_Value) == 0x0, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::StyleInt, m_Keyword) == 0x4, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::UIElements::StyleInt) == 0x8, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::UIElements
