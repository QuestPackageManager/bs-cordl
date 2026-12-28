#pragma once
// IWYU pragma private; include "System/Xml/XmlBinaryReaderSession.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/Xml/zzzz__XmlDictionaryString_def.hpp"
#include "System/zzzz__Object_def.hpp"
#include "beatsaber-hook/arrayw.hpp"
#include <cstdint>
CORDL_MODULE_EXPORT(XmlBinaryReaderSession)
namespace System::Collections::Generic {
template <typename TKey, typename TValue> class Dictionary_2;
}
namespace System::Xml {
class IXmlDictionary;
}
namespace System::Xml {
class XmlDictionaryString;
}
// Forward declare root types
namespace System::Xml {
class XmlBinaryReaderSession;
}
// Write type traits
MARK_REF_T(::System::Xml::XmlBinaryReaderSession*);
DEFINE_IL2CPP_CLASS(::System::Xml::XmlBinaryReaderSession*, "System.Xml", "XmlBinaryReaderSession");
// Dependencies System.Object, System.Xml.XmlDictionaryString
namespace System::Xml {
// Is value type: false
// CS Name: System.Xml.XmlBinaryReaderSession
class CORDL_TYPE XmlBinaryReaderSession : public ::System::Object {
public:
  // Declarations
  /// @brief Field stringDict, offset 0x18, size 0x8
  __declspec(property(get = __cordl_internal_get_stringDict,
                      put = __cordl_internal_set_stringDict)) ::System::Collections::Generic::Dictionary_2<int32_t, ::System::Xml::XmlDictionaryString*>* stringDict;

  /// @brief Field strings, offset 0x10, size 0x8
  __declspec(property(get = __cordl_internal_get_strings, put = __cordl_internal_set_strings)) ::ArrayW<::System::Xml::XmlDictionaryString*> strings;

  /// @brief Convert operator to "::System::Xml::IXmlDictionary"
  constexpr operator ::System::Xml::IXmlDictionary*() noexcept;

  /// @brief Method TryLookup, addr 0x655cf58, size 0xb8, virtual true, abstract: false, final true
  inline bool TryLookup(int32_t key, ::by_ref<::System::Xml::XmlDictionaryString*> result);

  /// @brief Method TryLookup, addr 0x655d010, size 0x68, virtual true, abstract: false, final true
  inline bool TryLookup(::System::Xml::XmlDictionaryString* value, ::by_ref<::System::Xml::XmlDictionaryString*> result);

  constexpr ::System::Collections::Generic::Dictionary_2<int32_t, ::System::Xml::XmlDictionaryString*>* const& __cordl_internal_get_stringDict() const;

  constexpr ::System::Collections::Generic::Dictionary_2<int32_t, ::System::Xml::XmlDictionaryString*>*& __cordl_internal_get_stringDict();

  constexpr ::ArrayW<::System::Xml::XmlDictionaryString*> const& __cordl_internal_get_strings() const;

  constexpr ::ArrayW<::System::Xml::XmlDictionaryString*>& __cordl_internal_get_strings();

  constexpr void __cordl_internal_set_stringDict(::System::Collections::Generic::Dictionary_2<int32_t, ::System::Xml::XmlDictionaryString*>* value);

  constexpr void __cordl_internal_set_strings(::ArrayW<::System::Xml::XmlDictionaryString*> value);

  /// @brief Convert to "::System::Xml::IXmlDictionary"
  constexpr ::System::Xml::IXmlDictionary* i___System__Xml__IXmlDictionary() noexcept;

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr XmlBinaryReaderSession();

public:
  // Ctor Parameters [CppParam { name: "", ty: "XmlBinaryReaderSession", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  XmlBinaryReaderSession(XmlBinaryReaderSession&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "XmlBinaryReaderSession", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  XmlBinaryReaderSession(XmlBinaryReaderSession const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 16381 };

  /// @brief Field strings, offset: 0x10, size: 0x8, def value: None
  ::ArrayW<::System::Xml::XmlDictionaryString*> ___strings;

  /// @brief Field stringDict, offset: 0x18, size: 0x8, def value: None
  ::System::Collections::Generic::Dictionary_2<int32_t, ::System::Xml::XmlDictionaryString*>* ___stringDict;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::System::Xml::XmlBinaryReaderSession, ___strings) == 0x10, "Offset mismatch!");

static_assert(offsetof(::System::Xml::XmlBinaryReaderSession, ___stringDict) == 0x18, "Offset mismatch!");

static_assert(sizeof(::System::Xml::XmlBinaryReaderSession) == 0x20, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System::Xml
