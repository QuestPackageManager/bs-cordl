#pragma once
// IWYU pragma private; include "System/Runtime/InternalSR.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
#include "beatsaber-hook/stringw.hpp"
CORDL_MODULE_EXPORT(InternalSR)
namespace System {
class Object;
}
// Forward declare root types
namespace System::Runtime {
class InternalSR;
}
// Write type traits
MARK_REF_T(::System::Runtime::InternalSR*);
DEFINE_IL2CPP_CLASS(::System::Runtime::InternalSR*, "System.Runtime", "InternalSR");
// Dependencies System.Object
namespace System::Runtime {
// Is value type: false
// CS Name: System.Runtime.InternalSR
class CORDL_TYPE InternalSR : public ::System::Object {
public:
  // Declarations
  /// @brief Method EtwRegistrationFailed, addr 0x65d6610, size 0x80, virtual false, abstract: false, final false
  static inline ::StringW EtwRegistrationFailed(::System::Object* arg);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr InternalSR();

public:
  // Ctor Parameters [CppParam { name: "", ty: "InternalSR", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  InternalSR(InternalSR&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "InternalSR", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  InternalSR(InternalSR const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 22010 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::System::Runtime::InternalSR) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System::Runtime
