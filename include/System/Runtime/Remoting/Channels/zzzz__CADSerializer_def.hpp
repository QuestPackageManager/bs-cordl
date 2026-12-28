#pragma once
// IWYU pragma private; include "System/Runtime/Remoting/Channels/CADSerializer.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
#include "beatsaber-hook/arrayw.hpp"
#include <cstdint>
CORDL_MODULE_EXPORT(CADSerializer)
namespace System::IO {
class MemoryStream;
}
namespace System::Runtime::Remoting::Messaging {
class IMessage;
}
namespace System::Runtime::Remoting::Messaging {
class IMethodCallMessage;
}
namespace System {
class Object;
}
// Forward declare root types
namespace System::Runtime::Remoting::Channels {
class CADSerializer;
}
// Write type traits
MARK_REF_T(::System::Runtime::Remoting::Channels::CADSerializer*);
DEFINE_IL2CPP_CLASS(::System::Runtime::Remoting::Channels::CADSerializer*, "System.Runtime.Remoting.Channels", "CADSerializer");
// Dependencies System.Object
namespace System::Runtime::Remoting::Channels {
// Is value type: false
// CS Name: System.Runtime.Remoting.Channels.CADSerializer
class CORDL_TYPE CADSerializer : public ::System::Object {
public:
  // Declarations
  /// @brief Method DeserializeMessage, addr 0x5f782c4, size 0x38, virtual false, abstract: false, final false
  static inline ::System::Runtime::Remoting::Messaging::IMessage* DeserializeMessage(::System::IO::MemoryStream* mem, ::System::Runtime::Remoting::Messaging::IMethodCallMessage* msg);

  /// @brief Method DeserializeObject, addr 0x5f786f8, size 0xa4, virtual false, abstract: false, final false
  static inline ::System::Object* DeserializeObject(::System::IO::MemoryStream* mem);

  /// @brief Method DeserializeObjectSafe, addr 0x5f78654, size 0xa4, virtual false, abstract: false, final false
  static inline ::System::Object* DeserializeObjectSafe(::ArrayW<uint8_t> mem);

  /// @brief Method SerializeMessage, addr 0x5f77d88, size 0x100, virtual false, abstract: false, final false
  static inline ::System::IO::MemoryStream* SerializeMessage(::System::Runtime::Remoting::Messaging::IMessage* msg);

  /// @brief Method SerializeObject, addr 0x5f7879c, size 0x100, virtual false, abstract: false, final false
  static inline ::System::IO::MemoryStream* SerializeObject(::System::Object* obj);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr CADSerializer();

public:
  // Ctor Parameters [CppParam { name: "", ty: "CADSerializer", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  CADSerializer(CADSerializer&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "CADSerializer", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  CADSerializer(CADSerializer const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 3135 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::System::Runtime::Remoting::Channels::CADSerializer) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System::Runtime::Remoting::Channels
