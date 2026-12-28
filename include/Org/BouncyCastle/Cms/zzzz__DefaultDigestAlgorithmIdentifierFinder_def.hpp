#pragma once
// IWYU pragma private; include "Org/BouncyCastle/Cms/DefaultDigestAlgorithmIdentifierFinder.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
#include "beatsaber-hook/stringw.hpp"
CORDL_MODULE_EXPORT(DefaultDigestAlgorithmIdentifierFinder)
namespace Org::BouncyCastle::Asn1::X509 {
class AlgorithmIdentifier;
}
namespace System::Collections {
class IDictionary;
}
// Forward declare root types
namespace Org::BouncyCastle::Cms {
class DefaultDigestAlgorithmIdentifierFinder;
}
// Write type traits
MARK_REF_T(::Org::BouncyCastle::Cms::DefaultDigestAlgorithmIdentifierFinder*);
DEFINE_IL2CPP_CLASS(::Org::BouncyCastle::Cms::DefaultDigestAlgorithmIdentifierFinder*, "Org.BouncyCastle.Cms", "DefaultDigestAlgorithmIdentifierFinder");
// Dependencies System.Object
namespace Org::BouncyCastle::Cms {
// Is value type: false
// CS Name: Org.BouncyCastle.Cms.DefaultDigestAlgorithmIdentifierFinder
class CORDL_TYPE DefaultDigestAlgorithmIdentifierFinder : public ::System::Object {
public:
  // Declarations
  /// @brief Field digestNameToOids, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF_digestNameToOids, put = setStaticF_digestNameToOids)) ::System::Collections::IDictionary* digestNameToOids;

  /// @brief Field digestOids, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF_digestOids, put = setStaticF_digestOids)) ::System::Collections::IDictionary* digestOids;

  static inline ::Org::BouncyCastle::Cms::DefaultDigestAlgorithmIdentifierFinder* New_ctor();

  /// @brief Method .ctor, addr 0x3952e1c, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

  /// @brief Method find, addr 0x3962d80, size 0x18c, virtual false, abstract: false, final false
  inline ::Org::BouncyCastle::Asn1::X509::AlgorithmIdentifier* find(::StringW digAlgName);

  /// @brief Method find, addr 0x3952e20, size 0x25c, virtual false, abstract: false, final false
  inline ::Org::BouncyCastle::Asn1::X509::AlgorithmIdentifier* find(::Org::BouncyCastle::Asn1::X509::AlgorithmIdentifier* sigAlgId);

  static inline ::System::Collections::IDictionary* getStaticF_digestNameToOids();

  static inline ::System::Collections::IDictionary* getStaticF_digestOids();

  static inline void setStaticF_digestNameToOids(::System::Collections::IDictionary* value);

  static inline void setStaticF_digestOids(::System::Collections::IDictionary* value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr DefaultDigestAlgorithmIdentifierFinder();

public:
  // Ctor Parameters [CppParam { name: "", ty: "DefaultDigestAlgorithmIdentifierFinder", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  DefaultDigestAlgorithmIdentifierFinder(DefaultDigestAlgorithmIdentifierFinder&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "DefaultDigestAlgorithmIdentifierFinder", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  DefaultDigestAlgorithmIdentifierFinder(DefaultDigestAlgorithmIdentifierFinder const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 659 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::Org::BouncyCastle::Cms::DefaultDigestAlgorithmIdentifierFinder) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Org::BouncyCastle::Cms
