#pragma once
// IWYU pragma private; include "OculusStudios/GraphQL/Client/MultipartFile.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "beatsaber-hook/arrayw.hpp"
#include "beatsaber-hook/stringw.hpp"
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(MultipartFile)
// Forward declare root types
namespace OculusStudios::GraphQL::Client {
struct MultipartFile;
}
// Write type traits
MARK_VAL_T(::OculusStudios::GraphQL::Client::MultipartFile);
DEFINE_IL2CPP_CLASS(::OculusStudios::GraphQL::Client::MultipartFile, "OculusStudios.GraphQL.Client", "MultipartFile");
// Dependencies
namespace OculusStudios::GraphQL::Client {
// Is value type: true
// CS Name: OculusStudios.GraphQL.Client.MultipartFile
struct CORDL_TYPE MultipartFile {
public:
  // Declarations
  // Ctor Parameters []
  // @brief default ctor
  constexpr MultipartFile();

  // Ctor Parameters [CppParam { name: "key", ty: "::StringW", modifiers: "", def_value: None, comment: None }, CppParam { name: "filename", ty: "::StringW", modifiers: "", def_value: None, comment:
  // None }, CppParam { name: "bytes", ty: "::ArrayW<uint8_t>", modifiers: "", def_value: None, comment: None }, CppParam { name: "contentType", ty: "::StringW", modifiers: "", def_value: None,
  // comment: None }]
  constexpr MultipartFile(::StringW key, ::StringW filename, ::ArrayW<uint8_t> bytes, ::StringW contentType) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 21152 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x20 };

  /// @brief Field key, offset: 0x0, size: 0x8, def value: None
  ::StringW key;

  /// @brief Field filename, offset: 0x8, size: 0x8, def value: None
  ::StringW filename;

  /// @brief Field bytes, offset: 0x10, size: 0x8, def value: None
  ::ArrayW<uint8_t> bytes;

  /// @brief Field contentType, offset: 0x18, size: 0x8, def value: None
  ::StringW contentType;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::OculusStudios::GraphQL::Client::MultipartFile, key) == 0x0, "Offset mismatch!");

static_assert(offsetof(::OculusStudios::GraphQL::Client::MultipartFile, filename) == 0x8, "Offset mismatch!");

static_assert(offsetof(::OculusStudios::GraphQL::Client::MultipartFile, bytes) == 0x10, "Offset mismatch!");

static_assert(offsetof(::OculusStudios::GraphQL::Client::MultipartFile, contentType) == 0x18, "Offset mismatch!");

static_assert(sizeof(::OculusStudios::GraphQL::Client::MultipartFile) == 0x20, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace OculusStudios::GraphQL::Client
