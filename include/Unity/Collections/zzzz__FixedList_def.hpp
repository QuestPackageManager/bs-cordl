#pragma once
// IWYU pragma private; include "Unity/Collections/FixedList.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(FixedList)
// Forward declare root types
namespace Unity::Collections {
struct FixedList;
}
// Write type traits
MARK_VAL_T(::Unity::Collections::FixedList);
DEFINE_IL2CPP_CLASS(::Unity::Collections::FixedList, "Unity.Collections", "FixedList");
// [GenerateTestsForBurstCompatibility]
// Dependencies
namespace Unity::Collections {
// Is value type: true
// CS Name: Unity.Collections.FixedList
#pragma pack(push, 0)
struct CORDL_TYPE FixedList {
public:
  // Declarations
  /// [GenerateTestsForBurstCompatibility(GenericTypeArguments = new[] { typeof(System.Int32), typeof(System.Int32) })]
  /// @brief Method Capacity, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename BUFFER, typename T>
    requires(::cordl_internals::value_type_constraint<BUFFER> && ::cordl_internals::default_constructor_constraint<BUFFER> && ::cordl_internals::value_type_constraint<T> &&
             ::cordl_internals::default_constructor_constraint<T>)
  static inline int32_t Capacity();

  /// [GenerateTestsForBurstCompatibility(GenericTypeArguments = new[] { typeof(System.Int32), typeof(System.Int32) })]
  /// [Conditional("ENABLE_UNITY_COLLECTIONS_CHECKS")]
  /// [Conditional("UNITY_DOTS_DEBUG")]
  /// @brief Method CheckResize, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename BUFFER, typename T>
    requires(::cordl_internals::value_type_constraint<BUFFER> && ::cordl_internals::default_constructor_constraint<BUFFER> && ::cordl_internals::value_type_constraint<T> &&
             ::cordl_internals::default_constructor_constraint<T>)
  static inline void CheckResize(int32_t newLength);

  /// [GenerateTestsForBurstCompatibility(GenericTypeArguments = new[] { typeof(System.Int32) })]
  /// @brief Method PaddingBytes, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename T>
    requires(::cordl_internals::value_type_constraint<T> && ::cordl_internals::default_constructor_constraint<T>)
  static inline int32_t PaddingBytes();

  /// [GenerateTestsForBurstCompatibility(GenericTypeArguments = new[] { typeof(System.Int32), typeof(System.Int32) })]
  /// @brief Method StorageBytes, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename BUFFER, typename T>
    requires(::cordl_internals::value_type_constraint<BUFFER> && ::cordl_internals::default_constructor_constraint<BUFFER> && ::cordl_internals::value_type_constraint<T> &&
             ::cordl_internals::default_constructor_constraint<T>)
  static inline int32_t StorageBytes();

  // Ctor Parameters []
  // @brief default ctor
  constexpr FixedList();

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 15853 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x1 };

  /// @brief Size padding 0x1 - 0x0 = 0x1, packed as 0x1
  uint8_t _cordl_size_padding[0x1];

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
#pragma pack(pop)
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::Unity::Collections::FixedList) == 0x1, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Unity::Collections
