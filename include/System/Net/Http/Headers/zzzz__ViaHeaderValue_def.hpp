#pragma once
// IWYU pragma private; include "System/Net/Http/Headers/ViaHeaderValue.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
#include "beatsaber-hook/stringw.hpp"
#include <cstdint>
CORDL_MODULE_EXPORT(ViaHeaderValue)
namespace System::Collections::Generic {
template <typename T> class List_1;
}
namespace System::Net::Http::Headers {
class Lexer;
}
namespace System::Net::Http::Headers {
struct Token;
}
namespace System {
class ICloneable;
}
namespace System {
class Object;
}
// Forward declare root types
namespace System::Net::Http::Headers {
class ViaHeaderValue;
}
// Write type traits
MARK_REF_T(::System::Net::Http::Headers::ViaHeaderValue*);
DEFINE_IL2CPP_CLASS(::System::Net::Http::Headers::ViaHeaderValue*, "System.Net.Http.Headers", "ViaHeaderValue");
// Dependencies System.Object
namespace System::Net::Http::Headers {
// Is value type: false
// CS Name: System.Net.Http.Headers.ViaHeaderValue
class CORDL_TYPE ViaHeaderValue : public ::System::Object {
public:
  // Declarations
  __declspec(property(get = get_Comment, put = set_Comment)) ::StringW Comment;

  __declspec(property(get = get_ProtocolName, put = set_ProtocolName)) ::StringW ProtocolName;

  __declspec(property(get = get_ProtocolVersion, put = set_ProtocolVersion)) ::StringW ProtocolVersion;

  __declspec(property(get = get_ReceivedBy, put = set_ReceivedBy)) ::StringW ReceivedBy;

  /// @brief Field <Comment>k__BackingField, offset 0x10, size 0x8
  __declspec(property(get = __cordl_internal_get__Comment_k__BackingField, put = __cordl_internal_set__Comment_k__BackingField)) ::StringW _Comment_k__BackingField;

  /// @brief Field <ProtocolName>k__BackingField, offset 0x18, size 0x8
  __declspec(property(get = __cordl_internal_get__ProtocolName_k__BackingField, put = __cordl_internal_set__ProtocolName_k__BackingField)) ::StringW _ProtocolName_k__BackingField;

  /// @brief Field <ProtocolVersion>k__BackingField, offset 0x20, size 0x8
  __declspec(property(get = __cordl_internal_get__ProtocolVersion_k__BackingField, put = __cordl_internal_set__ProtocolVersion_k__BackingField)) ::StringW _ProtocolVersion_k__BackingField;

  /// @brief Field <ReceivedBy>k__BackingField, offset 0x28, size 0x8
  __declspec(property(get = __cordl_internal_get__ReceivedBy_k__BackingField, put = __cordl_internal_set__ReceivedBy_k__BackingField)) ::StringW _ReceivedBy_k__BackingField;

  /// @brief Convert operator to "::System::ICloneable"
  constexpr operator ::System::ICloneable*() noexcept;

  /// @brief Method Equals, addr 0x6531324, size 0xec, virtual true, abstract: false, final false
  inline bool Equals(::System::Object* obj);

  /// @brief Method GetHashCode, addr 0x6531410, size 0xbc, virtual true, abstract: false, final false
  inline int32_t GetHashCode();

  static inline ::System::Net::Http::Headers::ViaHeaderValue* New_ctor();

  /// @brief Method System.ICloneable.Clone, addr 0x6531320, size 0x4, virtual true, abstract: false, final true
  inline ::System::Object* System_ICloneable_Clone();

  /// @brief Method ToString, addr 0x6531810, size 0x11c, virtual true, abstract: false, final false
  inline ::StringW ToString();

  /// @brief Method TryParse, addr 0x65314cc, size 0xb4, virtual false, abstract: false, final false
  static inline bool TryParse(::StringW input, int32_t minimalCount, ::by_ref<::System::Collections::Generic::List_1<::System::Net::Http::Headers::ViaHeaderValue*>*> result);

  /// @brief Method TryParseElement, addr 0x6531580, size 0x290, virtual false, abstract: false, final false
  static inline bool TryParseElement(::System::Net::Http::Headers::Lexer* lexer, ::by_ref<::System::Net::Http::Headers::ViaHeaderValue*> parsedValue, ::by_ref<::System::Net::Http::Headers::Token> t);

  constexpr ::StringW const& __cordl_internal_get__Comment_k__BackingField() const;

  constexpr ::StringW& __cordl_internal_get__Comment_k__BackingField();

