#pragma once
// IWYU pragma private; include "Newtonsoft/Json/Utilities/BufferUtils.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
#include "beatsaber-hook/arrayw.hpp"
#include <cstdint>
CORDL_MODULE_EXPORT(BufferUtils)
namespace Newtonsoft::Json {
template <typename T> class IArrayPool_1;
}
// Forward declare root types
namespace Newtonsoft::Json::Utilities {
class BufferUtils;
}
// Write type traits
MARK_REF_T(::Newtonsoft::Json::Utilities::BufferUtils*);
DEFINE_IL2CPP_CLASS(::Newtonsoft::Json::Utilities::BufferUtils*, "Newtonsoft.Json.Utilities", "BufferUtils");
// [NullableContext(2)]
// [Nullable(0)]
// Dependencies System.Object
namespace Newtonsoft::Json::Utilities {
// Is value type: false
// CS Name: Newtonsoft.Json.Utilities.BufferUtils
class CORDL_TYPE BufferUtils : public ::System::Object {
public:
  // Declarations
  /// @brief Method EnsureBufferSize, addr 0x61678a4, size 0x144, virtual false, abstract: false, final false
  static inline ::ArrayW<char16_t> EnsureBufferSize(::Newtonsoft::Json::IArrayPool_1<char16_t>* bufferPool, int32_t size, ::ArrayW<char16_t> buffer);

  /// [NullableContext(1)]
  /// @brief Method RentBuffer, addr 0x6167708, size 0xdc, virtual false, abstract: false, final false
  static inline ::ArrayW<char16_t> RentBuffer(/* [Nullable(2)] */ ::Newtonsoft::Json::IArrayPool_1<char16_t>* bufferPool, int32_t minSize);

  /// @brief Method ReturnBuffer, addr 0x61677e4, size 0xc0, virtual false, abstract: false, final false
  static inline void ReturnBuffer(::Newtonsoft::Json::IArrayPool_1<char16_t>* bufferPool, ::ArrayW<char16_t> buffer);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr BufferUtils();

public:
  // Ctor Parameters [CppParam { name: "", ty: "BufferUtils", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  BufferUtils(BufferUtils&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "BufferUtils", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  BufferUtils(BufferUtils const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 13673 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::Newtonsoft::Json::Utilities::BufferUtils) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Newtonsoft::Json::Utilities
