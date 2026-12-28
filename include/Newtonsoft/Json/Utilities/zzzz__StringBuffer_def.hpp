#pragma once
// IWYU pragma private; include "Newtonsoft/Json/Utilities/StringBuffer.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "beatsaber-hook/arrayw.hpp"
#include "beatsaber-hook/stringw.hpp"
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(StringBuffer)
namespace Newtonsoft::Json {
template <typename T> class IArrayPool_1;
}
// Forward declare root types
namespace Newtonsoft::Json::Utilities {
struct StringBuffer;
}
// Write type traits
MARK_VAL_T(::Newtonsoft::Json::Utilities::StringBuffer);
DEFINE_IL2CPP_CLASS(::Newtonsoft::Json::Utilities::StringBuffer, "Newtonsoft.Json.Utilities", "StringBuffer");
// [NullableContext(2)]
// [Nullable(0)]
// Dependencies
namespace Newtonsoft::Json::Utilities {
// Is value type: true
// CS Name: Newtonsoft.Json.Utilities.StringBuffer
struct CORDL_TYPE StringBuffer {
public:
  // Declarations
  __declspec(property(get = get_InternalBuffer)) ::ArrayW<char16_t> InternalBuffer;

  __declspec(property(get = get_IsEmpty)) bool IsEmpty;

  __declspec(property(get = get_Position, put = set_Position)) int32_t Position;

  /// @brief Method Append, addr 0x61711a0, size 0x7c, virtual false, abstract: false, final false
  inline void Append(::Newtonsoft::Json::IArrayPool_1<char16_t>* bufferPool, char16_t value);

  /// [NullableContext(1)]
  /// @brief Method Append, addr 0x6171288, size 0x80, virtual false, abstract: false, final false
  inline void Append(/* [Nullable(2)] */ ::Newtonsoft::Json::IArrayPool_1<char16_t>* bufferPool, ::ArrayW<char16_t> buffer, int32_t startIndex, int32_t count);

  /// @brief Method Clear, addr 0x6171308, size 0x30, virtual false, abstract: false, final false
  inline void Clear(::Newtonsoft::Json::IArrayPool_1<char16_t>* bufferPool);

  /// @brief Method EnsureSize, addr 0x617121c, size 0x6c, virtual false, abstract: false, final false
  inline void EnsureSize(::Newtonsoft::Json::IArrayPool_1<char16_t>* bufferPool, int32_t appendLength);

  /// [NullableContext(1)]
  /// @brief Method ToString, addr 0x6171338, size 0x10, virtual true, abstract: false, final false
  inline ::StringW ToString();

  /// [NullableContext(1)]
  /// @brief Method ToString, addr 0x6171348, size 0x8, virtual false, abstract: false, final false
  inline ::StringW ToString(int32_t start, int32_t length);

  /// [NullableContext(1)]
  /// @brief Method .ctor, addr 0x6171194, size 0xc, virtual false, abstract: false, final false
  inline void _ctor(::ArrayW<char16_t> buffer);

  /// @brief Method .ctor, addr 0x617116c, size 0x28, virtual false, abstract: false, final false
  inline void _ctor(::Newtonsoft::Json::IArrayPool_1<char16_t>* bufferPool, int32_t initalSize);

  /// @brief Method get_InternalBuffer, addr 0x6171350, size 0x8, virtual false, abstract: false, final false
  inline ::ArrayW<char16_t> get_InternalBuffer();

  /// @brief Method get_IsEmpty, addr 0x617115c, size 0x10, virtual false, abstract: false, final false
  inline bool get_IsEmpty();

  /// @brief Method get_Position, addr 0x617114c, size 0x8, virtual false, abstract: false, final false
  inline int32_t get_Position();

  /// @brief Method set_Position, addr 0x6171154, size 0x8, virtual false, abstract: false, final false
  inline void set_Position(int32_t value);

  // Ctor Parameters []
  // @brief default ctor
  constexpr StringBuffer();

  // Ctor Parameters [CppParam { name: "_buffer", ty: "::ArrayW<char16_t>", modifiers: "", def_value: None, comment: None }, CppParam { name: "_position", ty: "int32_t", modifiers: "", def_value:
  // None, comment: None }]
  constexpr StringBuffer(::ArrayW<char16_t> _buffer, int32_t _position) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 13703 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x10 };

  /// @brief Field _buffer, offset: 0x0, size: 0x8, def value: None
  ::ArrayW<char16_t> _buffer;

  /// @brief Field _position, offset: 0x8, size: 0x4, def value: None
  int32_t _position;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::Newtonsoft::Json::Utilities::StringBuffer, _buffer) == 0x0, "Offset mismatch!");

static_assert(offsetof(::Newtonsoft::Json::Utilities::StringBuffer, _position) == 0x8, "Offset mismatch!");

static_assert(sizeof(::Newtonsoft::Json::Utilities::StringBuffer) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Newtonsoft::Json::Utilities
