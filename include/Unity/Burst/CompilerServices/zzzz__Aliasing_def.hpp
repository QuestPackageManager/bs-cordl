#pragma once
// IWYU pragma private; include "Unity/Burst/CompilerServices/Aliasing.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
CORDL_MODULE_EXPORT(Aliasing)
// Forward declare root types
namespace Unity::Burst::CompilerServices {
class Aliasing;
}
// Write type traits
MARK_REF_T(::Unity::Burst::CompilerServices::Aliasing*);
DEFINE_IL2CPP_CLASS(::Unity::Burst::CompilerServices::Aliasing*, "Unity.Burst.CompilerServices", "Aliasing");
// Dependencies System.Object
namespace Unity::Burst::CompilerServices {
// Is value type: false
// CS Name: Unity.Burst.CompilerServices.Aliasing
class CORDL_TYPE Aliasing : public ::System::Object {
public:
  // Declarations
  /// @brief Method ExpectAliased, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename A, typename B>
    requires(::cordl_internals::value_type_constraint<A> && ::cordl_internals::default_constructor_constraint<A> && ::cordl_internals::value_type_constraint<B> &&
             ::cordl_internals::default_constructor_constraint<B>)
  static inline void ExpectAliased(/* [IsReadOnly] */ ::by_ref<A const> a, /* [IsReadOnly] */ ::by_ref<B const> b);

  /// @brief Method ExpectAliased, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename A>
    requires(::cordl_internals::value_type_constraint<A> && ::cordl_internals::default_constructor_constraint<A>)
  static inline void ExpectAliased(/* [IsReadOnly] */ ::by_ref<A const> a, void* b);

  /// @brief Method ExpectAliased, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename B>
    requires(::cordl_internals::value_type_constraint<B> && ::cordl_internals::default_constructor_constraint<B>)
  static inline void ExpectAliased(void* a, /* [IsReadOnly] */ ::by_ref<B const> b);

  /// @brief Method ExpectAliased, addr 0x68f4d20, size 0x4, virtual false, abstract: false, final false
  static inline void ExpectAliased(void* a, void* b);

  /// @brief Method ExpectNotAliased, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename A, typename B>
    requires(::cordl_internals::value_type_constraint<A> && ::cordl_internals::default_constructor_constraint<A> && ::cordl_internals::value_type_constraint<B> &&
             ::cordl_internals::default_constructor_constraint<B>)
  static inline void ExpectNotAliased(/* [IsReadOnly] */ ::by_ref<A const> a, /* [IsReadOnly] */ ::by_ref<B const> b);

  /// @brief Method ExpectNotAliased, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename A>
    requires(::cordl_internals::value_type_constraint<A> && ::cordl_internals::default_constructor_constraint<A>)
  static inline void ExpectNotAliased(/* [IsReadOnly] */ ::by_ref<A const> a, void* b);

  /// @brief Method ExpectNotAliased, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename B>
    requires(::cordl_internals::value_type_constraint<B> && ::cordl_internals::default_constructor_constraint<B>)
  static inline void ExpectNotAliased(void* a, /* [IsReadOnly] */ ::by_ref<B const> b);

  /// @brief Method ExpectNotAliased, addr 0x68f4d24, size 0x4, virtual false, abstract: false, final false
  static inline void ExpectNotAliased(void* a, void* b);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr Aliasing();

public:
  // Ctor Parameters [CppParam { name: "", ty: "Aliasing", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  Aliasing(Aliasing&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "Aliasing", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  Aliasing(Aliasing const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 17796 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::Unity::Burst::CompilerServices::Aliasing) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Unity::Burst::CompilerServices