  constexpr ::StringW const& __cordl_internal_get__ProtocolName_k__BackingField() const;

  constexpr ::StringW& __cordl_internal_get__ProtocolName_k__BackingField();

  constexpr ::StringW const& __cordl_internal_get__ProtocolVersion_k__BackingField() const;

  constexpr ::StringW& __cordl_internal_get__ProtocolVersion_k__BackingField();

  constexpr ::StringW const& __cordl_internal_get__ReceivedBy_k__BackingField() const;

  constexpr ::StringW& __cordl_internal_get__ReceivedBy_k__BackingField();

  constexpr void __cordl_internal_set__Comment_k__BackingField(::StringW value);

  constexpr void __cordl_internal_set__ProtocolName_k__BackingField(::StringW value);

  constexpr void __cordl_internal_set__ProtocolVersion_k__BackingField(::StringW value);

  constexpr void __cordl_internal_set__ReceivedBy_k__BackingField(::StringW value);

  /// @brief Method .ctor, addr 0x65312dc, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

  /// [CompilerGenerated]
  /// @brief Method get_Comment, addr 0x65312e0, size 0x8, virtual false, abstract: false, final false
  inline ::StringW get_Comment();

  /// [CompilerGenerated]
  /// @brief Method get_ProtocolName, addr 0x65312f0, size 0x8, virtual false, abstract: false, final false
  inline ::StringW get_ProtocolName();

  /// [CompilerGenerated]
  /// @brief Method get_ProtocolVersion, addr 0x6531300, size 0x8, virtual false, abstract: false, final false
  inline ::StringW get_ProtocolVersion();

  /// [CompilerGenerated]
  /// @brief Method get_ReceivedBy, addr 0x6531310, size 0x8, virtual false, abstract: false, final false
  inline ::StringW get_ReceivedBy();

  /// @brief Convert to "::System::ICloneable"
  constexpr ::System::ICloneable* i___System__ICloneable() noexcept;

  /// [CompilerGenerated]
  /// @brief Method set_Comment, addr 0x65312e8, size 0x8, virtual false, abstract: false, final false
  inline void set_Comment(::StringW value);

  /// [CompilerGenerated]
  /// @brief Method set_ProtocolName, addr 0x65312f8, size 0x8, virtual false, abstract: false, final false
  inline void set_ProtocolName(::StringW value);

  /// [CompilerGenerated]
  /// @brief Method set_ProtocolVersion, addr 0x6531308, size 0x8, virtual false, abstract: false, final false
  inline void set_ProtocolVersion(::StringW value);

  /// [CompilerGenerated]
  /// @brief Method set_ReceivedBy, addr 0x6531318, size 0x8, virtual false, abstract: false, final false
  inline void set_ReceivedBy(::StringW value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr ViaHeaderValue();

public:
  // Ctor Parameters [CppParam { name: "", ty: "ViaHeaderValue", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  ViaHeaderValue(ViaHeaderValue&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "ViaHeaderValue", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  ViaHeaderValue(ViaHeaderValue const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 21060 };

  /// [CompilerGenerated]
  /// @brief Field <Comment>k__BackingField, offset: 0x10, size: 0x8, def value: None
  ::StringW ____Comment_k__BackingField;

  /// [CompilerGenerated]
  /// @brief Field <ProtocolName>k__BackingField, offset: 0x18, size: 0x8, def value: None
  ::StringW ____ProtocolName_k__BackingField;

  /// [CompilerGenerated]
  /// @brief Field <ProtocolVersion>k__BackingField, offset: 0x20, size: 0x8, def value: None
  ::StringW ____ProtocolVersion_k__BackingField;

  /// [CompilerGenerated]
  /// @brief Field <ReceivedBy>k__BackingField, offset: 0x28, size: 0x8, def value: None
  ::StringW ____ReceivedBy_k__BackingField;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::System::Net::Http::Headers::ViaHeaderValue, ____Comment_k__BackingField) == 0x10, "Offset mismatch!");

static_assert(offsetof(::System::Net::Http::Headers::ViaHeaderValue, ____ProtocolName_k__BackingField) == 0x18, "Offset mismatch!");

static_assert(offsetof(::System::Net::Http::Headers::ViaHeaderValue, ____ProtocolVersion_k__BackingField) == 0x20, "Offset mismatch!");

static_assert(offsetof(::System::Net::Http::Headers::ViaHeaderValue, ____ReceivedBy_k__BackingField) == 0x28, "Offset mismatch!");

static_assert(sizeof(::System::Net::Http::Headers::ViaHeaderValue) == 0x30, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System::Net::Http::Headers
