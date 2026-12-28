#pragma once
// IWYU pragma private; include "Newtonsoft/Json/Serialization/JsonSerializerInternalBase.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
#include "beatsaber-hook/stringw.hpp"
#include <cstdint>
CORDL_MODULE_EXPORT(JsonSerializerInternalBase)
namespace Newtonsoft::Json::Serialization {
class ErrorContext;
}
namespace Newtonsoft::Json::Serialization {
class ITraceWriter;
}
namespace Newtonsoft::Json::Serialization {
class JsonContract;
}
namespace Newtonsoft::Json::Serialization {
class JsonObjectContract;
}
namespace Newtonsoft::Json::Serialization {
class JsonProperty;
}
namespace Newtonsoft::Json::Serialization {
class JsonSerializerInternalBase_ReferenceEqualsEqualityComparer;
}
namespace Newtonsoft::Json::Serialization {
class JsonSerializerProxy;
}
namespace Newtonsoft::Json::Utilities {
template <typename TFirst, typename TSecond> class BidirectionalDictionary_2;
}
namespace Newtonsoft::Json {
class IJsonLineInfo;
}
namespace Newtonsoft::Json {
class JsonSerializer;
}
namespace Newtonsoft::Json {
struct NullValueHandling;
}
namespace System::Collections::Generic {
template <typename T> class IEqualityComparer_1;
}
namespace System {
class Exception;
}
namespace System {
class Object;
}
// Forward declare root types
namespace Newtonsoft::Json::Serialization {
class JsonSerializerInternalBase;
}
namespace Newtonsoft::Json::Serialization {
class JsonSerializerInternalBase_ReferenceEqualsEqualityComparer;
}
// Write type traits
MARK_REF_T(::Newtonsoft::Json::Serialization::JsonSerializerInternalBase*);
MARK_REF_T(::Newtonsoft::Json::Serialization::JsonSerializerInternalBase_ReferenceEqualsEqualityComparer*);
DEFINE_IL2CPP_CLASS(::Newtonsoft::Json::Serialization::JsonSerializerInternalBase*, "Newtonsoft.Json.Serialization", "JsonSerializerInternalBase");
DEFINE_IL2CPP_CLASS(::Newtonsoft::Json::Serialization::JsonSerializerInternalBase_ReferenceEqualsEqualityComparer*, "Newtonsoft.Json.Serialization",
                    "JsonSerializerInternalBase/ReferenceEqualsEqualityComparer");
// [NullableContext(0)]
// Dependencies System.Object
namespace Newtonsoft::Json::Serialization {
// Is value type: false
// CS Name: Newtonsoft.Json.Serialization.JsonSerializerInternalBase/ReferenceEqualsEqualityComparer
class CORDL_TYPE JsonSerializerInternalBase_ReferenceEqualsEqualityComparer : public ::System::Object {
public:
  // Declarations
  /// @brief Convert operator to "::System::Collections::Generic::IEqualityComparer_1<::System::Object*>"
  constexpr operator ::System::Collections::Generic::IEqualityComparer_1<::System::Object*>*() noexcept;

  static inline ::Newtonsoft::Json::Serialization::JsonSerializerInternalBase_ReferenceEqualsEqualityComparer* New_ctor();

  /// [NullableContext(2)]
  /// @brief Method System.Collections.Generic.IEqualityComparer<System.Object>.Equals, addr 0x6182c00, size 0xc, virtual true, abstract: false, final true
  inline bool System_Collections_Generic_IEqualityComparer_System_Object__Equals(::System::Object* x, ::System::Object* y);

  /// [NullableContext(1)]
  /// @brief Method System.Collections.Generic.IEqualityComparer<System.Object>.GetHashCode, addr 0x6182c0c, size 0x14, virtual true, abstract: false, final true
  inline int32_t System_Collections_Generic_IEqualityComparer_System_Object__GetHashCode(::System::Object* obj);

  /// @brief Method .ctor, addr 0x6182638, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

