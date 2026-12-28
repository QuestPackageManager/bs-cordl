#pragma once
// IWYU pragma private; include "System/Security/Cryptography/X509Certificates/X509CertificateCollection.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/Collections/zzzz__CollectionBase_def.hpp"
#include "System/zzzz__Object_def.hpp"
#include <cstdint>
CORDL_MODULE_EXPORT(X509CertificateCollection)
namespace System::Collections {
class IEnumerator;
}
namespace System::Security::Cryptography::X509Certificates {
class X509CertificateCollection_X509CertificateEnumerator;
}
namespace System::Security::Cryptography::X509Certificates {
class X509Certificate;
}
namespace System {
class Object;
}
// Forward declare root types
namespace System::Security::Cryptography::X509Certificates {
class X509CertificateCollection;
}
namespace System::Security::Cryptography::X509Certificates {
class X509CertificateCollection_X509CertificateEnumerator;
}
// Write type traits
MARK_REF_T(::System::Security::Cryptography::X509Certificates::X509CertificateCollection*);
MARK_REF_T(::System::Security::Cryptography::X509Certificates::X509CertificateCollection_X509CertificateEnumerator*);
DEFINE_IL2CPP_CLASS(::System::Security::Cryptography::X509Certificates::X509CertificateCollection*, "System.Security.Cryptography.X509Certificates", "X509CertificateCollection");
DEFINE_IL2CPP_CLASS(::System::Security::Cryptography::X509Certificates::X509CertificateCollection_X509CertificateEnumerator*, "System.Security.Cryptography.X509Certificates",
                    "X509CertificateCollection/X509CertificateEnumerator");
// Dependencies System.Object
namespace System::Security::Cryptography::X509Certificates {
// Is value type: false
// CS Name: System.Security.Cryptography.X509Certificates.X509CertificateCollection/X509CertificateEnumerator
class CORDL_TYPE X509CertificateCollection_X509CertificateEnumerator : public ::System::Object {
public:
  // Declarations
  __declspec(property(get = get_Current)) ::System::Security::Cryptography::X509Certificates::X509Certificate* Current;

  __declspec(property(get = System_Collections_IEnumerator_get_Current)) ::System::Object* System_Collections_IEnumerator_Current;

  /// @brief Field enumerator, offset 0x10, size 0x8
  __declspec(property(get = __cordl_internal_get_enumerator, put = __cordl_internal_set_enumerator)) ::System::Collections::IEnumerator* enumerator;

  /// @brief Convert operator to "::System::Collections::IEnumerator"
  constexpr operator ::System::Collections::IEnumerator*() noexcept;

  /// @brief Method MoveNext, addr 0x67f7ae4, size 0xa4, virtual false, abstract: false, final false
  inline bool MoveNext();

  static inline ::System::Security::Cryptography::X509Certificates::X509CertificateCollection_X509CertificateEnumerator*
  New_ctor(::System::Security::Cryptography::X509Certificates::X509CertificateCollection* mappings);

  /// @brief Method System.Collections.IEnumerator.MoveNext, addr 0x67f7998, size 0xa4, virtual true, abstract: false, final true
  inline bool System_Collections_IEnumerator_MoveNext();

  /// @brief Method System.Collections.IEnumerator.Reset, addr 0x67f7a3c, size 0xa8, virtual true, abstract: false, final true
  inline void System_Collections_IEnumerator_Reset();

  /// @brief Method System.Collections.IEnumerator.get_Current, addr 0x67f78f0, size 0xa8, virtual true, abstract: false, final true
  inline ::System::Object* System_Collections_IEnumerator_get_Current();

  constexpr ::System::Collections::IEnumerator* const& __cordl_internal_get_enumerator() const;

  constexpr ::System::Collections::IEnumerator*& __cordl_internal_get_enumerator();

  constexpr void __cordl_internal_set_enumerator(::System::Collections::IEnumerator* value);

  /// @brief Method .ctor, addr 0x67f7728, size 0xb4, virtual false, abstract: false, final false
  inline void _ctor(::System::Security::Cryptography::X509Certificates::X509CertificateCollection* mappings);

