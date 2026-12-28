#pragma once
// IWYU pragma private; include "System/Xml/XmlDictionary.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/Xml/zzzz__XmlDictionaryString_def.hpp"
#include "System/zzzz__Object_def.hpp"
#include "beatsaber-hook/arrayw.hpp"
#include "beatsaber-hook/stringw.hpp"
#include <cstdint>
CORDL_MODULE_EXPORT(XmlDictionary)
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
class XmlDictionary;
}
// Write type traits
MARK_REF_T(::System::Xml::XmlDictionary*);
DEFINE_IL2CPP_CLASS(::System::Xml::XmlDictionary*, "System.Xml", "XmlDictionary");
// Dependencies System.Object, System.Xml.XmlDictionaryString
namespace System::Xml {
// Is value type: false
// CS Name: System.Xml.XmlDictionary
class CORDL_TYPE XmlDictionary : public ::System::Object {
public:
  // Declarations
  /// @brief Field lookup, offset 0x10, size 0x8
  __declspec(property(get = __cordl_internal_get_lookup, put = __cordl_internal_set_lookup)) ::System::Collections::Generic::Dictionary_2<::StringW, ::System::Xml::XmlDictionaryString*>* lookup;

  /// @brief Field nextId, offset 0x20, size 0x4
  __declspec(property(get = __cordl_internal_get_nextId, put = __cordl_internal_set_nextId)) int32_t nextId;

  /// @brief Field strings, offset 0x18, size 0x8
  __declspec(property(get = __cordl_internal_get_strings, put = __cordl_internal_set_strings)) ::ArrayW<::System::Xml::XmlDictionaryString*> strings;

  /// @brief Convert operator to "::System::Xml::IXmlDictionary"
  constexpr operator ::System::Xml::IXmlDictionary*() noexcept;

  /// @brief Method Add, addr 0x656b574, size 0x1d0, virtual true, abstract: false, final false
  inline ::System::Xml::XmlDictionaryString* Add(::StringW value);

  static inline ::System::Xml::XmlDictionary* New_ctor();

  static inline ::System::Xml::XmlDictionary* New_ctor(int32_t capacity);

  /// @brief Method TryLookup, addr 0x656b8d0, size 0x54, virtual true, abstract: false, final false
  inline bool TryLookup(int32_t key, ::by_ref<::System::Xml::XmlDictionaryString*> result);

  /// @brief Method TryLookup, addr 0x656b924, size 0x68, virtual true, abstract: false, final false
  inline bool TryLookup(::System::Xml::XmlDictionaryString* value, ::by_ref<::System::Xml::XmlDictionaryString*> result);

  constexpr ::System::Collections::Generic::Dictionary_2<::StringW, ::System::Xml::XmlDictionaryString*>* const& __cordl_internal_get_lookup() const;

  constexpr ::System::Collections::Generic::Dictionary_2<::StringW, ::System::Xml::XmlDictionaryString*>*& __cordl_internal_get_lookup();

  constexpr int32_t const& __cordl_internal_get_nextId() const;

  constexpr int32_t& __cordl_internal_get_nextId();

  constexpr ::ArrayW<::System::Xml::XmlDictionaryString*> const& __cordl_internal_get_strings() const;

  constexpr ::ArrayW<::System::Xml::XmlDictionaryString*>& __cordl_internal_get_strings();

  constexpr void __cordl_internal_set_lookup(::System::Collections::Generic::Dictionary_2<::StringW, ::System::Xml::XmlDictionaryString*>* value);

  constexpr void __cordl_internal_set_nextId(int32_t value);

  constexpr void __cordl_internal_set_strings(::ArrayW<::System::Xml::XmlDictionaryString*> value);

  /// @brief Method .ctor, addr 0x656b418, size 0x9c, virtual false, abstract: false, final false
  inline void _ctor();

  /// @brief Method .ctor, addr 0x656b4b4, size 0xc0, virtual false, abstract: false, final false
  inline void _ctor(int32_t capacity);

  /// @brief Convert to "::System::Xml::IXmlDictionary"
  constexpr ::System::Xml::IXmlDictionary* i___System__Xml__IXmlDictionary() noexcept;

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr XmlDictionary();

public:
  // Ctor Parameters [CppParam { name: "", ty: "XmlDictionary", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  XmlDictionary(XmlDictionary&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "XmlDictionary", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  XmlDictionary(XmlDictionary const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 16397 };

  /// @brief Field lookup, offset: 0x10, size: 0x8, def value: None
  ::System::Collections::Generic::Dictionary_2<::StringW, ::System::Xml::XmlDictionaryString*>* ___lookup;

  /// @brief Field strings, offset: 0x18, size: 0x8, def value: None
  ::ArrayW<::System::Xml::XmlDictionaryString*> ___strings;

  /// @brief Field nextId, offset: 0x20, size: 0x4, def value: None
  int32_t ___nextId;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::System::Xml::XmlDictionary, ___lookup) == 0x10, "Offset mismatch!");

static_assert(offsetof(::System::Xml::XmlDictionary, ___strings) == 0x18, "Offset mismatch!");

static_assert(offsetof(::System::Xml::XmlDictionary, ___nextId) == 0x20, "Offset mismatch!");

static_assert(sizeof(::System::Xml::XmlDictionary) == 0x28, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System::Xml
