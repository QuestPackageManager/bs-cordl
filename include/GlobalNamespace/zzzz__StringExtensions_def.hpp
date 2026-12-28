#pragma once
// IWYU pragma private; include "GlobalNamespace/StringExtensions.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
#include "beatsaber-hook/arrayw.hpp"
#include "beatsaber-hook/stringw.hpp"
#include <cstdint>
CORDL_MODULE_EXPORT(StringExtensions)
namespace System {
struct StringComparison;
}
// Forward declare root types
namespace GlobalNamespace {
class StringExtensions;
}
// Write type traits
MARK_REF_T(::GlobalNamespace::StringExtensions*);
DEFINE_IL2CPP_CLASS(::GlobalNamespace::StringExtensions*, "", "StringExtensions");
// [NullableContext(1)]
// [Nullable(0)]
// [Extension]
// Dependencies System.Object
namespace GlobalNamespace {
// Is value type: false
// CS Name: StringExtensions
class CORDL_TYPE StringExtensions : public ::System::Object {
public:
  // Declarations
  /// [Extension]
  /// @brief Method AnyContains, addr 0x35a6980, size 0x88, virtual false, abstract: false, final false
  static inline bool AnyContains(::ArrayW<::StringW> stringArray, ::StringW value, ::System::StringComparison stringComparison);

  /// [Extension]
  /// @brief Method Contains, addr 0x35a6958, size 0x28, virtual false, abstract: false, final false
  static inline bool Contains(/* [Nullable(2)] */ ::StringW source, ::StringW substring, ::System::StringComparison comp);

  /// [Extension]
  /// @brief Method Truncate, addr 0x35a689c, size 0xbc, virtual false, abstract: false, final false
  static inline ::StringW Truncate(::StringW s, int32_t length, bool appendEllipsis);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr StringExtensions();

public:
  // Ctor Parameters [CppParam { name: "", ty: "StringExtensions", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  StringExtensions(StringExtensions&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "StringExtensions", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  StringExtensions(StringExtensions const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 21287 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::GlobalNamespace::StringExtensions) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
