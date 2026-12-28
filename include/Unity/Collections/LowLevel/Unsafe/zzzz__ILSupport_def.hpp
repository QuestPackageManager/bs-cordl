#pragma once
// IWYU pragma private; include "Unity/Collections/LowLevel/Unsafe/ILSupport.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
CORDL_MODULE_EXPORT(ILSupport)
// Forward declare root types
namespace Unity::Collections::LowLevel::Unsafe {
class ILSupport;
}
// Write type traits
MARK_REF_T(::Unity::Collections::LowLevel::Unsafe::ILSupport*);
DEFINE_IL2CPP_CLASS(::Unity::Collections::LowLevel::Unsafe::ILSupport*, "Unity.Collections.LowLevel.Unsafe", "ILSupport");
// Dependencies System.Object
namespace Unity::Collections::LowLevel::Unsafe {
// Is value type: false
// CS Name: Unity.Collections.LowLevel.Unsafe.ILSupport
class CORDL_TYPE ILSupport : public ::System::Object {
public:
  // Declarations
  /// @brief Method AddressOf, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename T>
    requires(::cordl_internals::value_type_constraint<T> && ::cordl_internals::default_constructor_constraint<T>)
  static inline void* AddressOf(/* [IsReadOnly] */ ::by_ref<T const> thing);

  /// @brief Method AsRef, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename T>
    requires(::cordl_internals::value_type_constraint<T> && ::cordl_internals::default_constructor_constraint<T>)
  static inline ::by_ref<T> AsRef(/* [IsReadOnly] */ ::by_ref<T const> thing);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr ILSupport();

public:
  // Ctor Parameters [CppParam { name: "", ty: "ILSupport", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  ILSupport(ILSupport&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "ILSupport", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  ILSupport(ILSupport const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 24527 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::Unity::Collections::LowLevel::Unsafe::ILSupport) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Unity::Collections::LowLevel::Unsafe
