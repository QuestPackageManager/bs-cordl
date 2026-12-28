#pragma once
// IWYU pragma private; include "System/Runtime/Serialization/XmlSerializableServices.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
#include "beatsaber-hook/arrayw.hpp"
#include "beatsaber-hook/stringw.hpp"
CORDL_MODULE_EXPORT(XmlSerializableServices)
namespace System::Xml {
class XmlNode;
}
namespace System::Xml {
class XmlReader;
}
// Forward declare root types
namespace System::Runtime::Serialization {
class XmlSerializableServices;
}
// Write type traits
MARK_REF_T(::System::Runtime::Serialization::XmlSerializableServices*);
DEFINE_IL2CPP_CLASS(::System::Runtime::Serialization::XmlSerializableServices*, "System.Runtime.Serialization", "XmlSerializableServices");
// Dependencies System.Object
namespace System::Runtime::Serialization {
// Is value type: false
// CS Name: System.Runtime.Serialization.XmlSerializableServices
class CORDL_TYPE XmlSerializableServices : public ::System::Object {
public:
  // Declarations
  /// @brief Field AddDefaultSchemaMethodName, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF_AddDefaultSchemaMethodName, put = setStaticF_AddDefaultSchemaMethodName)) ::StringW AddDefaultSchemaMethodName;

  /// @brief Field ReadNodesMethodName, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF_ReadNodesMethodName, put = setStaticF_ReadNodesMethodName)) ::StringW ReadNodesMethodName;

  /// @brief Field WriteNodesMethodName, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF_WriteNodesMethodName, put = setStaticF_WriteNodesMethodName)) ::StringW WriteNodesMethodName;

  /// @brief Method IsValidAttribute, addr 0x65c5540, size 0xf8, virtual false, abstract: false, final false
  static inline bool IsValidAttribute(::System::Xml::XmlReader* xmlReader);

  /// @brief Method ReadNodes, addr 0x65c51bc, size 0x324, virtual false, abstract: false, final false
  static inline ::ArrayW<::System::Xml::XmlNode*> ReadNodes(::System::Xml::XmlReader* xmlReader);

  static inline ::StringW getStaticF_AddDefaultSchemaMethodName();

  static inline ::StringW getStaticF_ReadNodesMethodName();

  static inline ::StringW getStaticF_WriteNodesMethodName();

  static inline void setStaticF_AddDefaultSchemaMethodName(::StringW value);

  static inline void setStaticF_ReadNodesMethodName(::StringW value);

  static inline void setStaticF_WriteNodesMethodName(::StringW value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr XmlSerializableServices();

public:
  // Ctor Parameters [CppParam { name: "", ty: "XmlSerializableServices", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  XmlSerializableServices(XmlSerializableServices&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "XmlSerializableServices", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  XmlSerializableServices(XmlSerializableServices const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 16564 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::System::Runtime::Serialization::XmlSerializableServices) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System::Runtime::Serialization