  /// @brief Convert to "::System::Collections::Generic::IEqualityComparer_1<::System::Object*>"
  constexpr ::System::Collections::Generic::IEqualityComparer_1<::System::Object*>* i___System__Collections__Generic__IEqualityComparer_1___System__Object__() noexcept;

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr JsonSerializerInternalBase_ReferenceEqualsEqualityComparer();

public:
  // Ctor Parameters [CppParam { name: "", ty: "JsonSerializerInternalBase_ReferenceEqualsEqualityComparer", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  JsonSerializerInternalBase_ReferenceEqualsEqualityComparer(JsonSerializerInternalBase_ReferenceEqualsEqualityComparer&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "JsonSerializerInternalBase_ReferenceEqualsEqualityComparer", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  JsonSerializerInternalBase_ReferenceEqualsEqualityComparer(JsonSerializerInternalBase_ReferenceEqualsEqualityComparer const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 13759 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::Newtonsoft::Json::Serialization::JsonSerializerInternalBase_ReferenceEqualsEqualityComparer) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Newtonsoft::Json::Serialization
// [NullableContext(1)]
// [Nullable(0)]
// Dependencies System.Object
namespace Newtonsoft::Json::Serialization {
// Is value type: false
// CS Name: Newtonsoft.Json.Serialization.JsonSerializerInternalBase
class CORDL_TYPE JsonSerializerInternalBase : public ::System::Object {
public:
  // Declarations
  using ReferenceEqualsEqualityComparer = ::Newtonsoft::Json::Serialization::JsonSerializerInternalBase_ReferenceEqualsEqualityComparer;

  __declspec(property(get = get_DefaultReferenceMappings)) ::Newtonsoft::Json::Utilities::BidirectionalDictionary_2<::StringW, ::System::Object*>* DefaultReferenceMappings;

  /// @brief Field InternalSerializer, offset 0x30, size 0x8
  __declspec(property(get = __cordl_internal_get_InternalSerializer, put = __cordl_internal_set_InternalSerializer)) ::Newtonsoft::Json::Serialization::JsonSerializerProxy* InternalSerializer;

  /// @brief Field Serializer, offset 0x20, size 0x8
  __declspec(property(get = __cordl_internal_get_Serializer, put = __cordl_internal_set_Serializer)) ::Newtonsoft::Json::JsonSerializer* Serializer;

  /// @brief Field TraceWriter, offset 0x28, size 0x8
  __declspec(property(get = __cordl_internal_get_TraceWriter, put = __cordl_internal_set_TraceWriter)) ::Newtonsoft::Json::Serialization::ITraceWriter* TraceWriter;

  /// @brief Field _currentErrorContext, offset 0x10, size 0x8
  __declspec(property(get = __cordl_internal_get__currentErrorContext, put = __cordl_internal_set__currentErrorContext)) ::Newtonsoft::Json::Serialization::ErrorContext* _currentErrorContext;

  /// @brief Field _mappings, offset 0x18, size 0x8
  __declspec(property(get = __cordl_internal_get__mappings, put = __cordl_internal_set__mappings)) ::Newtonsoft::Json::Utilities::BidirectionalDictionary_2<::StringW, ::System::Object*>* _mappings;

  /// @brief Method ClearErrorContext, addr 0x61827b4, size 0x5c, virtual false, abstract: false, final false
  inline void ClearErrorContext();

  /// @brief Method GetErrorContext, addr 0x61826e0, size 0xd4, virtual false, abstract: false, final false
  inline ::Newtonsoft::Json::Serialization::ErrorContext* GetErrorContext(/* [Nullable(2)] */ ::System::Object* currentObject, /* [Nullable(2)] */ ::System::Object* member, ::StringW path,
                                                                          ::System::Exception* error);

  /// [NullableContext(2)]
  /// @brief Method IsErrorHandled, addr 0x6182810, size 0x3f0, virtual false, abstract: false, final false
  inline bool IsErrorHandled(::System::Object* currentObject, ::Newtonsoft::Json::Serialization::JsonContract* contract, ::System::Object* keyValue, ::Newtonsoft::Json::IJsonLineInfo* lineInfo,
                             /* [Nullable(1)] */ ::StringW path, /* [Nullable(1)] */ ::System::Exception* ex);

  static inline ::Newtonsoft::Json::Serialization::JsonSerializerInternalBase* New_ctor(::Newtonsoft::Json::JsonSerializer* serializer);

  /// @brief Method ResolvedNullValueHandling, addr 0x618263c, size 0xa4, virtual false, abstract: false, final false
  inline ::Newtonsoft::Json::NullValueHandling ResolvedNullValueHandling(/* [Nullable(2)] */ ::Newtonsoft::Json::Serialization::JsonObjectContract* containerContract,
                                                                         ::Newtonsoft::Json::Serialization::JsonProperty* property);

  constexpr ::Newtonsoft::Json::Serialization::JsonSerializerProxy* const& __cordl_internal_get_InternalSerializer() const;

  constexpr ::Newtonsoft::Json::Serialization::JsonSerializerProxy*& __cordl_internal_get_InternalSerializer();

  constexpr ::Newtonsoft::Json::JsonSerializer* const& __cordl_internal_get_Serializer() const;

