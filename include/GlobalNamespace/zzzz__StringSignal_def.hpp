#pragma once
// IWYU pragma private; include "GlobalNamespace/StringSignal.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "GlobalNamespace/zzzz__GenericSignal_1_def.hpp"
#include "beatsaber-hook/stringw.hpp"
CORDL_MODULE_EXPORT(StringSignal)
// Forward declare root types
namespace GlobalNamespace {
class StringSignal;
}
// Write type traits
MARK_REF_T(::GlobalNamespace::StringSignal*);
DEFINE_IL2CPP_CLASS(::GlobalNamespace::StringSignal*, "", "StringSignal");
// Dependencies GenericSignal`1<T>
namespace GlobalNamespace {
// Is value type: false
// CS Name: StringSignal
class CORDL_TYPE StringSignal : public ::GlobalNamespace::GenericSignal_1<::StringW> {
public:
  // Declarations
  static inline ::GlobalNamespace::StringSignal* New_ctor();

  /// @brief Method .ctor, addr 0x5c8d15c, size 0x48, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr StringSignal();

public:
  // Ctor Parameters [CppParam { name: "", ty: "StringSignal", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  StringSignal(StringSignal&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "StringSignal", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  StringSignal(StringSignal const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 22135 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::GlobalNamespace::StringSignal) == 0x28, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