  /// @brief Method get_Current, addr 0x67f77f8, size 0xf8, virtual false, abstract: false, final false
  inline ::System::Security::Cryptography::X509Certificates::X509Certificate* get_Current();

  /// @brief Convert to "::System::Collections::IEnumerator"
  constexpr ::System::Collections::IEnumerator* i___System__Collections__IEnumerator() noexcept;

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr X509CertificateCollection_X509CertificateEnumerator();

public:
  // Ctor Parameters [CppParam { name: "", ty: "X509CertificateCollection_X509CertificateEnumerator", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  X509CertificateCollection_X509CertificateEnumerator(X509CertificateCollection_X509CertificateEnumerator&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "X509CertificateCollection_X509CertificateEnumerator", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  X509CertificateCollection_X509CertificateEnumerator(X509CertificateCollection_X509CertificateEnumerator const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 12136 };

  /// @brief Field enumerator, offset: 0x10, size: 0x8, def value: None
  ::System::Collections::IEnumerator* ___enumerator;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::System::Security::Cryptography::X509Certificates::X509CertificateCollection_X509CertificateEnumerator, ___enumerator) == 0x10, "Offset mismatch!");

static_assert(sizeof(::System::Security::Cryptography::X509Certificates::X509CertificateCollection_X509CertificateEnumerator) == 0x18, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System::Security::Cryptography::X509Certificates
// [DefaultMember("Item")]
// Dependencies System.Collections.CollectionBase
namespace System::Security::Cryptography::X509Certificates {
// Is value type: false
// CS Name: System.Security.Cryptography.X509Certificates.X509CertificateCollection
class CORDL_TYPE X509CertificateCollection : public ::System::Collections::CollectionBase {
public:
  // Declarations
  using X509CertificateEnumerator = ::System::Security::Cryptography::X509Certificates::X509CertificateCollection_X509CertificateEnumerator;

  __declspec(property(get = get_Item)) ::System::Security::Cryptography::X509Certificates::X509Certificate* Item[];

  /// @brief Method AddRange, addr 0x67f7558, size 0xd0, virtual false, abstract: false, final false
  inline void AddRange(::System::Security::Cryptography::X509Certificates::X509CertificateCollection* value);

  /// @brief Method GetEnumerator, addr 0x67f76cc, size 0x5c, virtual false, abstract: false, final false
  inline ::System::Security::Cryptography::X509Certificates::X509CertificateCollection_X509CertificateEnumerator* GetEnumerator();

  /// @brief Method GetHashCode, addr 0x67f77dc, size 0x1c, virtual true, abstract: false, final false
  inline int32_t GetHashCode();

  static inline ::System::Security::Cryptography::X509Certificates::X509CertificateCollection* New_ctor();

  static inline ::System::Security::Cryptography::X509Certificates::X509CertificateCollection* New_ctor(::System::Security::Cryptography::X509Certificates::X509CertificateCollection* value);

  /// @brief Method .ctor, addr 0x67f3fdc, size 0x8, virtual false, abstract: false, final false
  inline void _ctor();

  /// @brief Method .ctor, addr 0x67f752c, size 0x2c, virtual false, abstract: false, final false
  inline void _ctor(::System::Security::Cryptography::X509Certificates::X509CertificateCollection* value);

  /// @brief Method get_Item, addr 0x67f7628, size 0xa4, virtual false, abstract: false, final false
  inline ::System::Security::Cryptography::X509Certificates::X509Certificate* get_Item(int32_t index);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr X509CertificateCollection();

public:
  // Ctor Parameters [CppParam { name: "", ty: "X509CertificateCollection", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  X509CertificateCollection(X509CertificateCollection&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "X509CertificateCollection", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  X509CertificateCollection(X509CertificateCollection const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 12137 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::System::Security::Cryptography::X509Certificates::X509CertificateCollection) == 0x18, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System::Security::Cryptography::X509Certificates
