#pragma once
// IWYU pragma private; include "IgnoranceCore/IgnoranceInternals.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
#include "beatsaber-hook/stringw.hpp"
CORDL_MODULE_EXPORT(IgnoranceInternals)
// Forward declare root types
namespace IgnoranceCore {
class IgnoranceInternals;
}
// Write type traits
MARK_REF_T(::IgnoranceCore::IgnoranceInternals*);
DEFINE_IL2CPP_CLASS(::IgnoranceCore::IgnoranceInternals*, "IgnoranceCore", "IgnoranceInternals");
// Dependencies System.Object
namespace IgnoranceCore {
// Is value type: false
// CS Name: IgnoranceCore.IgnoranceInternals
class CORDL_TYPE IgnoranceInternals : public ::System::Object {
public:
  // Declarations
  static inline ::IgnoranceCore::IgnoranceInternals* New_ctor();

  /// @brief Method .ctor, addr 0x5cd041c, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr IgnoranceInternals();

public:
  // Ctor Parameters [CppParam { name: "", ty: "IgnoranceInternals", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  IgnoranceInternals(IgnoranceInternals&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "IgnoranceInternals", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  IgnoranceInternals(IgnoranceInternals const&) = delete;

  /// @brief Field BindAnyAddress offset 0xffffffff size 0x8
  static constexpr ::ConstString BindAnyAddress{ u"::0" };

  /// @brief Field Scheme offset 0xffffffff size 0x8
  static constexpr ::ConstString Scheme{ u"enet" };

  /// @brief Field Version offset 0xffffffff size 0x8
  static constexpr ::ConstString Version{ u"1.4.0r2 (LTS)" };

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 22477 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::IgnoranceCore::IgnoranceInternals) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace IgnoranceCore
