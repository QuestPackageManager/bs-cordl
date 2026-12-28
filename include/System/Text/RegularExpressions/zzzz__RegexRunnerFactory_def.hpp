#pragma once
// IWYU pragma private; include "System/Text/RegularExpressions/RegexRunnerFactory.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
CORDL_MODULE_EXPORT(RegexRunnerFactory)
namespace System::Text::RegularExpressions {
class RegexRunner;
}
// Forward declare root types
namespace System::Text::RegularExpressions {
class RegexRunnerFactory;
}
// Write type traits
MARK_REF_T(::System::Text::RegularExpressions::RegexRunnerFactory*);
DEFINE_IL2CPP_CLASS(::System::Text::RegularExpressions::RegexRunnerFactory*, "System.Text.RegularExpressions", "RegexRunnerFactory");
// Dependencies System.Object
namespace System::Text::RegularExpressions {
// Is value type: false
// CS Name: System.Text.RegularExpressions.RegexRunnerFactory
class CORDL_TYPE RegexRunnerFactory : public ::System::Object {
public:
  // Declarations
  /// @brief Method CreateInstance, addr 0x0, size 0xffffffffffffffff, virtual true, abstract: true, final false
  inline ::System::Text::RegularExpressions::RegexRunner* CreateInstance();

  static inline ::System::Text::RegularExpressions::RegexRunnerFactory* New_ctor();

  /// @brief Method .ctor, addr 0x67e1e84, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr RegexRunnerFactory();

public:
  // Ctor Parameters [CppParam { name: "", ty: "RegexRunnerFactory", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  RegexRunnerFactory(RegexRunnerFactory&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "RegexRunnerFactory", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  RegexRunnerFactory(RegexRunnerFactory const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 12063 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::System::Text::RegularExpressions::RegexRunnerFactory) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System::Text::RegularExpressions
