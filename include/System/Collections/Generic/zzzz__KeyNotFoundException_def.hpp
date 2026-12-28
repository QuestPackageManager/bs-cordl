#pragma once
// IWYU pragma private; include "System/Collections/Generic/KeyNotFoundException.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__SystemException_def.hpp"
#include "beatsaber-hook/stringw.hpp"
CORDL_MODULE_EXPORT(KeyNotFoundException)
namespace System::Runtime::Serialization {
class SerializationInfo;
}
namespace System::Runtime::Serialization {
struct StreamingContext;
}
// Forward declare root types
namespace System::Collections::Generic {
class KeyNotFoundException;
}
// Write type traits
MARK_REF_T(::System::Collections::Generic::KeyNotFoundException*);
DEFINE_IL2CPP_CLASS(::System::Collections::Generic::KeyNotFoundException*, "System.Collections.Generic", "KeyNotFoundException");
// Dependencies System.SystemException
namespace System::Collections::Generic {
// Is value type: false
// CS Name: System.Collections.Generic.KeyNotFoundException
class CORDL_TYPE KeyNotFoundException : public ::System::SystemException {
public:
  // Declarations
  static inline ::System::Collections::Generic::KeyNotFoundException* New_ctor();

  static inline ::System::Collections::Generic::KeyNotFoundException* New_ctor(::System::Runtime::Serialization::SerializationInfo* info, ::System::Runtime::Serialization::StreamingContext context);

  static inline ::System::Collections::Generic::KeyNotFoundException* New_ctor(::StringW message);

  /// @brief Method .ctor, addr 0x602f730, size 0x60, virtual false, abstract: false, final false
  inline void _ctor();

  /// @brief Method .ctor, addr 0x602f7b4, size 0x8, virtual false, abstract: false, final false
  inline void _ctor(::System::Runtime::Serialization::SerializationInfo* info, ::System::Runtime::Serialization::StreamingContext context);

  /// @brief Method .ctor, addr 0x602f790, size 0x24, virtual false, abstract: false, final false
  inline void _ctor(::StringW message);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr KeyNotFoundException();

public:
  // Ctor Parameters [CppParam { name: "", ty: "KeyNotFoundException", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  KeyNotFoundException(KeyNotFoundException&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "KeyNotFoundException", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  KeyNotFoundException(KeyNotFoundException const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 3778 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::System::Collections::Generic::KeyNotFoundException) == 0x90, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System::Collections::Generic
