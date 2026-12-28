#pragma once
// IWYU pragma private; include "System/Resources/MissingManifestResourceException.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__SystemException_def.hpp"
#include "beatsaber-hook/stringw.hpp"
CORDL_MODULE_EXPORT(MissingManifestResourceException)
namespace System::Runtime::Serialization {
class SerializationInfo;
}
namespace System::Runtime::Serialization {
struct StreamingContext;
}
// Forward declare root types
namespace System::Resources {
class MissingManifestResourceException;
}
// Write type traits
MARK_REF_T(::System::Resources::MissingManifestResourceException*);
DEFINE_IL2CPP_CLASS(::System::Resources::MissingManifestResourceException*, "System.Resources", "MissingManifestResourceException");
// Dependencies System.SystemException
namespace System::Resources {
// Is value type: false
// CS Name: System.Resources.MissingManifestResourceException
class CORDL_TYPE MissingManifestResourceException : public ::System::SystemException {
public:
  // Declarations
  static inline ::System::Resources::MissingManifestResourceException* New_ctor();

  static inline ::System::Resources::MissingManifestResourceException* New_ctor(::System::Runtime::Serialization::SerializationInfo* info, ::System::Runtime::Serialization::StreamingContext context);

  static inline ::System::Resources::MissingManifestResourceException* New_ctor(::StringW message);

  /// @brief Method .ctor, addr 0x5faecf8, size 0x60, virtual false, abstract: false, final false
  inline void _ctor();

  /// @brief Method .ctor, addr 0x5faed7c, size 0x8, virtual false, abstract: false, final false
  inline void _ctor(::System::Runtime::Serialization::SerializationInfo* info, ::System::Runtime::Serialization::StreamingContext context);

  /// @brief Method .ctor, addr 0x5faed58, size 0x24, virtual false, abstract: false, final false
  inline void _ctor(::StringW message);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr MissingManifestResourceException();

public:
  // Ctor Parameters [CppParam { name: "", ty: "MissingManifestResourceException", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  MissingManifestResourceException(MissingManifestResourceException&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "MissingManifestResourceException", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  MissingManifestResourceException(MissingManifestResourceException const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 3442 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::System::Resources::MissingManifestResourceException) == 0x90, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System::Resources
