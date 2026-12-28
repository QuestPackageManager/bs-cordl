#pragma once
// IWYU pragma private; include "Mono/X509PalImpl.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
#include "beatsaber-hook/arrayw.hpp"
#include "beatsaber-hook/stringw.hpp"
#include <cstdint>
CORDL_MODULE_EXPORT(X509PalImpl)
namespace Microsoft::Win32::SafeHandles {
class SafePasswordHandle;
}
namespace System::Security::Cryptography::X509Certificates {
class X509Certificate2Impl;
}
namespace System::Security::Cryptography::X509Certificates {
class X509CertificateImpl;
}
namespace System::Security::Cryptography::X509Certificates {
class X509Certificate;
}
namespace System::Security::Cryptography::X509Certificates {
struct X509ContentType;
}
namespace System::Security::Cryptography::X509Certificates {
struct X509KeyStorageFlags;
}
// Forward declare root types
namespace Mono {
class X509PalImpl;
}
// Write type traits
MARK_REF_T(::Mono::X509PalImpl*);
DEFINE_IL2CPP_CLASS(::Mono::X509PalImpl*, "Mono", "X509PalImpl");
// Dependencies System.Object
namespace Mono {
// Is value type: false
// CS Name: Mono.X509PalImpl
class CORDL_TYPE X509PalImpl : public ::System::Object {
public:
  // Declarations
  __declspec(property(get = get_SupportsLegacyBasicConstraintsExtension)) bool SupportsLegacyBasicConstraintsExtension;

  /// @brief Field signedData, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF_signedData, put = setStaticF_signedData)) ::ArrayW<uint8_t> signedData;

  /// @brief Method ConvertData, addr 0x64109dc, size 0x110, virtual false, abstract: false, final false
  static inline ::ArrayW<uint8_t> ConvertData(::ArrayW<uint8_t> data);

  /// @brief Method GetCertContentType, addr 0x6410af4, size 0x43c, virtual false, abstract: false, final false
  inline ::System::Security::Cryptography::X509Certificates::X509ContentType GetCertContentType(::ArrayW<uint8_t> rawData);

  /// @brief Method Import, addr 0x0, size 0xffffffffffffffff, virtual true, abstract: true, final false
  inline ::System::Security::Cryptography::X509Certificates::X509Certificate2Impl* Import(::System::Security::Cryptography::X509Certificates::X509Certificate* cert);

  /// @brief Method Import, addr 0x0, size 0xffffffffffffffff, virtual true, abstract: true, final false
  inline ::System::Security::Cryptography::X509Certificates::X509Certificate2Impl* Import(::ArrayW<uint8_t> data, ::Microsoft::Win32::SafeHandles::SafePasswordHandle* password,
                                                                                          ::System::Security::Cryptography::X509Certificates::X509KeyStorageFlags keyStorageFlags);

  /// @brief Method Import, addr 0x0, size 0xffffffffffffffff, virtual true, abstract: true, final false
  inline ::System::Security::Cryptography::X509Certificates::X509CertificateImpl* Import(::ArrayW<uint8_t> data);

  /// @brief Method ImportFallback, addr 0x6410080, size 0x1f0, virtual false, abstract: false, final false
  inline ::System::Security::Cryptography::X509Certificates::X509Certificate2Impl* ImportFallback(::ArrayW<uint8_t> data);

  /// @brief Method ImportFallback, addr 0x6410304, size 0x78, virtual false, abstract: false, final false
  inline ::System::Security::Cryptography::X509Certificates::X509Certificate2Impl* ImportFallback(::ArrayW<uint8_t> data, ::Microsoft::Win32::SafeHandles::SafePasswordHandle* password,
                                                                                                  ::System::Security::Cryptography::X509Certificates::X509KeyStorageFlags keyStorageFlags);

  static inline ::Mono::X509PalImpl* New_ctor();

  /// @brief Method PEM, addr 0x6410844, size 0x198, virtual false, abstract: false, final false
  static inline ::ArrayW<uint8_t> PEM(::StringW type, ::ArrayW<uint8_t> data);

  /// @brief Method .ctor, addr 0x6410840, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

  static inline ::ArrayW<uint8_t> getStaticF_signedData();

  /// @brief Method get_SupportsLegacyBasicConstraintsExtension, addr 0x6410aec, size 0x8, virtual false, abstract: false, final false
  inline bool get_SupportsLegacyBasicConstraintsExtension();

  static inline void setStaticF_signedData(::ArrayW<uint8_t> value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr X509PalImpl();

public:
  // Ctor Parameters [CppParam { name: "", ty: "X509PalImpl", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  X509PalImpl(X509PalImpl&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "X509PalImpl", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  X509PalImpl(X509PalImpl const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 11881 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::Mono::X509PalImpl) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Mono
