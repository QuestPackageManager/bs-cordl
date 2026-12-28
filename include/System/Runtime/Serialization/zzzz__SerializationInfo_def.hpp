#pragma once
// IWYU pragma private; include "System/Runtime/Serialization/SerializationInfo.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
#include "System/zzzz__Type_def.hpp"
#include "beatsaber-hook/arrayw.hpp"
#include "beatsaber-hook/stringw.hpp"
#include <cmath>
#include <cstdint>
CORDL_MODULE_EXPORT(SerializationInfo)
namespace System::Collections::Generic {
template <typename TKey, typename TValue> class Dictionary_2;
}
namespace System::Runtime::Serialization {
class IFormatterConverter;
}
namespace System::Runtime::Serialization {
class SerializationInfoEnumerator;
}
namespace System {
struct DateTime;
}
namespace System {
class Object;
}
namespace System {
class Type;
}
// Forward declare root types
namespace System::Runtime::Serialization {
class SerializationInfo;
}
// Write type traits
MARK_REF_T(::System::Runtime::Serialization::SerializationInfo*);
DEFINE_IL2CPP_CLASS(::System::Runtime::Serialization::SerializationInfo*, "System.Runtime.Serialization", "SerializationInfo");
// [ComVisible(true)]
// Dependencies System.Object, System.Type
namespace System::Runtime::Serialization {
// Is value type: false
// CS Name: System.Runtime.Serialization.SerializationInfo
class CORDL_TYPE SerializationInfo : public ::System::Object {
public:
  // Declarations
  __declspec(property(get = get_AssemblyName)) ::StringW AssemblyName;

  __declspec(property(get = get_FullTypeName)) ::StringW FullTypeName;

  __declspec(property(get = get_IsAssemblyNameSetExplicit)) bool IsAssemblyNameSetExplicit;

  __declspec(property(get = get_IsFullTypeNameSetExplicit)) bool IsFullTypeNameSetExplicit;

  __declspec(property(get = get_MemberCount)) int32_t MemberCount;

  __declspec(property(get = get_ObjectType)) ::System::Type* ObjectType;

  /// @brief Field isAssemblyNameSetExplicit, offset 0x59, size 0x1
  __declspec(property(get = __cordl_internal_get_isAssemblyNameSetExplicit, put = __cordl_internal_set_isAssemblyNameSetExplicit)) bool isAssemblyNameSetExplicit;

  /// @brief Field isFullTypeNameSetExplicit, offset 0x58, size 0x1
  __declspec(property(get = __cordl_internal_get_isFullTypeNameSetExplicit, put = __cordl_internal_set_isFullTypeNameSetExplicit)) bool isFullTypeNameSetExplicit;

  /// @brief Field m_assemName, offset 0x48, size 0x8
  __declspec(property(get = __cordl_internal_get_m_assemName, put = __cordl_internal_set_m_assemName)) ::StringW m_assemName;

  /// @brief Field m_converter, offset 0x38, size 0x8
  __declspec(property(get = __cordl_internal_get_m_converter, put = __cordl_internal_set_m_converter)) ::System::Runtime::Serialization::IFormatterConverter* m_converter;

  /// @brief Field m_currMember, offset 0x30, size 0x4
  __declspec(property(get = __cordl_internal_get_m_currMember, put = __cordl_internal_set_m_currMember)) int32_t m_currMember;

  /// @brief Field m_data, offset 0x18, size 0x8
  __declspec(property(get = __cordl_internal_get_m_data, put = __cordl_internal_set_m_data)) ::ArrayW<::System::Object*> m_data;

  /// @brief Field m_fullTypeName, offset 0x40, size 0x8
  __declspec(property(get = __cordl_internal_get_m_fullTypeName, put = __cordl_internal_set_m_fullTypeName)) ::StringW m_fullTypeName;

  /// @brief Field m_members, offset 0x10, size 0x8
  __declspec(property(get = __cordl_internal_get_m_members, put = __cordl_internal_set_m_members)) ::ArrayW<::StringW> m_members;

