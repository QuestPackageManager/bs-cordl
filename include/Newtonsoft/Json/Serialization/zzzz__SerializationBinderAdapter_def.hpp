#pragma once
// IWYU pragma private; include "Newtonsoft/Json/Serialization/SerializationBinderAdapter.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
#include "beatsaber-hook/stringw.hpp"
CORDL_MODULE_EXPORT(SerializationBinderAdapter)
namespace Newtonsoft::Json::Serialization {
class ISerializationBinder;
}
namespace System::Runtime::Serialization {
class SerializationBinder;
}
namespace System {
class Type;
}
// Forward declare root types
namespace Newtonsoft::Json::Serialization {
class SerializationBinderAdapter;
}
// Write type traits
MARK_REF_T(::Newtonsoft::Json::Serialization::SerializationBinderAdapter*);
DEFINE_IL2CPP_CLASS(::Newtonsoft::Json::Serialization::SerializationBinderAdapter*, "Newtonsoft.Json.Serialization", "SerializationBinderAdapter");
// [NullableContext(1)]
// [Nullable(0)]
// Dependencies System.Object
namespace Newtonsoft::Json::Serialization {
// Is value type: false
// CS Name: Newtonsoft.Json.Serialization.SerializationBinderAdapter
class CORDL_TYPE SerializationBinderAdapter : public ::System::Object {
public:
  // Declarations
  /// @brief Field SerializationBinder, offset 0x10, size 0x8
  __declspec(property(get = __cordl_internal_get_SerializationBinder, put = __cordl_internal_set_SerializationBinder)) ::System::Runtime::Serialization::SerializationBinder* SerializationBinder;

  /// @brief Convert operator to "::Newtonsoft::Json::Serialization::ISerializationBinder"
  constexpr operator ::Newtonsoft::Json::Serialization::ISerializationBinder*() noexcept;

  /// [NullableContext(2)]
  /// @brief Method BindToName, addr 0x6198124, size 0x1c, virtual true, abstract: false, final true
  inline void BindToName(/* [Nullable(1)] */ ::System::Type* serializedType, ::by_ref<::StringW> assemblyName, ::by_ref<::StringW> typeName);

  /// @brief Method BindToType, addr 0x6198108, size 0x1c, virtual true, abstract: false, final true
  inline ::System::Type* BindToType(/* [Nullable(2)] */ ::StringW assemblyName, ::StringW typeName);

  static inline ::Newtonsoft::Json::Serialization::SerializationBinderAdapter* New_ctor(::System::Runtime::Serialization::SerializationBinder* serializationBinder);

  constexpr ::System::Runtime::Serialization::SerializationBinder* const& __cordl_internal_get_SerializationBinder() const;

  constexpr ::System::Runtime::Serialization::SerializationBinder*& __cordl_internal_get_SerializationBinder();

  constexpr void __cordl_internal_set_SerializationBinder(::System::Runtime::Serialization::SerializationBinder* value);

  /// @brief Method .ctor, addr 0x6198100, size 0x8, virtual false, abstract: false, final false
  inline void _ctor(::System::Runtime::Serialization::SerializationBinder* serializationBinder);

  /// @brief Convert to "::Newtonsoft::Json::Serialization::ISerializationBinder"
  constexpr ::Newtonsoft::Json::Serialization::ISerializationBinder* i___Newtonsoft__Json__Serialization__ISerializationBinder() noexcept;

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr SerializationBinderAdapter();

public:
  // Ctor Parameters [CppParam { name: "", ty: "SerializationBinderAdapter", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  SerializationBinderAdapter(SerializationBinderAdapter&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "SerializationBinderAdapter", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  SerializationBinderAdapter(SerializationBinderAdapter const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 13779 };

  /// @brief Field SerializationBinder, offset: 0x10, size: 0x8, def value: None
  ::System::Runtime::Serialization::SerializationBinder* ___SerializationBinder;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::Newtonsoft::Json::Serialization::SerializationBinderAdapter, ___SerializationBinder) == 0x10, "Offset mismatch!");

static_assert(sizeof(::Newtonsoft::Json::Serialization::SerializationBinderAdapter) == 0x18, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Newtonsoft::Json::Serialization
