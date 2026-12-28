#pragma once
// IWYU pragma private; include "Newtonsoft/Json/Serialization/DefaultSerializationBinder.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/Runtime/Serialization/zzzz__SerializationBinder_def.hpp"
#include "beatsaber-hook/stringw.hpp"
CORDL_MODULE_EXPORT(DefaultSerializationBinder)
namespace Newtonsoft::Json::Serialization {
class ISerializationBinder;
}
namespace Newtonsoft::Json::Utilities {
template <typename T1, typename T2> struct StructMultiKey_2;
}
namespace Newtonsoft::Json::Utilities {
template <typename TKey, typename TValue> class ThreadSafeStore_2;
}
namespace System::Reflection {
class Assembly;
}
namespace System {
class Type;
}
// Forward declare root types
namespace Newtonsoft::Json::Serialization {
class DefaultSerializationBinder;
}
// Write type traits
MARK_REF_T(::Newtonsoft::Json::Serialization::DefaultSerializationBinder*);
DEFINE_IL2CPP_CLASS(::Newtonsoft::Json::Serialization::DefaultSerializationBinder*, "Newtonsoft.Json.Serialization", "DefaultSerializationBinder");
// [NullableContext(1)]
// [Nullable(0)]
// Dependencies System.Runtime.Serialization.SerializationBinder
namespace Newtonsoft::Json::Serialization {
// Is value type: false
// CS Name: Newtonsoft.Json.Serialization.DefaultSerializationBinder
class CORDL_TYPE DefaultSerializationBinder : public ::System::Runtime::Serialization::SerializationBinder {
public:
  // Declarations
  /// @brief Field Instance, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF_Instance, put = setStaticF_Instance)) ::Newtonsoft::Json::Serialization::DefaultSerializationBinder* Instance;

  /// @brief Field _typeCache, offset 0x10, size 0x8
  __declspec(property(
      get = __cordl_internal_get__typeCache,
      put = __cordl_internal_set__typeCache)) ::Newtonsoft::Json::Utilities::ThreadSafeStore_2<::Newtonsoft::Json::Utilities::StructMultiKey_2<::StringW, ::StringW>, ::System::Type*>* _typeCache;

  /// @brief Convert operator to "::Newtonsoft::Json::Serialization::ISerializationBinder"
  constexpr operator ::Newtonsoft::Json::Serialization::ISerializationBinder*() noexcept;

  /// [NullableContext(2)]
  /// @brief Method BindToName, addr 0x617e3b8, size 0x68, virtual true, abstract: false, final false
  inline void BindToName(/* [Nullable(1)] */ ::System::Type* serializedType, ::by_ref<::StringW> assemblyName, ::by_ref<::StringW> typeName);

  /// @brief Method BindToType, addr 0x617e35c, size 0x5c, virtual true, abstract: false, final false
  inline ::System::Type* BindToType(/* [Nullable(2)] */ ::StringW assemblyName, ::StringW typeName);

  /// @brief Method GetGenericTypeFromTypeName, addr 0x617e008, size 0x2e8, virtual false, abstract: false, final false
  inline ::System::Type* GetGenericTypeFromTypeName(::StringW typeName, ::System::Reflection::Assembly* assembly);

  /// @brief Method GetTypeByName, addr 0x617e2f0, size 0x6c, virtual false, abstract: false, final false
  inline ::System::Type* GetTypeByName(/* [Nullable(new[] { 0, 2, 1 })] */ ::Newtonsoft::Json::Utilities::StructMultiKey_2<::StringW, ::StringW> typeNameKey);

  /// @brief Method GetTypeFromTypeNameKey, addr 0x617dc48, size 0x3c0, virtual false, abstract: false, final false
  inline ::System::Type* GetTypeFromTypeNameKey(/* [Nullable(new[] { 0, 2, 1 })] */ ::Newtonsoft::Json::Utilities::StructMultiKey_2<::StringW, ::StringW> typeNameKey);

  static inline ::Newtonsoft::Json::Serialization::DefaultSerializationBinder* New_ctor();

  constexpr ::Newtonsoft::Json::Utilities::ThreadSafeStore_2<::Newtonsoft::Json::Utilities::StructMultiKey_2<::StringW, ::StringW>, ::System::Type*>* const& __cordl_internal_get__typeCache() const;

  constexpr ::Newtonsoft::Json::Utilities::ThreadSafeStore_2<::Newtonsoft::Json::Utilities::StructMultiKey_2<::StringW, ::StringW>, ::System::Type*>*& __cordl_internal_get__typeCache();

  constexpr void __cordl_internal_set__typeCache(::Newtonsoft::Json::Utilities::ThreadSafeStore_2<::Newtonsoft::Json::Utilities::StructMultiKey_2<::StringW, ::StringW>, ::System::Type*>* value);

  /// @brief Method .ctor, addr 0x617db84, size 0xc4, virtual false, abstract: false, final false
  inline void _ctor();

  static inline ::Newtonsoft::Json::Serialization::DefaultSerializationBinder* getStaticF_Instance();

  /// @brief Convert to "::Newtonsoft::Json::Serialization::ISerializationBinder"
  constexpr ::Newtonsoft::Json::Serialization::ISerializationBinder* i___Newtonsoft__Json__Serialization__ISerializationBinder() noexcept;

  static inline void setStaticF_Instance(::Newtonsoft::Json::Serialization::DefaultSerializationBinder* value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr DefaultSerializationBinder();

public:
  // Ctor Parameters [CppParam { name: "", ty: "DefaultSerializationBinder", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  DefaultSerializationBinder(DefaultSerializationBinder&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "DefaultSerializationBinder", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  DefaultSerializationBinder(DefaultSerializationBinder const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 13730 };

  /// [Nullable(new[] { 1, 0, 2, 1, 1 })]
  /// @brief Field _typeCache, offset: 0x10, size: 0x8, def value: None
  ::Newtonsoft::Json::Utilities::ThreadSafeStore_2<::Newtonsoft::Json::Utilities::StructMultiKey_2<::StringW, ::StringW>, ::System::Type*>* ____typeCache;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::Newtonsoft::Json::Serialization::DefaultSerializationBinder, ____typeCache) == 0x10, "Offset mismatch!");

static_assert(sizeof(::Newtonsoft::Json::Serialization::DefaultSerializationBinder) == 0x18, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Newtonsoft::Json::Serialization
