#pragma once
// IWYU pragma private; include "Unity/Collections/NativeListDispose.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include <cstddef>
CORDL_MODULE_EXPORT(NativeListDispose)
namespace Unity::Collections::LowLevel::Unsafe {
struct UntypedUnsafeList;
}
// Forward declare root types
namespace Unity::Collections {
struct NativeListDispose;
}
// Write type traits
MARK_VAL_T(::Unity::Collections::NativeListDispose);
DEFINE_IL2CPP_CLASS(::Unity::Collections::NativeListDispose, "Unity.Collections", "NativeListDispose");
// [NativeContainer]
// [GenerateTestsForBurstCompatibility]
// Dependencies
namespace Unity::Collections {
// Is value type: true
// CS Name: Unity.Collections.NativeListDispose
struct CORDL_TYPE NativeListDispose {
public:
  // Declarations
  /// @brief Method Dispose, addr 0x69112c8, size 0x4c, virtual false, abstract: false, final false
  inline void Dispose();

  // Ctor Parameters []
  // @brief default ctor
  constexpr NativeListDispose();

  // Ctor Parameters [CppParam { name: "m_ListData", ty: "::Unity::Collections::LowLevel::Unsafe::UntypedUnsafeList*", modifiers: "", def_value: None, comment: None }]
  constexpr NativeListDispose(::Unity::Collections::LowLevel::Unsafe::UntypedUnsafeList* m_ListData) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 15932 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x8 };

  /// [NativeDisableUnsafePtrRestriction]
  /// @brief Field m_ListData, offset: 0x0, size: 0x8, def value: None
  ::Unity::Collections::LowLevel::Unsafe::UntypedUnsafeList* m_ListData;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::Unity::Collections::NativeListDispose, m_ListData) == 0x0, "Offset mismatch!");

static_assert(sizeof(::Unity::Collections::NativeListDispose) == 0x8, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Unity::Collections