  /// @brief Field m_nameToIndex, offset 0x28, size 0x8
  __declspec(property(get = __cordl_internal_get_m_nameToIndex, put = __cordl_internal_set_m_nameToIndex)) ::System::Collections::Generic::Dictionary_2<::StringW, int32_t>* m_nameToIndex;

  /// @brief Field m_types, offset 0x20, size 0x8
  __declspec(property(get = __cordl_internal_get_m_types, put = __cordl_internal_set_m_types)) ::ArrayW<::System::Type*> m_types;

  /// @brief Field objectType, offset 0x50, size 0x8
  __declspec(property(get = __cordl_internal_get_objectType, put = __cordl_internal_set_objectType)) ::System::Type* objectType;

  /// @brief Field requireSameTokenInPartialTrust, offset 0x5a, size 0x1
  __declspec(property(get = __cordl_internal_get_requireSameTokenInPartialTrust, put = __cordl_internal_set_requireSameTokenInPartialTrust)) bool requireSameTokenInPartialTrust;

  /// @brief Method AddValue, addr 0x5f917e8, size 0xc0, virtual false, abstract: false, final false
  inline void AddValue(::StringW name, ::System::DateTime value);

  /// @brief Method AddValue, addr 0x5f850d0, size 0x7c, virtual false, abstract: false, final false
  inline void AddValue(::StringW name, ::System::Object* value);

  /// @brief Method AddValue, addr 0x5f90348, size 0x7c, virtual false, abstract: false, final false
  inline void AddValue(::StringW name, ::System::Object* value, ::System::Type* type);

  /// @brief Method AddValue, addr 0x5f91530, size 0x74, virtual false, abstract: false, final false
  inline void AddValue(::StringW name, bool value);

  /// @brief Method AddValue, addr 0x5f91774, size 0x74, virtual false, abstract: false, final false
  inline void AddValue(::StringW name, float_t value);

  /// @brief Method AddValue, addr 0x5f91618, size 0x74, virtual false, abstract: false, final false
  inline void AddValue(::StringW name, int16_t value);

  /// @brief Method AddValue, addr 0x5f85f94, size 0x74, virtual false, abstract: false, final false
  inline void AddValue(::StringW name, int32_t value);

  /// @brief Method AddValue, addr 0x5f9168c, size 0x74, virtual false, abstract: false, final false
  inline void AddValue(::StringW name, int64_t value);

  /// [CLSCompliant(false)]
  /// @brief Method AddValue, addr 0x5f91700, size 0x74, virtual false, abstract: false, final false
  inline void AddValue(::StringW name, uint64_t value);

  /// @brief Method AddValue, addr 0x5f915a4, size 0x74, virtual false, abstract: false, final false
  inline void AddValue(::StringW name, uint8_t value);

  /// @brief Method AddValueInternal, addr 0x5f91358, size 0x1d8, virtual false, abstract: false, final false
  inline void AddValueInternal(::StringW name, ::System::Object* value, ::System::Type* type);

  /// @brief Method Compare, addr 0x5f9106c, size 0x74, virtual false, abstract: false, final false
  static inline bool Compare(::ArrayW<uint8_t> a, ::ArrayW<uint8_t> b);

  /// @brief Method DemandForUnsafeAssemblyNameAssignments, addr 0x5f91068, size 0x4, virtual false, abstract: false, final false
  static inline void DemandForUnsafeAssemblyNameAssignments(::StringW originalAssemblyName, ::StringW newAssemblyName);

  /// @brief Method ExpandArrays, addr 0x5f9123c, size 0x11c, virtual false, abstract: false, final false
  inline void ExpandArrays();

  /// @brief Method FindElement, addr 0x5f918a8, size 0xc8, virtual false, abstract: false, final false
  inline int32_t FindElement(::StringW name);

  /// @brief Method GetBoolean, addr 0x5f91ae8, size 0x144, virtual false, abstract: false, final false
  inline bool GetBoolean(::StringW name);

