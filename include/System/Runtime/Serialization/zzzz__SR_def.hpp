#pragma once
// IWYU pragma private; include "System/Runtime/Serialization/SR.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
#include "beatsaber-hook/arrayw.hpp"
#include "beatsaber-hook/stringw.hpp"
CORDL_MODULE_EXPORT(SR)
namespace System::Globalization {
class CultureInfo;
}
namespace System {
class Object;
}
// Forward declare root types
namespace System::Runtime::Serialization {
class SR;
}
// Write type traits
MARK_REF_T(::System::Runtime::Serialization::SR*);
DEFINE_IL2CPP_CLASS(::System::Runtime::Serialization::SR*, "System.Runtime.Serialization", "SR");
// Dependencies System.Object
namespace System::Runtime::Serialization {
// Is value type: false
// CS Name: System.Runtime.Serialization.SR
class CORDL_TYPE SR : public ::System::Object {
public:
  // Declarations
  /// @brief Method GetString, addr 0x65c8098, size 0x8, virtual false, abstract: false, final false
  static inline ::StringW GetString(::System::Globalization::CultureInfo* culture, ::StringW name, /* [ParamArray] */ ::ArrayW<::System::Object*> args);

  /// @brief Method GetString, addr 0x65baf88, size 0x4, virtual false, abstract: false, final false
  static inline ::StringW GetString(::StringW name);

  /// @brief Method GetString, addr 0x65b7ab0, size 0x74, virtual false, abstract: false, final false
  static inline ::StringW GetString(::StringW name, /* [ParamArray] */ ::ArrayW<::System::Object*> args);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr SR();

public:
  // Ctor Parameters [CppParam { name: "", ty: "SR", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  SR(SR&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "SR", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  SR(SR const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 16572 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::System::Runtime::Serialization::SR) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System::Runtime::Serialization
