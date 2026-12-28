#pragma once
// IWYU pragma private; include "OculusStudios/GraphQL/ClientInterface/OfflineException.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Exception_def.hpp"
#include "beatsaber-hook/stringw.hpp"
CORDL_MODULE_EXPORT(OfflineException)
namespace System {
class Exception;
}
// Forward declare root types
namespace OculusStudios::GraphQL::ClientInterface {
class OfflineException;
}
// Write type traits
MARK_REF_T(::OculusStudios::GraphQL::ClientInterface::OfflineException*);
DEFINE_IL2CPP_CLASS(::OculusStudios::GraphQL::ClientInterface::OfflineException*, "OculusStudios.GraphQL.ClientInterface", "OfflineException");
// Dependencies System.Exception
namespace OculusStudios::GraphQL::ClientInterface {
// Is value type: false
// CS Name: OculusStudios.GraphQL.ClientInterface.OfflineException
class CORDL_TYPE OfflineException : public ::System::Exception {
public:
  // Declarations
  static inline ::OculusStudios::GraphQL::ClientInterface::OfflineException* New_ctor();

  static inline ::OculusStudios::GraphQL::ClientInterface::OfflineException* New_ctor(::StringW message);

  static inline ::OculusStudios::GraphQL::ClientInterface::OfflineException* New_ctor(::StringW message, ::System::Exception* inner);

  /// @brief Method .ctor, addr 0x636b298, size 0x58, virtual false, abstract: false, final false
  inline void _ctor();

  /// @brief Method .ctor, addr 0x636b2f0, size 0x6c, virtual false, abstract: false, final false
  inline void _ctor(::StringW message);

  /// @brief Method .ctor, addr 0x636b35c, size 0x74, virtual false, abstract: false, final false
  inline void _ctor(::StringW message, ::System::Exception* inner);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr OfflineException();

public:
  // Ctor Parameters [CppParam { name: "", ty: "OfflineException", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  OfflineException(OfflineException&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "OfflineException", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  OfflineException(OfflineException const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 23666 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::OculusStudios::GraphQL::ClientInterface::OfflineException) == 0x90, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace OculusStudios::GraphQL::ClientInterface
