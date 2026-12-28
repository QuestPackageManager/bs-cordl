#pragma once
// IWYU pragma private; include "System/UncNameHelper.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
#include "beatsaber-hook/stringw.hpp"
#include <cstdint>
CORDL_MODULE_EXPORT(UncNameHelper)
// Forward declare root types
namespace System {
class UncNameHelper;
}
// Write type traits
MARK_REF_T(::System::UncNameHelper*);
DEFINE_IL2CPP_CLASS(::System::UncNameHelper*, "System", "UncNameHelper");
// Dependencies System.Object
namespace System {
// Is value type: false
// CS Name: System.UncNameHelper
class CORDL_TYPE UncNameHelper : public ::System::Object {
public:
  // Declarations
  /// @brief Method IsValid, addr 0x67c6904, size 0x2cc, virtual false, abstract: false, final false
  static inline bool IsValid(char16_t* name, uint16_t start, ::by_ref<int32_t> returnedEnd, bool notImplicitFile);

  /// @brief Method ParseCanonicalName, addr 0x67c6900, size 0x4, virtual false, abstract: false, final false
  static inline ::StringW ParseCanonicalName(::StringW str, int32_t start, int32_t end, ::by_ref<bool> loopback);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr UncNameHelper();

public:
  // Ctor Parameters [CppParam { name: "", ty: "UncNameHelper", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  UncNameHelper(UncNameHelper&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "UncNameHelper", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  UncNameHelper(UncNameHelper const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 12019 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::System::UncNameHelper) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System
