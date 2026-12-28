#pragma once
// IWYU pragma private; include "UnityEngine/TextCore/GlyphRect.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(GlyphRect)
namespace System {
template <typename T> class IEquatable_1;
}
namespace System {
class Object;
}
// Forward declare root types
namespace UnityEngine::TextCore {
struct GlyphRect;
}
// Write type traits
MARK_VAL_T(::UnityEngine::TextCore::GlyphRect);
DEFINE_IL2CPP_CLASS(::UnityEngine::TextCore::GlyphRect, "UnityEngine.TextCore", "GlyphRect");
// [UsedByNativeCode]
// Dependencies
namespace UnityEngine::TextCore {
// Is value type: true
// CS Name: UnityEngine.TextCore.GlyphRect
struct CORDL_TYPE GlyphRect {
public:
  // Declarations
  __declspec(property(get = get_height)) int32_t height;

  /// @brief Field s_ZeroGlyphRect, offset 0xffffffff, size 0x10
  __declspec(property(get = getStaticF_s_ZeroGlyphRect, put = setStaticF_s_ZeroGlyphRect)) ::UnityEngine::TextCore::GlyphRect s_ZeroGlyphRect;

  __declspec(property(get = get_width)) int32_t width;

  __declspec(property(get = get_x)) int32_t x;

  __declspec(property(get = get_y)) int32_t y;

  /// @brief Convert operator to "::System::IEquatable_1<::UnityEngine::TextCore::GlyphRect>"
  constexpr operator ::System::IEquatable_1<::UnityEngine::TextCore::GlyphRect>*();

  /// @brief Method Equals, addr 0x7040a30, size 0x70, virtual true, abstract: false, final false
  inline bool Equals(::System::Object* obj);

  /// @brief Method Equals, addr 0x7040aa0, size 0x8c, virtual true, abstract: false, final true
  inline bool Equals(::UnityEngine::TextCore::GlyphRect other);

  /// @brief Method GetHashCode, addr 0x70409cc, size 0x64, virtual true, abstract: false, final false
  inline int32_t GetHashCode();

  /// @brief Method .ctor, addr 0x70409c0, size 0xc, virtual false, abstract: false, final false
  inline void _ctor(int32_t x, int32_t y, int32_t width, int32_t height);

  static inline ::UnityEngine::TextCore::GlyphRect getStaticF_s_ZeroGlyphRect();

  /// @brief Method get_height, addr 0x704095c, size 0x8, virtual false, abstract: false, final false
  inline int32_t get_height();

  /// @brief Method get_width, addr 0x7040954, size 0x8, virtual false, abstract: false, final false
  inline int32_t get_width();

  /// @brief Method get_x, addr 0x7040944, size 0x8, virtual false, abstract: false, final false
  inline int32_t get_x();

  /// @brief Method get_y, addr 0x704094c, size 0x8, virtual false, abstract: false, final false
  inline int32_t get_y();

  /// @brief Method get_zero, addr 0x7040964, size 0x5c, virtual false, abstract: false, final false
  static inline ::UnityEngine::TextCore::GlyphRect get_zero();

  /// @brief Convert to "::System::IEquatable_1<::UnityEngine::TextCore::GlyphRect>"
  constexpr ::System::IEquatable_1<::UnityEngine::TextCore::GlyphRect>* i___System__IEquatable_1___UnityEngine__TextCore__GlyphRect_();

  static inline void setStaticF_s_ZeroGlyphRect(::UnityEngine::TextCore::GlyphRect value);

  // Ctor Parameters []
  // @brief default ctor
  constexpr GlyphRect();

  // Ctor Parameters [CppParam { name: "m_X", ty: "int32_t", modifiers: "", def_value: None, comment: None }, CppParam { name: "m_Y", ty: "int32_t", modifiers: "", def_value: None, comment: None },
  // CppParam { name: "m_Width", ty: "int32_t", modifiers: "", def_value: None, comment: None }, CppParam { name: "m_Height", ty: "int32_t", modifiers: "", def_value: None, comment: None }]
  constexpr GlyphRect(int32_t m_X, int32_t m_Y, int32_t m_Width, int32_t m_Height) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 22964 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x10 };

  /// [SerializeField]
  /// [NativeName("x")]
  /// @brief Field m_X, offset: 0x0, size: 0x4, def value: None
  int32_t m_X;

  /// [SerializeField]
  /// [NativeName("y")]
  /// @brief Field m_Y, offset: 0x4, size: 0x4, def value: None
  int32_t m_Y;

  /// [SerializeField]
  /// [NativeName("width")]
  /// @brief Field m_Width, offset: 0x8, size: 0x4, def value: None
  int32_t m_Width;

  /// [SerializeField]
  /// [NativeName("height")]
  /// @brief Field m_Height, offset: 0xc, size: 0x4, def value: None
  int32_t m_Height;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::TextCore::GlyphRect, m_X) == 0x0, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::TextCore::GlyphRect, m_Y) == 0x4, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::TextCore::GlyphRect, m_Width) == 0x8, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::TextCore::GlyphRect, m_Height) == 0xc, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::TextCore::GlyphRect) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::TextCore
