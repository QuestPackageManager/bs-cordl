#pragma once
// IWYU pragma private; include "System/Security/AccessControl/CommonAce.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/Security/AccessControl/zzzz__QualifiedAce_def.hpp"
#include "beatsaber-hook/arrayw.hpp"
#include <cstdint>
CORDL_MODULE_EXPORT(CommonAce)
namespace System::Security::AccessControl {
struct AceFlags;
}
namespace System::Security::AccessControl {
struct AceQualifier;
}
namespace System::Security::AccessControl {
struct AceType;
}
namespace System::Security::Principal {
class SecurityIdentifier;
}
// Forward declare root types
namespace System::Security::AccessControl {
class CommonAce;
}
// Write type traits
MARK_REF_T(::System::Security::AccessControl::CommonAce*);
DEFINE_IL2CPP_CLASS(::System::Security::AccessControl::CommonAce*, "System.Security.AccessControl", "CommonAce");
// Dependencies System.Security.AccessControl.QualifiedAce
namespace System::Security::AccessControl {
// Is value type: false
// CS Name: System.Security.AccessControl.CommonAce
class CORDL_TYPE CommonAce : public ::System::Security::AccessControl::QualifiedAce {
public:
  // Declarations
  __declspec(property(get = get_BinaryLength)) int32_t BinaryLength;

  /// @brief Method ConvertType, addr 0x5f58910, size 0x10c, virtual false, abstract: false, final false
  static inline ::System::Security::AccessControl::AceType ConvertType(::System::Security::AccessControl::AceQualifier qualifier, bool isCallback);

  /// @brief Method GetBinaryForm, addr 0x5f58dd8, size 0xe4, virtual true, abstract: false, final false
  inline void GetBinaryForm(::ArrayW<uint8_t> binaryForm, int32_t offset);

  static inline ::System::Security::AccessControl::CommonAce* New_ctor(::ArrayW<uint8_t> binaryForm, int32_t offset);

  static inline ::System::Security::AccessControl::CommonAce* New_ctor(::System::Security::AccessControl::AceFlags flags, ::System::Security::AccessControl::AceQualifier qualifier, int32_t accessMask,
                                                                       ::System::Security::Principal::SecurityIdentifier* sid, bool isCallback, ::ArrayW<uint8_t> opaque);

  /// @brief Method .ctor, addr 0x5f58a44, size 0x1f4, virtual false, abstract: false, final false
  inline void _ctor(::ArrayW<uint8_t> binaryForm, int32_t offset);

  /// @brief Method .ctor, addr 0x5f588b0, size 0x60, virtual false, abstract: false, final false
  inline void _ctor(::System::Security::AccessControl::AceFlags flags, ::System::Security::AccessControl::AceQualifier qualifier, int32_t accessMask,
                    ::System::Security::Principal::SecurityIdentifier* sid, bool isCallback, ::ArrayW<uint8_t> opaque);

  /// @brief Method get_BinaryLength, addr 0x5f58d88, size 0x38, virtual true, abstract: false, final false
  inline int32_t get_BinaryLength();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr CommonAce();

public:
  // Ctor Parameters [CppParam { name: "", ty: "CommonAce", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  CommonAce(CommonAce&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "CommonAce", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  CommonAce(CommonAce const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 3039 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::System::Security::AccessControl::CommonAce) == 0x28, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System::Security::AccessControl
