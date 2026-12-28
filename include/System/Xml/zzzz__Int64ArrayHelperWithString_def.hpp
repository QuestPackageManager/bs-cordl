#pragma once
// IWYU pragma private; include "System/Xml/Int64ArrayHelperWithString.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/Xml/zzzz__ArrayHelper_2_def.hpp"
#include "beatsaber-hook/arrayw.hpp"
#include "beatsaber-hook/stringw.hpp"
#include <cstdint>
CORDL_MODULE_EXPORT(Int64ArrayHelperWithString)
namespace System::Xml {
class XmlDictionaryReader;
}
namespace System::Xml {
class XmlDictionaryWriter;
}
// Forward declare root types
namespace System::Xml {
class Int64ArrayHelperWithString;
}
// Write type traits
MARK_REF_T(::System::Xml::Int64ArrayHelperWithString*);
DEFINE_IL2CPP_CLASS(::System::Xml::Int64ArrayHelperWithString*, "System.Xml", "Int64ArrayHelperWithString");
// Dependencies System.Xml.ArrayHelper`2<TArgument, TArray>
namespace System::Xml {
// Is value type: false
// CS Name: System.Xml.Int64ArrayHelperWithString
class CORDL_TYPE Int64ArrayHelperWithString : public ::System::Xml::ArrayHelper_2<::StringW, int64_t> {
public:
  // Declarations
  /// @brief Field Instance, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF_Instance, put = setStaticF_Instance)) ::System::Xml::Int64ArrayHelperWithString* Instance;

  static inline ::System::Xml::Int64ArrayHelperWithString* New_ctor();

  /// @brief Method ReadArray, addr 0x653f130, size 0x38, virtual true, abstract: false, final false
  inline int32_t ReadArray(::System::Xml::XmlDictionaryReader* reader, ::StringW localName, ::StringW namespaceUri, ::ArrayW<int64_t> array, int32_t offset, int32_t count);

  /// @brief Method WriteArray, addr 0x653f168, size 0x3c, virtual true, abstract: false, final false
  inline void WriteArray(::System::Xml::XmlDictionaryWriter* writer, ::StringW prefix, ::StringW localName, ::StringW namespaceUri, ::ArrayW<int64_t> array, int32_t offset, int32_t count);

  /// @brief Method .ctor, addr 0x653f1a4, size 0x3c, virtual false, abstract: false, final false
  inline void _ctor();

  static inline ::System::Xml::Int64ArrayHelperWithString* getStaticF_Instance();

  static inline void setStaticF_Instance(::System::Xml::Int64ArrayHelperWithString* value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr Int64ArrayHelperWithString();

public:
  // Ctor Parameters [CppParam { name: "", ty: "Int64ArrayHelperWithString", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  Int64ArrayHelperWithString(Int64ArrayHelperWithString&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "Int64ArrayHelperWithString", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  Int64ArrayHelperWithString(Int64ArrayHelperWithString const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 16324 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::System::Xml::Int64ArrayHelperWithString) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System::Xml
