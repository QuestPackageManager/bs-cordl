#pragma once
// IWYU pragma private; include "System/Net/Logging.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
CORDL_MODULE_EXPORT(Logging)
// Forward declare root types
namespace System::Net {
class Logging;
}
// Write type traits
MARK_REF_T(::System::Net::Logging*);
DEFINE_IL2CPP_CLASS(::System::Net::Logging*, "System.Net", "Logging");
// Dependencies System.Object
namespace System::Net {
// Is value type: false
// CS Name: System.Net.Logging
class CORDL_TYPE Logging : public ::System::Object {
public:
  // Declarations
  /// @brief Method get_On, addr 0x686ec18, size 0x8, virtual false, abstract: false, final false
  static inline bool get_On();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr Logging();

public:
  // Ctor Parameters [CppParam { name: "", ty: "Logging", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  Logging(Logging&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "Logging", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  Logging(Logging const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 12508 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::System::Net::Logging) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System::Net
