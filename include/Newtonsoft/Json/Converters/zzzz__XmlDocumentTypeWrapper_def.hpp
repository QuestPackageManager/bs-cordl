#pragma once
// IWYU pragma private; include "Newtonsoft/Json/Converters/XmlDocumentTypeWrapper.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "Newtonsoft/Json/Converters/zzzz__XmlNodeWrapper_def.hpp"
#include "beatsaber-hook/stringw.hpp"
CORDL_MODULE_EXPORT(XmlDocumentTypeWrapper)
namespace Newtonsoft::Json::Converters {
class IXmlDocumentType;
}
namespace Newtonsoft::Json::Converters {
class IXmlNode;
}
namespace System::Xml {
class XmlDocumentType;
}
// Forward declare root types
namespace Newtonsoft::Json::Converters {
class XmlDocumentTypeWrapper;
}
// Write type traits
MARK_REF_T(::Newtonsoft::Json::Converters::XmlDocumentTypeWrapper*);
DEFINE_IL2CPP_CLASS(::Newtonsoft::Json::Converters::XmlDocumentTypeWrapper*, "Newtonsoft.Json.Converters", "XmlDocumentTypeWrapper");
// [NullableContext(2)]
// [Nullable(0)]
// Dependencies Newtonsoft.Json.Converters.XmlNodeWrapper
namespace Newtonsoft::Json::Converters {
// Is value type: false
// CS Name: Newtonsoft.Json.Converters.XmlDocumentTypeWrapper
class CORDL_TYPE XmlDocumentTypeWrapper : public ::Newtonsoft::Json::Converters::XmlNodeWrapper {
public:
  // Declarations
  __declspec(property(get = get_InternalSubset)) ::StringW InternalSubset;

  __declspec(property(get = get_LocalName)) ::StringW LocalName;

  /// @brief [Nullable(1)]
  __declspec(property(get = get_Name)) ::StringW Name;

  __declspec(property(get = get_Public)) ::StringW Public;

  __declspec(property(get = get_System)) ::StringW System;

  /// @brief Field _documentType, offset 0x28, size 0x8
  __declspec(property(get = __cordl_internal_get__documentType, put = __cordl_internal_set__documentType)) ::System::Xml::XmlDocumentType* _documentType;

  /// @brief Convert operator to "::Newtonsoft::Json::Converters::IXmlDocumentType"
  constexpr operator ::Newtonsoft::Json::Converters::IXmlDocumentType*() noexcept;

  /// @brief Convert operator to "::Newtonsoft::Json::Converters::IXmlNode"
  constexpr operator ::Newtonsoft::Json::Converters::IXmlNode*() noexcept;

  /// @brief [NullableContext(1)]
  static inline ::Newtonsoft::Json::Converters::XmlDocumentTypeWrapper* New_ctor(::System::Xml::XmlDocumentType* documentType);

  constexpr ::System::Xml::XmlDocumentType* const& __cordl_internal_get__documentType() const;

  constexpr ::System::Xml::XmlDocumentType*& __cordl_internal_get__documentType();

  constexpr void __cordl_internal_set__documentType(::System::Xml::XmlDocumentType* value);

  /// [NullableContext(1)]
  /// @brief Method .ctor, addr 0x61dcbb4, size 0xc, virtual false, abstract: false, final false
  inline void _ctor(::System::Xml::XmlDocumentType* documentType);

  /// @brief Method get_InternalSubset, addr 0x61dd160, size 0x18, virtual true, abstract: false, final true
  inline ::StringW get_InternalSubset();

  /// @brief Method get_LocalName, addr 0x61dd178, size 0x44, virtual true, abstract: false, final false
  inline ::StringW get_LocalName();

  /// [NullableContext(1)]
  /// @brief Method get_Name, addr 0x61dd114, size 0x1c, virtual true, abstract: false, final true
  inline ::StringW get_Name();

  /// @brief Method get_Public, addr 0x61dd148, size 0x18, virtual true, abstract: false, final true
  inline ::StringW get_Public();

  /// @brief Method get_System, addr 0x61dd130, size 0x18, virtual true, abstract: false, final true
  inline ::StringW get_System();

  /// @brief Convert to "::Newtonsoft::Json::Converters::IXmlDocumentType"
  constexpr ::Newtonsoft::Json::Converters::IXmlDocumentType* i___Newtonsoft__Json__Converters__IXmlDocumentType() noexcept;

  /// @brief Convert to "::Newtonsoft::Json::Converters::IXmlNode"
  constexpr ::Newtonsoft::Json::Converters::IXmlNode* i___Newtonsoft__Json__Converters__IXmlNode() noexcept;

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr XmlDocumentTypeWrapper();

public:
  // Ctor Parameters [CppParam { name: "", ty: "XmlDocumentTypeWrapper", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  XmlDocumentTypeWrapper(XmlDocumentTypeWrapper&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "XmlDocumentTypeWrapper", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  XmlDocumentTypeWrapper(XmlDocumentTypeWrapper const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 13916 };

  /// [Nullable(1)]
  /// @brief Field _documentType, offset: 0x28, size: 0x8, def value: None
  ::System::Xml::XmlDocumentType* ____documentType;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::Newtonsoft::Json::Converters::XmlDocumentTypeWrapper, ____documentType) == 0x28, "Offset mismatch!");

static_assert(sizeof(::Newtonsoft::Json::Converters::XmlDocumentTypeWrapper) == 0x30, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Newtonsoft::Json::Converters
