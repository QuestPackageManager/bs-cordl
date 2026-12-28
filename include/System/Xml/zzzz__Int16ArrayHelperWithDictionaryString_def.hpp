#pragma once
// IWYU pragma private; include "System/Xml/Int16ArrayHelperWithDictionaryString.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/Xml/zzzz__ArrayHelper_2_def.hpp"
#include "beatsaber-hook/arrayw.hpp"
#include "beatsaber-hook/stringw.hpp"
#include <cstdint>
CORDL_MODULE_EXPORT(Int16ArrayHelperWithDictionaryString)
namespace System::Xml {
class XmlDictionaryReader;
}
namespace System::Xml {
class XmlDictionaryString;
}
namespace System::Xml {
class XmlDictionaryWriter;
}
// Forward declare root types
namespace System::Xml {
class Int16ArrayHelperWithDictionaryString;
}
// Write type traits
MARK_REF_T(::System::Xml::Int16ArrayHelperWithDictionaryString*);
DEFINE_IL2CPP_CLASS(::System::Xml::Int16ArrayHelperWithDictionaryString*, "System.Xml", "Int16ArrayHelperWithDictionaryString");
// Dependencies System.Xml.ArrayHelper`2<TArgument, TArray>
namespace System::Xml {
// Is value type: false
// CS Name: System.Xml.Int16ArrayHelperWithDictionaryString
class CORDL_TYPE Int16ArrayHelperWithDictionaryString : public ::System::Xml::ArrayHelper_2<::System::Xml::XmlDictionaryString*, int16_t> {
public:
  // Declarations
  /// @brief Field Instance, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF_Instance, put = setStaticF_Instance)) ::System::Xml::Int16ArrayHelperWithDictionaryString* Instance;

  static inline ::System::Xml::Int16ArrayHelperWithDictionaryString* New_ctor();

  /// @brief Method ReadArray, addr 0x653ed88, size 0x38, virtual true, abstract: false, final false
  inline int32_t ReadArray(::System::Xml::XmlDictionaryReader* reader, ::System::Xml::XmlDictionaryString* localName, ::System::Xml::XmlDictionaryString* namespaceUri, ::ArrayW<int16_t> array,
                           int32_t offset, int32_t count);

  /// @brief Method WriteArray, addr 0x653edc0, size 0x3c, virtual true, abstract: false, final false
  inline void WriteArray(::System::Xml::XmlDictionaryWriter* writer, ::StringW prefix, ::System::Xml::XmlDictionaryString* localName, ::System::Xml::XmlDictionaryString* namespaceUri,
                         ::ArrayW<int16_t> array, int32_t offset, int32_t count);

  /// @brief Method .ctor, addr 0x653edfc, size 0x3c, virtual false, abstract: false, final false
  inline void _ctor();

  static inline ::System::Xml::Int16ArrayHelperWithDictionaryString* getStaticF_Instance();

  static inline void setStaticF_Instance(::System::Xml::Int16ArrayHelperWithDictionaryString* value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr Int16ArrayHelperWithDictionaryString();

public:
  // Ctor Parameters [CppParam { name: "", ty: "Int16ArrayHelperWithDictionaryString", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  Int16ArrayHelperWithDictionaryString(Int16ArrayHelperWithDictionaryString&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "Int16ArrayHelperWithDictionaryString", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  Int16ArrayHelperWithDictionaryString(Int16ArrayHelperWithDictionaryString const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 16321 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::System::Xml::Int16ArrayHelperWithDictionaryString) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System::Xml
