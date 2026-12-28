#pragma once
// IWYU pragma private; include "System/Runtime/Serialization/DataContractResolver.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
#include "beatsaber-hook/stringw.hpp"
CORDL_MODULE_EXPORT(DataContractResolver)
namespace System::Xml {
class XmlDictionaryString;
}
namespace System {
class Type;
}
// Forward declare root types
namespace System::Runtime::Serialization {
class DataContractResolver;
}
// Write type traits
MARK_REF_T(::System::Runtime::Serialization::DataContractResolver*);
DEFINE_IL2CPP_CLASS(::System::Runtime::Serialization::DataContractResolver*, "System.Runtime.Serialization", "DataContractResolver");
// Dependencies System.Object
namespace System::Runtime::Serialization {
// Is value type: false
// CS Name: System.Runtime.Serialization.DataContractResolver
class CORDL_TYPE DataContractResolver : public ::System::Object {
public:
  // Declarations
  static inline ::System::Runtime::Serialization::DataContractResolver* New_ctor();

  /// @brief Method ResolveName, addr 0x0, size 0xffffffffffffffff, virtual true, abstract: true, final false
  inline ::System::Type* ResolveName(::StringW typeName, ::StringW typeNamespace, ::System::Type* declaredType, ::System::Runtime::Serialization::DataContractResolver* knownTypeResolver);

  /// @brief Method TryResolveType, addr 0x0, size 0xffffffffffffffff, virtual true, abstract: true, final false
  inline bool TryResolveType(::System::Type* type, ::System::Type* declaredType, ::System::Runtime::Serialization::DataContractResolver* knownTypeResolver,
                             ::by_ref<::System::Xml::XmlDictionaryString*> typeName, ::by_ref<::System::Xml::XmlDictionaryString*> typeNamespace);

  /// @brief Method .ctor, addr 0x659599c, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr DataContractResolver();

public:
  // Ctor Parameters [CppParam { name: "", ty: "DataContractResolver", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  DataContractResolver(DataContractResolver&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "DataContractResolver", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  DataContractResolver(DataContractResolver const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 16440 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::System::Runtime::Serialization::DataContractResolver) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System::Runtime::Serialization
