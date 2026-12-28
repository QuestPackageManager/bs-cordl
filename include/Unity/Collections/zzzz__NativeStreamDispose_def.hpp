#pragma once
// IWYU pragma private; include "Unity/Collections/NativeStreamDispose.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "Unity/Collections/LowLevel/Unsafe/zzzz__UnsafeStream_def.hpp"
#include <cstddef>
CORDL_MODULE_EXPORT(NativeStreamDispose)
// Forward declare root types
namespace Unity::Collections {
struct NativeStreamDispose;
}
// Write type traits
MARK_VAL_T(::Unity::Collections::NativeStreamDispose);
DEFINE_IL2CPP_CLASS(::Unity::Collections::NativeStreamDispose, "Unity.Collections", "NativeStreamDispose");
// [NativeContainer]
// [GenerateTestsForBurstCompatibility]
// Dependencies Unity.Collections.LowLevel.Unsafe.UnsafeStream
namespace Unity::Collections {
// Is value type: true
// CS Name: Unity.Collections.NativeStreamDispose
struct CORDL_TYPE NativeStreamDispose {
public:
  // Declarations
  /// @brief Method Dispose, addr 0x6911db0, size 0x10, virtual false, abstract: false, final false
  inline void Dispose();

  // Ctor Parameters []
  // @brief default ctor
  constexpr NativeStreamDispose();

  // Ctor Parameters [CppParam { name: "m_StreamData", ty: "::Unity::Collections::LowLevel::Unsafe::UnsafeStream", modifiers: "", def_value: None, comment: None }]
  constexpr NativeStreamDispose(::Unity::Collections::LowLevel::Unsafe::UnsafeStream m_StreamData) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 15984 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x20 };

  /// @brief Field m_StreamData, offset: 0x0, size: 0x20, def value: None
  ::Unity::Collections::LowLevel::Unsafe::UnsafeStream m_StreamData;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::Unity::Collections::NativeStreamDispose, m_StreamData) == 0x0, "Offset mismatch!");

static_assert(sizeof(::Unity::Collections::NativeStreamDispose) == 0x20, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Unity::Collections