  constexpr ::Newtonsoft::Json::JsonSerializer*& __cordl_internal_get_Serializer();

  constexpr ::Newtonsoft::Json::Serialization::ITraceWriter* const& __cordl_internal_get_TraceWriter() const;

  constexpr ::Newtonsoft::Json::Serialization::ITraceWriter*& __cordl_internal_get_TraceWriter();

  constexpr ::Newtonsoft::Json::Serialization::ErrorContext* const& __cordl_internal_get__currentErrorContext() const;

  constexpr ::Newtonsoft::Json::Serialization::ErrorContext*& __cordl_internal_get__currentErrorContext();

  constexpr ::Newtonsoft::Json::Utilities::BidirectionalDictionary_2<::StringW, ::System::Object*>* const& __cordl_internal_get__mappings() const;

  constexpr ::Newtonsoft::Json::Utilities::BidirectionalDictionary_2<::StringW, ::System::Object*>*& __cordl_internal_get__mappings();

  constexpr void __cordl_internal_set_InternalSerializer(::Newtonsoft::Json::Serialization::JsonSerializerProxy* value);

  constexpr void __cordl_internal_set_Serializer(::Newtonsoft::Json::JsonSerializer* value);

  constexpr void __cordl_internal_set_TraceWriter(::Newtonsoft::Json::Serialization::ITraceWriter* value);

  constexpr void __cordl_internal_set__currentErrorContext(::Newtonsoft::Json::Serialization::ErrorContext* value);

  constexpr void __cordl_internal_set__mappings(::Newtonsoft::Json::Utilities::BidirectionalDictionary_2<::StringW, ::System::Object*>* value);

  /// @brief Method .ctor, addr 0x61825bc, size 0x7c, virtual false, abstract: false, final false
  inline void _ctor(::Newtonsoft::Json::JsonSerializer* serializer);

  /// @brief Method get_DefaultReferenceMappings, addr 0x617d800, size 0x118, virtual false, abstract: false, final false
  inline ::Newtonsoft::Json::Utilities::BidirectionalDictionary_2<::StringW, ::System::Object*>* get_DefaultReferenceMappings();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr JsonSerializerInternalBase();

public:
  // Ctor Parameters [CppParam { name: "", ty: "JsonSerializerInternalBase", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  JsonSerializerInternalBase(JsonSerializerInternalBase&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "JsonSerializerInternalBase", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  JsonSerializerInternalBase(JsonSerializerInternalBase const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 13760 };

  /// [Nullable(2)]
  /// @brief Field _currentErrorContext, offset: 0x10, size: 0x8, def value: None
  ::Newtonsoft::Json::Serialization::ErrorContext* ____currentErrorContext;

  /// [Nullable(new[] { 2, 1, 1 })]
  /// @brief Field _mappings, offset: 0x18, size: 0x8, def value: None
  ::Newtonsoft::Json::Utilities::BidirectionalDictionary_2<::StringW, ::System::Object*>* ____mappings;

  /// @brief Field Serializer, offset: 0x20, size: 0x8, def value: None
  ::Newtonsoft::Json::JsonSerializer* ___Serializer;

  /// [Nullable(2)]
  /// @brief Field TraceWriter, offset: 0x28, size: 0x8, def value: None
  ::Newtonsoft::Json::Serialization::ITraceWriter* ___TraceWriter;

  /// [Nullable(2)]
  /// @brief Field InternalSerializer, offset: 0x30, size: 0x8, def value: None
  ::Newtonsoft::Json::Serialization::JsonSerializerProxy* ___InternalSerializer;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::Newtonsoft::Json::Serialization::JsonSerializerInternalBase, ____currentErrorContext) == 0x10, "Offset mismatch!");

static_assert(offsetof(::Newtonsoft::Json::Serialization::JsonSerializerInternalBase, ____mappings) == 0x18, "Offset mismatch!");

static_assert(offsetof(::Newtonsoft::Json::Serialization::JsonSerializerInternalBase, ___Serializer) == 0x20, "Offset mismatch!");

static_assert(offsetof(::Newtonsoft::Json::Serialization::JsonSerializerInternalBase, ___TraceWriter) == 0x28, "Offset mismatch!");

static_assert(offsetof(::Newtonsoft::Json::Serialization::JsonSerializerInternalBase, ___InternalSerializer) == 0x30, "Offset mismatch!");

static_assert(sizeof(::Newtonsoft::Json::Serialization::JsonSerializerInternalBase) == 0x38, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Newtonsoft::Json::Serialization