  /// @brief Method GetElement, addr 0x5f91970, size 0xfc, virtual false, abstract: false, final false
  inline ::System::Object* GetElement(::StringW name, ::by_ref<::System::Type*> foundType);

  /// [ComVisible(true)]
  /// @brief Method GetElementNoThrow, addr 0x5f91a6c, size 0x7c, virtual false, abstract: false, final false
  inline ::System::Object* GetElementNoThrow(::StringW name, ::by_ref<::System::Type*> foundType);

  /// @brief Method GetEnumerator, addr 0x5f83e54, size 0x80, virtual false, abstract: false, final false
  inline ::System::Runtime::Serialization::SerializationInfoEnumerator* GetEnumerator();

  /// @brief Method GetInt32, addr 0x5f91c2c, size 0x144, virtual false, abstract: false, final false
  inline int32_t GetInt32(::StringW name);

  /// @brief Method GetInt64, addr 0x5f91d70, size 0x144, virtual false, abstract: false, final false
  inline int64_t GetInt64(::StringW name);

  /// @brief Method GetSingle, addr 0x5f91eb4, size 0x144, virtual false, abstract: false, final false
  inline float_t GetSingle(::StringW name);

  /// @brief Method GetString, addr 0x5f91ff8, size 0x140, virtual false, abstract: false, final false
  inline ::StringW GetString(::StringW name);

  /// @brief Method GetValue, addr 0x5f8ffc0, size 0x204, virtual false, abstract: false, final false
  inline ::System::Object* GetValue(::StringW name, ::System::Type* type);

  /// [ComVisible(true)]
  /// @brief Method GetValueNoThrow, addr 0x5f8fea0, size 0x120, virtual false, abstract: false, final false
  inline ::System::Object* GetValueNoThrow(::StringW name, ::System::Type* type);

  /// @brief Method IsAssemblyNameAssignmentSafe, addr 0x5f910e0, size 0x13c, virtual false, abstract: false, final false
  static inline bool IsAssemblyNameAssignmentSafe(::StringW originalAssemblyName, ::StringW newAssemblyName);

  /// @brief [CLSCompliant(false)]
  static inline ::System::Runtime::Serialization::SerializationInfo* New_ctor(::System::Type* type, ::System::Runtime::Serialization::IFormatterConverter* converter);

  /// @brief [CLSCompliant(false)]
  static inline ::System::Runtime::Serialization::SerializationInfo* New_ctor(::System::Type* type, ::System::Runtime::Serialization::IFormatterConverter* converter,
                                                                              bool requireSameTokenInPartialTrust);

  /// @brief Method SetType, addr 0x5f903c4, size 0x134, virtual false, abstract: false, final false
  inline void SetType(::System::Type* type);

  /// @brief Method UpdateValue, addr 0x5f8d8dc, size 0xe4, virtual false, abstract: false, final false
  inline void UpdateValue(::StringW name, ::System::Object* value, ::System::Type* type);

  constexpr bool const& __cordl_internal_get_isAssemblyNameSetExplicit() const;

  constexpr bool& __cordl_internal_get_isAssemblyNameSetExplicit();

  constexpr bool const& __cordl_internal_get_isFullTypeNameSetExplicit() const;

  constexpr bool& __cordl_internal_get_isFullTypeNameSetExplicit();

  constexpr ::StringW const& __cordl_internal_get_m_assemName() const;

  constexpr ::StringW& __cordl_internal_get_m_assemName();

  constexpr ::System::Runtime::Serialization::IFormatterConverter* const& __cordl_internal_get_m_converter() const;

  constexpr ::System::Runtime::Serialization::IFormatterConverter*& __cordl_internal_get_m_converter();

  constexpr int32_t const& __cordl_internal_get_m_currMember() const;

  constexpr int32_t& __cordl_internal_get_m_currMember();

