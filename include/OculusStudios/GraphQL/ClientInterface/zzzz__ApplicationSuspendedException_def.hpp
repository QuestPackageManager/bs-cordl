#pragma once
// IWYU pragma private; include "OculusStudios/GraphQL/ClientInterface/ApplicationSuspendedException.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Exception_def.hpp"
#include "beatsaber-hook/stringw.hpp"
CORDL_MODULE_EXPORT(ApplicationSuspendedException)
namespace System {
class Exception;
}
// Forward declare root types
namespace OculusStudios::GraphQL::ClientInterface {
class ApplicationSuspendedException;
}
// Write type traits
MARK_REF_T(::OculusStudios::GraphQL::ClientInterface::ApplicationSuspendedException*);
DEFINE_IL2CPP_CLASS(::OculusStudios::GraphQL::ClientInterface::ApplicationSuspendedException*, "OculusStudios.GraphQL.ClientInterface", "ApplicationSuspendedException");
// Dependencies System.Exception
namespace OculusStudios::GraphQL::ClientInterface {
// Is value type: false
// CS Name: OculusStudios.GraphQL.ClientInterface.ApplicationSuspendedException
class CORDL_TYPE ApplicationSuspendedException : public ::System::Exception {
public:
  // Declarations
  static inline ::OculusStudios::GraphQL::ClientInterface::ApplicationSuspendedException* New_ctor();

  static inline ::OculusStudios::GraphQL::ClientInterface::ApplicationSuspendedException* New_ctor(::StringW message);

  static inline ::OculusStudios::GraphQL::ClientInterface::ApplicationSuspendedException* New_ctor(::StringW message, ::System::Exception* inner);

  /// @brief Method .ctor, addr 0x636b028, size 0x58, virtual false, abstract: false, final false
  inline void _ctor();

  /// @brief Method .ctor, addr 0x636b080, size 0x6c, virtual false, abstract: false, final false
  inline void _ctor(::StringW message);

  /// @brief Method .ctor, addr 0x636b0ec, size 0x74, virtual false, abstract: false, final false
  inline void _ctor(::StringW message, ::System::Exception* inner);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr ApplicationSuspendedException();

public:
  // Ctor Parameters [CppParam { name: "", ty: "ApplicationSuspendedException", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  ApplicationSuspendedException(ApplicationSuspendedException&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "ApplicationSuspendedException", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  ApplicationSuspendedException(ApplicationSuspendedException const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 23664 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::OculusStudios::GraphQL::ClientInterface::ApplicationSuspendedException) == 0x90, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace OculusStudios::GraphQL::ClientInterface
