#pragma once
// IWYU pragma private; include "System/Runtime/Serialization/Formatters/Binary/BinaryConverter.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
#include "beatsaber-hook/stringw.hpp"
#include <cstdint>
CORDL_MODULE_EXPORT(BinaryConverter)
namespace System::Runtime::Serialization::Formatters::Binary {
class BinaryAssemblyInfo;
}
namespace System::Runtime::Serialization::Formatters::Binary {
struct BinaryTypeEnum;
}
namespace System::Runtime::Serialization::Formatters::Binary {
struct InternalPrimitiveTypeE;
}
namespace System::Runtime::Serialization::Formatters::Binary {
class ObjectReader;
}
namespace System::Runtime::Serialization::Formatters::Binary {
class ObjectWriter;
}
namespace System::Runtime::Serialization::Formatters::Binary {
class WriteObjectInfo;
}
namespace System::Runtime::Serialization::Formatters::Binary {
class __BinaryParser;
}
namespace System::Runtime::Serialization::Formatters::Binary {
class __BinaryWriter;
}
namespace System {
class Object;
}
namespace System {
class Type;
}
// Forward declare root types
namespace System::Runtime::Serialization::Formatters::Binary {
class BinaryConverter;
}
// Write type traits
MARK_REF_T(::System::Runtime::Serialization::Formatters::Binary::BinaryConverter*);
DEFINE_IL2CPP_CLASS(::System::Runtime::Serialization::Formatters::Binary::BinaryConverter*, "System.Runtime.Serialization.Formatters.Binary", "BinaryConverter");
// Dependencies System.Object
namespace System::Runtime::Serialization::Formatters::Binary {
// Is value type: false
// CS Name: System.Runtime.Serialization.Formatters.Binary.BinaryConverter
class CORDL_TYPE BinaryConverter : public ::System::Object {
public:
  // Declarations
  /// @brief Method GetBinaryTypeInfo, addr 0x5f921f8, size 0x2f0, virtual false, abstract: false, final false
  static inline ::System::Runtime::Serialization::Formatters::Binary::BinaryTypeEnum
  GetBinaryTypeInfo(::System::Type* type, ::System::Runtime::Serialization::Formatters::Binary::WriteObjectInfo* objectInfo, ::StringW typeName,
                    ::System::Runtime::Serialization::Formatters::Binary::ObjectWriter* objectWriter, ::by_ref<::System::Object*> typeInformation, ::by_ref<int32_t> assemId);

  /// @brief Method GetParserBinaryTypeInfo, addr 0x5f92794, size 0x1d8, virtual false, abstract: false, final false
  static inline ::System::Runtime::Serialization::Formatters::Binary::BinaryTypeEnum GetParserBinaryTypeInfo(::System::Type* type, ::by_ref<::System::Object*> typeInformation);

  /// @brief Method ReadTypeInfo, addr 0x5f92d20, size 0x1f4, virtual false, abstract: false, final false
  static inline ::System::Object* ReadTypeInfo(::System::Runtime::Serialization::Formatters::Binary::BinaryTypeEnum binaryTypeEnum,
                                               ::System::Runtime::Serialization::Formatters::Binary::__BinaryParser* input, ::by_ref<int32_t> assemId);

  /// @brief Method TypeFromInfo, addr 0x5f92f14, size 0x350, virtual false, abstract: false, final false
  static inline void TypeFromInfo(::System::Runtime::Serialization::Formatters::Binary::BinaryTypeEnum binaryTypeEnum, ::System::Object* typeInformation,
                                  ::System::Runtime::Serialization::Formatters::Binary::ObjectReader* objectReader,
                                  ::System::Runtime::Serialization::Formatters::Binary::BinaryAssemblyInfo* assemblyInfo,
                                  ::by_ref<::System::Runtime::Serialization::Formatters::Binary::InternalPrimitiveTypeE> primitiveTypeEnum, ::by_ref<::StringW> typeString,
                                  ::by_ref<::System::Type*> type, ::by_ref<bool> isVariant);

  /// @brief Method WriteTypeInfo, addr 0x5f92a90, size 0x234, virtual false, abstract: false, final false
  static inline void WriteTypeInfo(::System::Runtime::Serialization::Formatters::Binary::BinaryTypeEnum binaryTypeEnum, ::System::Object* typeInformation, int32_t assemId,
                                   ::System::Runtime::Serialization::Formatters::Binary::__BinaryWriter* sout);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr BinaryConverter();

public:
  // Ctor Parameters [CppParam { name: "", ty: "BinaryConverter", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  BinaryConverter(BinaryConverter&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "BinaryConverter", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  BinaryConverter(BinaryConverter const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 3268 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::System::Runtime::Serialization::Formatters::Binary::BinaryConverter) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System::Runtime::Serialization::Formatters::Binary