  constexpr ::ArrayW<::System::Object*> const& __cordl_internal_get_m_data() const;

  constexpr ::ArrayW<::System::Object*>& __cordl_internal_get_m_data();

  constexpr ::StringW const& __cordl_internal_get_m_fullTypeName() const;

  constexpr ::StringW& __cordl_internal_get_m_fullTypeName();

  constexpr ::ArrayW<::StringW> const& __cordl_internal_get_m_members() const;

  constexpr ::ArrayW<::StringW>& __cordl_internal_get_m_members();

  constexpr ::System::Collections::Generic::Dictionary_2<::StringW, int32_t>* const& __cordl_internal_get_m_nameToIndex() const;

  constexpr ::System::Collections::Generic::Dictionary_2<::StringW, int32_t>*& __cordl_internal_get_m_nameToIndex();

  constexpr ::ArrayW<::System::Type*> const& __cordl_internal_get_m_types() const;

  constexpr ::ArrayW<::System::Type*>& __cordl_internal_get_m_types();

  constexpr ::System::Type* const& __cordl_internal_get_objectType() const;

  constexpr ::System::Type*& __cordl_internal_get_objectType();

  constexpr bool const& __cordl_internal_get_requireSameTokenInPartialTrust() const;

  constexpr bool& __cordl_internal_get_requireSameTokenInPartialTrust();

  constexpr void __cordl_internal_set_isAssemblyNameSetExplicit(bool value);

  constexpr void __cordl_internal_set_isFullTypeNameSetExplicit(bool value);

  constexpr void __cordl_internal_set_m_assemName(::StringW value);

  constexpr void __cordl_internal_set_m_converter(::System::Runtime::Serialization::IFormatterConverter* value);

  constexpr void __cordl_internal_set_m_currMember(int32_t value);

  constexpr void __cordl_internal_set_m_data(::ArrayW<::System::Object*> value);

  constexpr void __cordl_internal_set_m_fullTypeName(::StringW value);

  constexpr void __cordl_internal_set_m_members(::ArrayW<::StringW> value);

  constexpr void __cordl_internal_set_m_nameToIndex(::System::Collections::Generic::Dictionary_2<::StringW, int32_t>* value);

  constexpr void __cordl_internal_set_m_types(::ArrayW<::System::Type*> value);

  constexpr void __cordl_internal_set_objectType(::System::Type* value);

  constexpr void __cordl_internal_set_requireSameTokenInPartialTrust(bool value);

  /// [CLSCompliant(false)]
  /// @brief Method .ctor, addr 0x5f90e40, size 0x8, virtual false, abstract: false, final false
  inline void _ctor(::System::Type* type, ::System::Runtime::Serialization::IFormatterConverter* converter);

  /// [CLSCompliant(false)]
  /// @brief Method .ctor, addr 0x5f90e48, size 0x210, virtual false, abstract: false, final false
  inline void _ctor(::System::Type* type, ::System::Runtime::Serialization::IFormatterConverter* converter, bool requireSameTokenInPartialTrust);

  /// @brief Method get_AssemblyName, addr 0x5f91060, size 0x8, virtual false, abstract: false, final false
  inline ::StringW get_AssemblyName();

  /// @brief Method get_FullTypeName, addr 0x5f91058, size 0x8, virtual false, abstract: false, final false
  inline ::StringW get_FullTypeName();

  /// @brief Method get_IsAssemblyNameSetExplicit, addr 0x5f91234, size 0x8, virtual false, abstract: false, final false
  inline bool get_IsAssemblyNameSetExplicit();

  /// @brief Method get_IsFullTypeNameSetExplicit, addr 0x5f9122c, size 0x8, virtual false, abstract: false, final false
  inline bool get_IsFullTypeNameSetExplicit();

  /// @brief Method get_MemberCount, addr 0x5f9121c, size 0x8, virtual false, abstract: false, final false
  inline int32_t get_MemberCount();

