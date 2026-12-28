#pragma once
// IWYU pragma private; include "Newtonsoft/Json/Converters/XDocumentTypeWrapper.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "Newtonsoft/Json/Converters/zzzz__XObjectWrapper_def.hpp"
#include "beatsaber-hook/stringw.hpp"
CORDL_MODULE_EXPORT(XDocumentTypeWrapper)
namespace Newtonsoft::Json::Converters {
class IXmlDocumentType;
}
namespace Newtonsoft::Json::Converters {
class IXmlNode;
}
namespace System::Xml::Linq {
class XDocumentType;
}
// Forward declare root types
namespace Newtonsoft::Json::Converters {
class XDocumentTypeWrapper;
}
// Write type traits
MARK_REF_T(::Newtonsoft::Json::Converters::XDocumentTypeWrapper*);
DEFINE_IL2CPP_CLASS(::Newtonsoft::Json::Converters::XDocumentTypeWrapper*, "Newtonsoft.Json.Converters", "XDocumentTypeWrapper");
// [NullableContext(2)]
// [Nullable(0)]
// Dependencies Newtonsoft.Json.Converters.XObjectWrapper
namespace Newtonsoft::Json::Converters {
// Is value type: false
// CS Name: Newtonsoft.Json.Converters.XDocumentTypeWrapper
class CORDL_TYPE XDocumentTypeWrapper : public ::Newtonsoft::Json::Converters::XObjectWrapper {
public:
  // Declarations
  __declspec(property(get = get_InternalSubset)) ::StringW InternalSubset;

  __declspec(property(get = get_LocalName)) ::StringW LocalName;

  /// @brief [Nullable(1)]
  __declspec(property(get = get_Name)) ::StringW Name;

  __declspec(property(get = get_Public)) ::StringW Public;

  __declspec(property(get = get_System)) ::StringW System;

  /// @brief Field _documentType, offset 0x18, size 0x8
  __declspec(property(get = __cordl_internal_get__documentType, put = __cordl_internal_set__documentType)) ::System::Xml::Linq::XDocumentType* _documentType;

  /// @brief Convert operator to "::Newtonsoft::Json::Converters::IXmlDocumentType"
  constexpr operator ::Newtonsoft::Json::Converters::IXmlDocumentType*() noexcept;

  /// @brief Convert operator to "::Newtonsoft::Json::Converters::IXmlNode"
  constexpr operator ::Newtonsoft::Json::Converters::IXmlNode*() noexcept;

  /// @brief [NullableContext(1)]
  static inline ::Newtonsoft::Json::Converters::XDocumentTypeWrapper* New_ctor(::System::Xml::Linq::XDocumentType* documentType);

  constexpr ::System::Xml::Linq::XDocumentType* const& __cordl_internal_get__documentType() const;

  constexpr ::System::Xml::Linq::XDocumentType*& __cordl_internal_get__documentType();

  constexpr void __cordl_internal_set__documentType(::System::Xml::Linq::XDocumentType* value);

  /// [NullableContext(1)]
  /// @brief Method .ctor, addr 0x61dde88, size 0x8, virtual false, abstract: false, final false
  inline void _ctor(::System::Xml::Linq::XDocumentType* documentType);

  /// @brief Method get_InternalSubset, addr 0x61dded8, size 0x18, virtual true, abstract: false, final true
  inline ::StringW get_InternalSubset();

  /// @brief Method get_LocalName, addr 0x61ddef0, size 0x44, virtual true, abstract: false, final false
  inline ::StringW get_LocalName();

  /// [NullableContext(1)]
  /// @brief Method get_Name, addr 0x61dde90, size 0x18, virtual true, abstract: false, final true
  inline ::StringW get_Name();

  /// @brief Method get_Public, addr 0x61ddec0, size 0x18, virtual true, abstract: false, final true
  inline ::StringW get_Public();

  /// @brief Method get_System, addr 0x61ddea8, size 0x18, virtual true, abstract: false, final true
  inline ::StringW get_System();

  /// @brief Convert to "::Newtonsoft::Json::Converters::IXmlDocumentType"
  constexpr ::Newtonsoft::Json::Converters::IXmlDocumentType* i___Newtonsoft__Json__Converters__IXmlDocumentType() noexcept;

  /// @brief Convert to "::Newtonsoft::Json::Converters::IXmlNode"
  constexpr ::Newtonsoft::Json::Converters::IXmlNode* i___Newtonsoft__Json__Converters__IXmlNode() noexcept;

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr XDocumentTypeWrapper();

public:
  // Ctor Parameters [CppParam { name: "", ty: "XDocumentTypeWrapper", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  XDocumentTypeWrapper(XDocumentTypeWrapper&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "XDocumentTypeWrapper", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  XDocumentTypeWrapper(XDocumentTypeWrapper const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 13924 };

  /// [Nullable(1)]
  /// @brief Field _documentType, offset: 0x18, size: 0x8, def value: None
  ::System::Xml::Linq::XDocumentType* ____documentType;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::Newtonsoft::Json::Converters::XDocumentTypeWrapper, ____documentType) == 0x18, "Offset mismatch!");

static_assert(sizeof(::Newtonsoft::Json::Converters::XDocumentTypeWrapper) == 0x20, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Newtonsoft::Json::Converters
