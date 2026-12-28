#pragma once
// IWYU pragma private; include "System/Xml/Ucs4Encoding4321.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/Xml/zzzz__Ucs4Encoding_def.hpp"
#include "beatsaber-hook/arrayw.hpp"
#include "beatsaber-hook/stringw.hpp"
#include <cstdint>
CORDL_MODULE_EXPORT(Ucs4Encoding4321)
// Forward declare root types
namespace System::Xml {
class Ucs4Encoding4321;
}
// Write type traits
MARK_REF_T(::System::Xml::Ucs4Encoding4321*);
DEFINE_IL2CPP_CLASS(::System::Xml::Ucs4Encoding4321*, "System.Xml", "Ucs4Encoding4321");
// Dependencies System.Xml.Ucs4Encoding
namespace System::Xml {
// Is value type: false
// CS Name: System.Xml.Ucs4Encoding4321
class CORDL_TYPE Ucs4Encoding4321 : public ::System::Xml::Ucs4Encoding {
public:
  // Declarations
  __declspec(property(get = get_EncodingName)) ::StringW EncodingName;

  /// @brief Method GetPreamble, addr 0x672fe28, size 0x78, virtual true, abstract: false, final false
  inline ::ArrayW<uint8_t> GetPreamble();

  static inline ::System::Xml::Ucs4Encoding4321* New_ctor();

  /// @brief Method .ctor, addr 0x672fa38, size 0x74, virtual false, abstract: false, final false
  inline void _ctor();

  /// @brief Method get_EncodingName, addr 0x672fde4, size 0x44, virtual true, abstract: false, final false
  inline ::StringW get_EncodingName();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr Ucs4Encoding4321();

public:
  // Ctor Parameters [CppParam { name: "", ty: "Ucs4Encoding4321", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  Ucs4Encoding4321(Ucs4Encoding4321&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "Ucs4Encoding4321", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  Ucs4Encoding4321(Ucs4Encoding4321 const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 11416 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::System::Xml::Ucs4Encoding4321) == 0x40, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System::Xml
