#pragma once
// IWYU pragma private; include "System/Net/NetRes.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
#include "beatsaber-hook/stringw.hpp"
CORDL_MODULE_EXPORT(NetRes)
namespace System::Net {
struct FtpStatusCode;
}
namespace System::Net {
struct WebExceptionStatus;
}
// Forward declare root types
namespace System::Net {
class NetRes;
}
// Write type traits
MARK_REF_T(::System::Net::NetRes*);
DEFINE_IL2CPP_CLASS(::System::Net::NetRes*, "System.Net", "NetRes");
// Dependencies System.Object
namespace System::Net {
// Is value type: false
// CS Name: System.Net.NetRes
class CORDL_TYPE NetRes : public ::System::Object {
public:
  // Declarations
  /// @brief Method GetWebStatusCodeString, addr 0x6864364, size 0x1e0, virtual false, abstract: false, final false
  static inline ::StringW GetWebStatusCodeString(::System::Net::FtpStatusCode statusCode, ::StringW statusDescription);

  /// @brief Method GetWebStatusString, addr 0x685ab38, size 0xdc, virtual false, abstract: false, final false
  static inline ::StringW GetWebStatusString(::StringW Res, ::System::Net::WebExceptionStatus Status);

  /// @brief Method GetWebStatusString, addr 0x686430c, size 0x58, virtual false, abstract: false, final false
  static inline ::StringW GetWebStatusString(::System::Net::WebExceptionStatus Status);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr NetRes();

public:
  // Ctor Parameters [CppParam { name: "", ty: "NetRes", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  NetRes(NetRes&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "NetRes", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  NetRes(NetRes const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 12471 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::System::Net::NetRes) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System::Net
