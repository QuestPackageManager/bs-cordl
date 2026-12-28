#pragma once
// IWYU pragma private; include "System/Runtime/Remoting/Messaging/CADMethodReturnMessage.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/Runtime/Remoting/Messaging/zzzz__CADMessageBase_def.hpp"
#include "System/zzzz__Type_def.hpp"
#include "beatsaber-hook/arrayw.hpp"
#include <cstdint>
CORDL_MODULE_EXPORT(CADMethodReturnMessage)
namespace System::Collections {
class ArrayList;
}
namespace System::Runtime::Remoting::Messaging {
class CADArgHolder;
}
namespace System::Runtime::Remoting::Messaging {
class IMessage;
}
namespace System::Runtime::Remoting::Messaging {
class IMethodReturnMessage;
}
namespace System {
class Exception;
}
namespace System {
class Object;
}
// Forward declare root types
namespace System::Runtime::Remoting::Messaging {
class CADMethodReturnMessage;
}
// Write type traits
MARK_REF_T(::System::Runtime::Remoting::Messaging::CADMethodReturnMessage*);
DEFINE_IL2CPP_CLASS(::System::Runtime::Remoting::Messaging::CADMethodReturnMessage*, "System.Runtime.Remoting.Messaging", "CADMethodReturnMessage");
// Dependencies System.Runtime.Remoting.Messaging.CADMessageBase, System.Type
namespace System::Runtime::Remoting::Messaging {
// Is value type: false
// CS Name: System.Runtime.Remoting.Messaging.CADMethodReturnMessage
class CORDL_TYPE CADMethodReturnMessage : public ::System::Runtime::Remoting::Messaging::CADMessageBase {
public:
  // Declarations
  __declspec(property(get = get_PropertiesCount)) int32_t PropertiesCount;

  /// @brief Field _exception, offset 0x40, size 0x8
  __declspec(property(get = __cordl_internal_get__exception, put = __cordl_internal_set__exception)) ::System::Runtime::Remoting::Messaging::CADArgHolder* _exception;

  /// @brief Field _returnValue, offset 0x38, size 0x8
  __declspec(property(get = __cordl_internal_get__returnValue, put = __cordl_internal_set__returnValue)) ::System::Object* _returnValue;

  /// @brief Field _sig, offset 0x48, size 0x8
  __declspec(property(get = __cordl_internal_get__sig, put = __cordl_internal_set__sig)) ::ArrayW<::System::Type*> _sig;

  /// @brief Method Create, addr 0x5f7e4f8, size 0x90, virtual false, abstract: false, final false
  static inline ::System::Runtime::Remoting::Messaging::CADMethodReturnMessage* Create(::System::Runtime::Remoting::Messaging::IMessage* callMsg);

  /// @brief Method GetArgs, addr 0x5f7ea4c, size 0x10, virtual false, abstract: false, final false
  inline ::ArrayW<::System::Object*> GetArgs(::System::Collections::ArrayList* args);

  /// @brief Method GetArguments, addr 0x5f7e904, size 0x148, virtual false, abstract: false, final false
  inline ::System::Collections::ArrayList* GetArguments();

  /// @brief Method GetException, addr 0x5f7ea6c, size 0xb0, virtual false, abstract: false, final false
  inline ::System::Exception* GetException(::System::Collections::ArrayList* args);

  /// @brief Method GetReturnValue, addr 0x5f7ea5c, size 0x10, virtual false, abstract: false, final false
  inline ::System::Object* GetReturnValue(::System::Collections::ArrayList* args);

  static inline ::System::Runtime::Remoting::Messaging::CADMethodReturnMessage* New_ctor(::System::Runtime::Remoting::Messaging::IMethodReturnMessage* retMsg);

  constexpr ::System::Runtime::Remoting::Messaging::CADArgHolder* const& __cordl_internal_get__exception() const;

  constexpr ::System::Runtime::Remoting::Messaging::CADArgHolder*& __cordl_internal_get__exception();

  constexpr ::System::Object* const& __cordl_internal_get__returnValue() const;

  constexpr ::System::Object*& __cordl_internal_get__returnValue();

  constexpr ::ArrayW<::System::Type*> const& __cordl_internal_get__sig() const;

  constexpr ::ArrayW<::System::Type*>& __cordl_internal_get__sig();

  constexpr void __cordl_internal_set__exception(::System::Runtime::Remoting::Messaging::CADArgHolder* value);

  constexpr void __cordl_internal_set__returnValue(::System::Object* value);

  constexpr void __cordl_internal_set__sig(::ArrayW<::System::Type*> value);

  /// @brief Method .ctor, addr 0x5f7e588, size 0x37c, virtual false, abstract: false, final false
  inline void _ctor(::System::Runtime::Remoting::Messaging::IMethodReturnMessage* retMsg);

  /// @brief Method get_PropertiesCount, addr 0x5f7eb1c, size 0x8, virtual false, abstract: false, final false
  inline int32_t get_PropertiesCount();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr CADMethodReturnMessage();

public:
  // Ctor Parameters [CppParam { name: "", ty: "CADMethodReturnMessage", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  CADMethodReturnMessage(CADMethodReturnMessage&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "CADMethodReturnMessage", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  CADMethodReturnMessage(CADMethodReturnMessage const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 3173 };

  /// @brief Field _returnValue, offset: 0x38, size: 0x8, def value: None
  ::System::Object* ____returnValue;

  /// @brief Field _exception, offset: 0x40, size: 0x8, def value: None
  ::System::Runtime::Remoting::Messaging::CADArgHolder* ____exception;

  /// @brief Field _sig, offset: 0x48, size: 0x8, def value: None
  ::ArrayW<::System::Type*> ____sig;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::System::Runtime::Remoting::Messaging::CADMethodReturnMessage, ____returnValue) == 0x38, "Offset mismatch!");

static_assert(offsetof(::System::Runtime::Remoting::Messaging::CADMethodReturnMessage, ____exception) == 0x40, "Offset mismatch!");

static_assert(offsetof(::System::Runtime::Remoting::Messaging::CADMethodReturnMessage, ____sig) == 0x48, "Offset mismatch!");

static_assert(sizeof(::System::Runtime::Remoting::Messaging::CADMethodReturnMessage) == 0x50, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System::Runtime::Remoting::Messaging
