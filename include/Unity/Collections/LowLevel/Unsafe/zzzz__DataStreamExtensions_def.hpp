#pragma once
// IWYU pragma private; include "Unity/Collections/LowLevel/Unsafe/DataStreamExtensions.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
#include <cstdint>
CORDL_MODULE_EXPORT(DataStreamExtensions)
namespace Unity::Collections {
struct DataStreamReader;
}
namespace Unity::Collections {
struct DataStreamWriter;
}
namespace Unity::Collections {
struct StreamCompressionModel;
}
// Forward declare root types
namespace Unity::Collections::LowLevel::Unsafe {
class DataStreamExtensions;
}
// Write type traits
MARK_REF_T(::Unity::Collections::LowLevel::Unsafe::DataStreamExtensions*);
DEFINE_IL2CPP_CLASS(::Unity::Collections::LowLevel::Unsafe::DataStreamExtensions*, "Unity.Collections.LowLevel.Unsafe", "DataStreamExtensions");
// [Extension]
// [GenerateTestsForBurstCompatibility]
// Dependencies System.Object
namespace Unity::Collections::LowLevel::Unsafe {
// Is value type: false
// CS Name: Unity.Collections.LowLevel.Unsafe.DataStreamExtensions
class CORDL_TYPE DataStreamExtensions : public ::System::Object {
public:
  // Declarations
  /// @brief Method Create, addr 0x691b070, size 0x94, virtual false, abstract: false, final false
  static inline ::Unity::Collections::DataStreamWriter Create(uint8_t* data, int32_t length);

  /// [Extension]
  /// @brief Method GetUnsafeReadOnlyPtr, addr 0x691b2c0, size 0x8, virtual false, abstract: false, final false
  static inline void* GetUnsafeReadOnlyPtr(::by_ref<::Unity::Collections::DataStreamReader> reader);

  /// [Extension]
  /// @brief Method ReadBytesUnsafe, addr 0x691b168, size 0x64, virtual false, abstract: false, final false
  static inline void ReadBytesUnsafe(::by_ref<::Unity::Collections::DataStreamReader> reader, uint8_t* data, int32_t length);

  /// [Extension]
  /// @brief Method ReadFixedStringUnsafe, addr 0x691b1cc, size 0x64, virtual false, abstract: false, final false
  static inline uint16_t ReadFixedStringUnsafe(::by_ref<::Unity::Collections::DataStreamReader> reader, uint8_t* data, int32_t maxLength);

  /// [Extension]
  /// @brief Method ReadPackedFixedStringDeltaUnsafe, addr 0x691b230, size 0x90, virtual false, abstract: false, final false
  static inline uint16_t ReadPackedFixedStringDeltaUnsafe(::by_ref<::Unity::Collections::DataStreamReader> reader, uint8_t* data, int32_t maxLength, uint8_t* baseData, uint16_t baseLength,
                                                          ::Unity::Collections::StreamCompressionModel model);

  /// [Extension]
  /// @brief Method WriteBytesUnsafe, addr 0x691b104, size 0x64, virtual false, abstract: false, final false
  static inline bool WriteBytesUnsafe(::by_ref<::Unity::Collections::DataStreamWriter> writer, uint8_t* data, int32_t bytes);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr DataStreamExtensions();

public:
  // Ctor Parameters [CppParam { name: "", ty: "DataStreamExtensions", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  DataStreamExtensions(DataStreamExtensions&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "DataStreamExtensions", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  DataStreamExtensions(DataStreamExtensions const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 16030 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::Unity::Collections::LowLevel::Unsafe::DataStreamExtensions) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Unity::Collections::LowLevel::Unsafe
