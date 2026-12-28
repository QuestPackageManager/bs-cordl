#pragma once
// IWYU pragma private; include "OculusStudios/GraphQL/Client/GraphQLConnectivityException.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "OculusStudios/GraphQL/Client/zzzz__GraphQLException_def.hpp"
#include "beatsaber-hook/stringw.hpp"
CORDL_MODULE_EXPORT(GraphQLConnectivityException)
namespace System {
class Exception;
}
// Forward declare root types
namespace OculusStudios::GraphQL::Client {
class GraphQLConnectivityException;
}
// Write type traits
MARK_REF_T(::OculusStudios::GraphQL::Client::GraphQLConnectivityException*);
DEFINE_IL2CPP_CLASS(::OculusStudios::GraphQL::Client::GraphQLConnectivityException*, "OculusStudios.GraphQL.Client", "GraphQLConnectivityException");
// Dependencies OculusStudios.GraphQL.Client.GraphQLException
namespace OculusStudios::GraphQL::Client {
// Is value type: false
// CS Name: OculusStudios.GraphQL.Client.GraphQLConnectivityException
class CORDL_TYPE GraphQLConnectivityException : public ::OculusStudios::GraphQL::Client::GraphQLException {
public:
  // Declarations
  static inline ::OculusStudios::GraphQL::Client::GraphQLConnectivityException* New_ctor();

  static inline ::OculusStudios::GraphQL::Client::GraphQLConnectivityException* New_ctor(::StringW message);

  static inline ::OculusStudios::GraphQL::Client::GraphQLConnectivityException* New_ctor(::StringW message, ::System::Exception* innerException);

  /// @brief Method .ctor, addr 0x635d3c0, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

  /// @brief Method .ctor, addr 0x635d3c4, size 0x4, virtual false, abstract: false, final false
  inline void _ctor(::StringW message);

  /// @brief Method .ctor, addr 0x635d3c8, size 0x4, virtual false, abstract: false, final false
  inline void _ctor(::StringW message, ::System::Exception* innerException);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr GraphQLConnectivityException();

public:
  // Ctor Parameters [CppParam { name: "", ty: "GraphQLConnectivityException", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  GraphQLConnectivityException(GraphQLConnectivityException&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "GraphQLConnectivityException", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  GraphQLConnectivityException(GraphQLConnectivityException const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 21073 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::OculusStudios::GraphQL::Client::GraphQLConnectivityException) == 0x90, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace OculusStudios::GraphQL::Client
