#pragma once
// IWYU pragma private; include "Newtonsoft/Json/Serialization/ReflectionValueProvider.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
CORDL_MODULE_EXPORT(ReflectionValueProvider)
namespace Newtonsoft::Json::Serialization {
class IValueProvider;
}
namespace System::Reflection {
class MemberInfo;
}
namespace System {
class Object;
}
// Forward declare root types
namespace Newtonsoft::Json::Serialization {
class ReflectionValueProvider;
}
// Write type traits
MARK_REF_T(::Newtonsoft::Json::Serialization::ReflectionValueProvider*);
DEFINE_IL2CPP_CLASS(::Newtonsoft::Json::Serialization::ReflectionValueProvider*, "Newtonsoft.Json.Serialization", "ReflectionValueProvider");
// [NullableContext(1)]
// [Nullable(0)]
// Dependencies System.Object
namespace Newtonsoft::Json::Serialization {
// Is value type: false
// CS Name: Newtonsoft.Json.Serialization.ReflectionValueProvider
class CORDL_TYPE ReflectionValueProvider : public ::System::Object {
public:
  // Declarations
  /// @brief Field _memberInfo, offset 0x10, size 0x8
  __declspec(property(get = __cordl_internal_get__memberInfo, put = __cordl_internal_set__memberInfo)) ::System::Reflection::MemberInfo* _memberInfo;

  /// @brief Convert operator to "::Newtonsoft::Json::Serialization::IValueProvider"
  constexpr operator ::Newtonsoft::Json::Serialization::IValueProvider*() noexcept;

  /// @brief Method GetValue, addr 0x6197e38, size 0x2c8, virtual true, abstract: false, final true
  inline ::System::Object* GetValue(::System::Object* target);

  static inline ::Newtonsoft::Json::Serialization::ReflectionValueProvider* New_ctor(::System::Reflection::MemberInfo* memberInfo);

  /// @brief Method SetValue, addr 0x6197c94, size 0x1a4, virtual true, abstract: false, final true
  inline void SetValue(::System::Object* target, /* [Nullable(2)] */ ::System::Object* value);

  constexpr ::System::Reflection::MemberInfo* const& __cordl_internal_get__memberInfo() const;

  constexpr ::System::Reflection::MemberInfo*& __cordl_internal_get__memberInfo();

  constexpr void __cordl_internal_set__memberInfo(::System::Reflection::MemberInfo* value);

  /// @brief Method .ctor, addr 0x6197c30, size 0x64, virtual false, abstract: false, final false
  inline void _ctor(::System::Reflection::MemberInfo* memberInfo);

  /// @brief Convert to "::Newtonsoft::Json::Serialization::IValueProvider"
  constexpr ::Newtonsoft::Json::Serialization::IValueProvider* i___Newtonsoft__Json__Serialization__IValueProvider() noexcept;

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr ReflectionValueProvider();

public:
  // Ctor Parameters [CppParam { name: "", ty: "ReflectionValueProvider", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  ReflectionValueProvider(ReflectionValueProvider&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "ReflectionValueProvider", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  ReflectionValueProvider(ReflectionValueProvider const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 13778 };

  /// @brief Field _memberInfo, offset: 0x10, size: 0x8, def value: None
  ::System::Reflection::MemberInfo* ____memberInfo;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::Newtonsoft::Json::Serialization::ReflectionValueProvider, ____memberInfo) == 0x10, "Offset mismatch!");

static_assert(sizeof(::Newtonsoft::Json::Serialization::ReflectionValueProvider) == 0x18, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Newtonsoft::Json::Serialization
