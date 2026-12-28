#pragma once
// IWYU pragma private; include "System/Runtime/Remoting/Messaging/OneWayAttribute.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Attribute_def.hpp"
CORDL_MODULE_EXPORT(OneWayAttribute)
// Forward declare root types
namespace System::Runtime::Remoting::Messaging {
class OneWayAttribute;
}
// Write type traits
MARK_REF_T(::System::Runtime::Remoting::Messaging::OneWayAttribute*);
DEFINE_IL2CPP_CLASS(::System::Runtime::Remoting::Messaging::OneWayAttribute*, "System.Runtime.Remoting.Messaging", "OneWayAttribute");
// [ComVisible(true)]
// [AttributeUsage((System.AttributeTargets)64)]
// Dependencies System.Attribute
namespace System::Runtime::Remoting::Messaging {
// Is value type: false
// CS Name: System.Runtime.Remoting.Messaging.OneWayAttribute
class CORDL_TYPE OneWayAttribute : public ::System::Attribute {
public:
  // Declarations
protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr OneWayAttribute();

public:
  // Ctor Parameters [CppParam { name: "", ty: "OneWayAttribute", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  OneWayAttribute(OneWayAttribute&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "OneWayAttribute", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  OneWayAttribute(OneWayAttribute const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 3198 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::System::Runtime::Remoting::Messaging::OneWayAttribute) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System::Runtime::Remoting::Messaging
