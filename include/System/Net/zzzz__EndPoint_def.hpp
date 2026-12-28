#pragma once
// IWYU pragma private; include "System/Net/EndPoint.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
CORDL_MODULE_EXPORT(EndPoint)
namespace System::Net::Sockets {
struct AddressFamily;
}
namespace System::Net {
class SocketAddress;
}
// Forward declare root types
namespace System::Net {
class EndPoint;
}
// Write type traits
MARK_REF_T(::System::Net::EndPoint*);
DEFINE_IL2CPP_CLASS(::System::Net::EndPoint*, "System.Net", "EndPoint");
// Dependencies System.Object
namespace System::Net {
// Is value type: false
// CS Name: System.Net.EndPoint
class CORDL_TYPE EndPoint : public ::System::Object {
public:
  // Declarations
  __declspec(property(get = get_AddressFamily)) ::System::Net::Sockets::AddressFamily AddressFamily;

  /// @brief Method Create, addr 0x68583d8, size 0x24, virtual true, abstract: false, final false
  inline ::System::Net::EndPoint* Create(::System::Net::SocketAddress* socketAddress);

  static inline ::System::Net::EndPoint* New_ctor();

  /// @brief Method Serialize, addr 0x6858330, size 0x24, virtual true, abstract: false, final false
  inline ::System::Net::SocketAddress* Serialize();

  /// @brief Method .ctor, addr 0x68583fc, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

  /// @brief Method get_AddressFamily, addr 0x6858288, size 0x24, virtual true, abstract: false, final false
  inline ::System::Net::Sockets::AddressFamily get_AddressFamily();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr EndPoint();

public:
  // Ctor Parameters [CppParam { name: "", ty: "EndPoint", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  EndPoint(EndPoint&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "EndPoint", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  EndPoint(EndPoint const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 12424 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::System::Net::EndPoint) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System::Net
