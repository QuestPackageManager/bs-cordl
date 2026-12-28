#pragma once
// IWYU pragma private; include "System/Drawing/Color.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "beatsaber-hook/stringw.hpp"
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(Color)
namespace System {
template <typename T> class IEquatable_1;
}
namespace System {
class Object;
}
// Forward declare root types
namespace System::Drawing {
struct Color;
}
// Write type traits
MARK_VAL_T(::System::Drawing::Color);
DEFINE_IL2CPP_CLASS(::System::Drawing::Color, "System.Drawing", "Color");
// [DebuggerDisplay("{NameAndARGBValue}")]
// [IsReadOnly]
// Dependencies
namespace System::Drawing {
// Is value type: true
// CS Name: System.Drawing.Color
struct CORDL_TYPE Color {
public:
  // Declarations
  __declspec(property(get = get_A)) uint8_t A;

  __declspec(property(get = get_B)) uint8_t B;

  __declspec(property(get = get_G)) uint8_t G;

  __declspec(property(get = get_IsKnownColor)) bool IsKnownColor;

  __declspec(property(get = get_Name)) ::StringW Name;

  __declspec(property(get = get_R)) uint8_t R;

  __declspec(property(get = get_Value)) int64_t Value;

  /// @brief Convert operator to "::System::IEquatable_1<::System::Drawing::Color>"
  constexpr operator ::System::IEquatable_1<::System::Drawing::Color>*();

  /// @brief Method Equals, addr 0x6515a78, size 0x94, virtual true, abstract: false, final false
  inline bool Equals(::System::Object* obj);

  /// @brief Method Equals, addr 0x6515b0c, size 0x44, virtual true, abstract: false, final true
  inline bool Equals(::System::Drawing::Color other);

  /// @brief Method GetHashCode, addr 0x6515b50, size 0xa4, virtual true, abstract: false, final false
  inline int32_t GetHashCode();

  /// @brief Method ToString, addr 0x65157c8, size 0x26c, virtual true, abstract: false, final false
  inline ::StringW ToString();

  /// @brief Method get_A, addr 0x651570c, size 0x14, virtual false, abstract: false, final false
  inline uint8_t get_A();

  /// @brief Method get_B, addr 0x65156fc, size 0x10, virtual false, abstract: false, final false
  inline uint8_t get_B();

  /// @brief Method get_G, addr 0x65156e8, size 0x14, virtual false, abstract: false, final false
  inline uint8_t get_G();

  /// @brief Method get_IsKnownColor, addr 0x6515720, size 0xc, virtual false, abstract: false, final false
  inline bool get_IsKnownColor();

  /// @brief Method get_Name, addr 0x651572c, size 0x9c, virtual false, abstract: false, final false
  inline ::StringW get_Name();

  /// @brief Method get_R, addr 0x65156a0, size 0x14, virtual false, abstract: false, final false
  inline uint8_t get_R();

  /// @brief Method get_Value, addr 0x65156b4, size 0x34, virtual false, abstract: false, final false
  inline int64_t get_Value();

  /// @brief Convert to "::System::IEquatable_1<::System::Drawing::Color>"
  constexpr ::System::IEquatable_1<::System::Drawing::Color>* i___System__IEquatable_1___System__Drawing__Color_();

  /// @brief Method op_Equality, addr 0x6515a34, size 0x44, virtual false, abstract: false, final false
  static inline bool op_Equality(::System::Drawing::Color left, ::System::Drawing::Color right);

  // Ctor Parameters []
  // @brief default ctor
  constexpr Color();

  // Ctor Parameters [CppParam { name: "name", ty: "::StringW", modifiers: "", def_value: None, comment: None }, CppParam { name: "value", ty: "int64_t", modifiers: "", def_value: None, comment: None
  // }, CppParam { name: "knownColor", ty: "int16_t", modifiers: "", def_value: None, comment: None }, CppParam { name: "state", ty: "int16_t", modifiers: "", def_value: None, comment: None }]
  constexpr Color(::StringW name, int64_t value, int16_t knownColor, int16_t state) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 22316 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x18 };

  /// @brief Field name, offset: 0x0, size: 0x8, def value: None
  ::StringW name;

  /// @brief Field value, offset: 0x8, size: 0x8, def value: None
  int64_t value;

  /// @brief Field knownColor, offset: 0x10, size: 0x2, def value: None
  int16_t knownColor;

  /// @brief Field state, offset: 0x12, size: 0x2, def value: None
  int16_t state;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::System::Drawing::Color, name) == 0x0, "Offset mismatch!");

static_assert(offsetof(::System::Drawing::Color, value) == 0x8, "Offset mismatch!");

static_assert(offsetof(::System::Drawing::Color, knownColor) == 0x10, "Offset mismatch!");

static_assert(offsetof(::System::Drawing::Color, state) == 0x12, "Offset mismatch!");

static_assert(sizeof(::System::Drawing::Color) == 0x18, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System::Drawing
