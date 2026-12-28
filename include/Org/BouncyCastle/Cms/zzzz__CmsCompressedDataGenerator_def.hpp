#pragma once
// IWYU pragma private; include "Org/BouncyCastle/Cms/CmsCompressedDataGenerator.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
#include "beatsaber-hook/stringw.hpp"
CORDL_MODULE_EXPORT(CmsCompressedDataGenerator)
namespace Org::BouncyCastle::Cms {
class CmsCompressedData;
}
namespace Org::BouncyCastle::Cms {
class CmsProcessable;
}
// Forward declare root types
namespace Org::BouncyCastle::Cms {
class CmsCompressedDataGenerator;
}
// Write type traits
MARK_REF_T(::Org::BouncyCastle::Cms::CmsCompressedDataGenerator*);
DEFINE_IL2CPP_CLASS(::Org::BouncyCastle::Cms::CmsCompressedDataGenerator*, "Org.BouncyCastle.Cms", "CmsCompressedDataGenerator");
// Dependencies System.Object
namespace Org::BouncyCastle::Cms {
// Is value type: false
// CS Name: Org.BouncyCastle.Cms.CmsCompressedDataGenerator
class CORDL_TYPE CmsCompressedDataGenerator : public ::System::Object {
public:
  // Declarations
  /// @brief Method Generate, addr 0x39439a0, size 0x3b4, virtual false, abstract: false, final false
  inline ::Org::BouncyCastle::Cms::CmsCompressedData* Generate(::Org::BouncyCastle::Cms::CmsProcessable* content, ::StringW compressionOid);

  static inline ::Org::BouncyCastle::Cms::CmsCompressedDataGenerator* New_ctor();

  /// @brief Method .ctor, addr 0x394399c, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr CmsCompressedDataGenerator();

public:
  // Ctor Parameters [CppParam { name: "", ty: "CmsCompressedDataGenerator", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  CmsCompressedDataGenerator(CmsCompressedDataGenerator&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "CmsCompressedDataGenerator", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  CmsCompressedDataGenerator(CmsCompressedDataGenerator const&) = delete;

  /// @brief Field ZLib offset 0xffffffff size 0x8
  static constexpr ::ConstString ZLib{ u"1.2.840.113549.1.9.16.3.8" };

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 629 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::Org::BouncyCastle::Cms::CmsCompressedDataGenerator) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Org::BouncyCastle::Cms