  /// @brief Method get_ObjectType, addr 0x5f91224, size 0x8, virtual false, abstract: false, final false
  inline ::System::Type* get_ObjectType();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr SerializationInfo();

public:
  // Ctor Parameters [CppParam { name: "", ty: "SerializationInfo", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  SerializationInfo(SerializationInfo&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "SerializationInfo", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  SerializationInfo(SerializationInfo const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 3250 };

  /// @brief Field m_members, offset: 0x10, size: 0x8, def value: None
  ::ArrayW<::StringW> ___m_members;

  /// @brief Field m_data, offset: 0x18, size: 0x8, def value: None
  ::ArrayW<::System::Object*> ___m_data;

  /// @brief Field m_types, offset: 0x20, size: 0x8, def value: None
  ::ArrayW<::System::Type*> ___m_types;

  /// @brief Field m_nameToIndex, offset: 0x28, size: 0x8, def value: None
  ::System::Collections::Generic::Dictionary_2<::StringW, int32_t>* ___m_nameToIndex;

  /// @brief Field m_currMember, offset: 0x30, size: 0x4, def value: None
  int32_t ___m_currMember;

  /// @brief Field m_converter, offset: 0x38, size: 0x8, def value: None
  ::System::Runtime::Serialization::IFormatterConverter* ___m_converter;

  /// @brief Field m_fullTypeName, offset: 0x40, size: 0x8, def value: None
  ::StringW ___m_fullTypeName;

  /// @brief Field m_assemName, offset: 0x48, size: 0x8, def value: None
  ::StringW ___m_assemName;

  /// @brief Field objectType, offset: 0x50, size: 0x8, def value: None
  ::System::Type* ___objectType;

  /// @brief Field isFullTypeNameSetExplicit, offset: 0x58, size: 0x1, def value: None
  bool ___isFullTypeNameSetExplicit;

  /// @brief Field isAssemblyNameSetExplicit, offset: 0x59, size: 0x1, def value: None
  bool ___isAssemblyNameSetExplicit;

  /// @brief Field requireSameTokenInPartialTrust, offset: 0x5a, size: 0x1, def value: None
  bool ___requireSameTokenInPartialTrust;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::System::Runtime::Serialization::SerializationInfo, ___m_members) == 0x10, "Offset mismatch!");

static_assert(offsetof(::System::Runtime::Serialization::SerializationInfo, ___m_data) == 0x18, "Offset mismatch!");

static_assert(offsetof(::System::Runtime::Serialization::SerializationInfo, ___m_types) == 0x20, "Offset mismatch!");

static_assert(offsetof(::System::Runtime::Serialization::SerializationInfo, ___m_nameToIndex) == 0x28, "Offset mismatch!");

static_assert(offsetof(::System::Runtime::Serialization::SerializationInfo, ___m_currMember) == 0x30, "Offset mismatch!");

static_assert(offsetof(::System::Runtime::Serialization::SerializationInfo, ___m_converter) == 0x38, "Offset mismatch!");

static_assert(offsetof(::System::Runtime::Serialization::SerializationInfo, ___m_fullTypeName) == 0x40, "Offset mismatch!");

static_assert(offsetof(::System::Runtime::Serialization::SerializationInfo, ___m_assemName) == 0x48, "Offset mismatch!");

static_assert(offsetof(::System::Runtime::Serialization::SerializationInfo, ___objectType) == 0x50, "Offset mismatch!");

static_assert(offsetof(::System::Runtime::Serialization::SerializationInfo, ___isFullTypeNameSetExplicit) == 0x58, "Offset mismatch!");

static_assert(offsetof(::System::Runtime::Serialization::SerializationInfo, ___isAssemblyNameSetExplicit) == 0x59, "Offset mismatch!");

static_assert(offsetof(::System::Runtime::Serialization::SerializationInfo, ___requireSameTokenInPartialTrust) == 0x5a, "Offset mismatch!");

static_assert(sizeof(::System::Runtime::Serialization::SerializationInfo) == 0x60, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System::Runtime::Serialization
