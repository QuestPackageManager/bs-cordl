#pragma once
// IWYU pragma private; include "Newtonsoft/Json/Utilities/NoThrowGetBinderMember.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/Dynamic/zzzz__GetMemberBinder_def.hpp"
CORDL_MODULE_EXPORT(NoThrowGetBinderMember)
namespace System::Dynamic {
class DynamicMetaObject;
}
namespace System::Dynamic {
class GetMemberBinder;
}
// Forward declare root types
namespace Newtonsoft::Json::Utilities {
class NoThrowGetBinderMember;
}
// Write type traits
MARK_REF_T(::Newtonsoft::Json::Utilities::NoThrowGetBinderMember*);
DEFINE_IL2CPP_CLASS(::Newtonsoft::Json::Utilities::NoThrowGetBinderMember*, "Newtonsoft.Json.Utilities", "NoThrowGetBinderMember");
// [NullableContext(1)]
// [Nullable(0)]
// Dependencies System.Dynamic.GetMemberBinder
namespace Newtonsoft::Json::Utilities {
// Is value type: false
// CS Name: Newtonsoft.Json.Utilities.NoThrowGetBinderMember
class CORDL_TYPE NoThrowGetBinderMember : public ::System::Dynamic::GetMemberBinder {
public:
  // Declarations
  /// @brief Field _innerBinder, offset 0x28, size 0x8
  __declspec(property(get = __cordl_internal_get__innerBinder, put = __cordl_internal_set__innerBinder)) ::System::Dynamic::GetMemberBinder* _innerBinder;

  /// @brief Method FallbackGetMember, addr 0x6163a54, size 0x14c, virtual true, abstract: false, final false
  inline ::System::Dynamic::DynamicMetaObject* FallbackGetMember(::System::Dynamic::DynamicMetaObject* target, /* [Nullable(2)] */ ::System::Dynamic::DynamicMetaObject* errorSuggestion);

  static inline ::Newtonsoft::Json::Utilities::NoThrowGetBinderMember* New_ctor(::System::Dynamic::GetMemberBinder* innerBinder);

  constexpr ::System::Dynamic::GetMemberBinder* const& __cordl_internal_get__innerBinder() const;

  constexpr ::System::Dynamic::GetMemberBinder*& __cordl_internal_get__innerBinder();

  constexpr void __cordl_internal_set__innerBinder(::System::Dynamic::GetMemberBinder* value);

  /// @brief Method .ctor, addr 0x6163a1c, size 0x38, virtual false, abstract: false, final false
  inline void _ctor(::System::Dynamic::GetMemberBinder* innerBinder);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr NoThrowGetBinderMember();

public:
  // Ctor Parameters [CppParam { name: "", ty: "NoThrowGetBinderMember", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  NoThrowGetBinderMember(NoThrowGetBinderMember&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "NoThrowGetBinderMember", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  NoThrowGetBinderMember(NoThrowGetBinderMember const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 13656 };

  /// @brief Field _innerBinder, offset: 0x28, size: 0x8, def value: None
  ::System::Dynamic::GetMemberBinder* ____innerBinder;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::Newtonsoft::Json::Utilities::NoThrowGetBinderMember, ____innerBinder) == 0x28, "Offset mismatch!");

static_assert(sizeof(::Newtonsoft::Json::Utilities::NoThrowGetBinderMember) == 0x30, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Newtonsoft::Json::Utilities
