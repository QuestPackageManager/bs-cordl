#pragma once
// IWYU pragma private; include "System/Runtime/InteropServices/MemoryMarshal.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
#include <cstdint>
CORDL_MODULE_EXPORT(MemoryMarshal)
namespace System {
template <typename T> struct ArraySegment_1;
}
namespace System {
template <typename T> struct Memory_1;
}
namespace System {
template <typename T> struct ReadOnlyMemory_1;
}
namespace System {
template <typename T> struct ReadOnlySpan_1;
}
namespace System {
template <typename T> struct Span_1;
}
// Forward declare root types
namespace System::Runtime::InteropServices {
class MemoryMarshal;
}
// Write type traits
MARK_REF_T(::System::Runtime::InteropServices::MemoryMarshal*);
DEFINE_IL2CPP_CLASS(::System::Runtime::InteropServices::MemoryMarshal*, "System.Runtime.InteropServices", "MemoryMarshal");
// Dependencies System.Object
namespace System::Runtime::InteropServices {
// Is value type: false
// CS Name: System.Runtime.InteropServices.MemoryMarshal
class CORDL_TYPE MemoryMarshal : public ::System::Object {
public:
  // Declarations
  /// @brief Method AsBytes, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename T>
    requires(::cordl_internals::value_type_constraint<T> && ::cordl_internals::default_constructor_constraint<T>)
  static inline ::System::ReadOnlySpan_1<uint8_t> AsBytes(::System::ReadOnlySpan_1<T> span);

  /// @brief Method AsBytes, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename T>
    requires(::cordl_internals::value_type_constraint<T> && ::cordl_internals::default_constructor_constraint<T>)
  static inline ::System::Span_1<uint8_t> AsBytes(::System::Span_1<T> span);

  /// @brief Method AsMemory, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename T> static inline ::System::Memory_1<T> AsMemory(::System::ReadOnlyMemory_1<T> memory);

  /// @brief Method Cast, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename TFrom, typename TTo>
    requires(::cordl_internals::value_type_constraint<TFrom> && ::cordl_internals::default_constructor_constraint<TFrom> && ::cordl_internals::value_type_constraint<TTo> &&
             ::cordl_internals::default_constructor_constraint<TTo>)
  static inline ::System::Span_1<TTo> Cast(::System::Span_1<TFrom> span);

  /// @brief Method CreateReadOnlySpan, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename T> static inline ::System::ReadOnlySpan_1<T> CreateReadOnlySpan(::by_ref<T> reference, int32_t length);

  /// @brief Method GetNonNullPinnableReference, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename T> static inline ::by_ref<T> GetNonNullPinnableReference(::System::ReadOnlySpan_1<T> span);

  /// @brief Method GetNonNullPinnableReference, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename T> static inline ::by_ref<T> GetNonNullPinnableReference(::System::Span_1<T> span);

  /// @brief Method GetReference, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename T> static inline ::by_ref<T> GetReference(::System::ReadOnlySpan_1<T> span);

  /// @brief Method GetReference, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename T> static inline ::by_ref<T> GetReference(::System::Span_1<T> span);

  /// @brief Method TryGetArray, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename T> static inline bool TryGetArray(::System::ReadOnlyMemory_1<T> memory, ::by_ref<::System::ArraySegment_1<T>> segment);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr MemoryMarshal();

public:
  // Ctor Parameters [CppParam { name: "", ty: "MemoryMarshal", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  MemoryMarshal(MemoryMarshal&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "MemoryMarshal", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  MemoryMarshal(MemoryMarshal const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 3318 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::System::Runtime::InteropServices::MemoryMarshal) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System::Runtime::InteropServices
