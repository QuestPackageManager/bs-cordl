#pragma once
// IWYU pragma private; include "Newtonsoft/Json/Utilities/EnumInfo.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
#include "beatsaber-hook/arrayw.hpp"
#include "beatsaber-hook/stringw.hpp"
#include <cstdint>
CORDL_MODULE_EXPORT(EnumInfo)
// Forward declare root types
namespace Newtonsoft::Json::Utilities {
class EnumInfo;
}
// Write type traits
MARK_REF_T(::Newtonsoft::Json::Utilities::EnumInfo*);
DEFINE_IL2CPP_CLASS(::Newtonsoft::Json::Utilities::EnumInfo*, "Newtonsoft.Json.Utilities", "EnumInfo");
// [NullableContext(1)]
// [Nullable(0)]
// Dependencies System.Object
namespace Newtonsoft::Json::Utilities {
// Is value type: false
// CS Name: Newtonsoft.Json.Utilities.EnumInfo
class CORDL_TYPE EnumInfo : public ::System::Object {
public:
  // Declarations
  /// @brief Field IsFlags, offset 0x10, size 0x1
  __declspec(property(get = __cordl_internal_get_IsFlags, put = __cordl_internal_set_IsFlags)) bool IsFlags;

  /// @brief Field Names, offset 0x20, size 0x8
  __declspec(property(get = __cordl_internal_get_Names, put = __cordl_internal_set_Names)) ::ArrayW<::StringW> Names;

  /// @brief Field ResolvedNames, offset 0x28, size 0x8
  __declspec(property(get = __cordl_internal_get_ResolvedNames, put = __cordl_internal_set_ResolvedNames)) ::ArrayW<::StringW> ResolvedNames;

  /// @brief Field Values, offset 0x18, size 0x8
  __declspec(property(get = __cordl_internal_get_Values, put = __cordl_internal_set_Values)) ::ArrayW<uint64_t> Values;

  static inline ::Newtonsoft::Json::Utilities::EnumInfo* New_ctor(bool isFlags, ::ArrayW<uint64_t> values, ::ArrayW<::StringW> names, ::ArrayW<::StringW> resolvedNames);

  constexpr bool const& __cordl_internal_get_IsFlags() const;

  constexpr bool& __cordl_internal_get_IsFlags();

  constexpr ::ArrayW<::StringW> const& __cordl_internal_get_Names() const;

  constexpr ::ArrayW<::StringW>& __cordl_internal_get_Names();

  constexpr ::ArrayW<::StringW> const& __cordl_internal_get_ResolvedNames() const;

  constexpr ::ArrayW<::StringW>& __cordl_internal_get_ResolvedNames();

  constexpr ::ArrayW<uint64_t> const& __cordl_internal_get_Values() const;

  constexpr ::ArrayW<uint64_t>& __cordl_internal_get_Values();

  constexpr void __cordl_internal_set_IsFlags(bool value);

  constexpr void __cordl_internal_set_Names(::ArrayW<::StringW> value);

  constexpr void __cordl_internal_set_ResolvedNames(::ArrayW<::StringW> value);

  constexpr void __cordl_internal_set_Values(::ArrayW<uint64_t> value);

  /// @brief Method .ctor, addr 0x6163e90, size 0x10, virtual false, abstract: false, final false
  inline void _ctor(bool isFlags, ::ArrayW<uint64_t> values, ::ArrayW<::StringW> names, ::ArrayW<::StringW> resolvedNames);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr EnumInfo();

public:
  // Ctor Parameters [CppParam { name: "", ty: "EnumInfo", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  EnumInfo(EnumInfo&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "EnumInfo", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  EnumInfo(EnumInfo const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 13659 };

  /// @brief Field IsFlags, offset: 0x10, size: 0x1, def value: None
  bool ___IsFlags;

  /// @brief Field Values, offset: 0x18, size: 0x8, def value: None
  ::ArrayW<uint64_t> ___Values;

  /// @brief Field Names, offset: 0x20, size: 0x8, def value: None
  ::ArrayW<::StringW> ___Names;

  /// @brief Field ResolvedNames, offset: 0x28, size: 0x8, def value: None
  ::ArrayW<::StringW> ___ResolvedNames;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::Newtonsoft::Json::Utilities::EnumInfo, ___IsFlags) == 0x10, "Offset mismatch!");

static_assert(offsetof(::Newtonsoft::Json::Utilities::EnumInfo, ___Values) == 0x18, "Offset mismatch!");

static_assert(offsetof(::Newtonsoft::Json::Utilities::EnumInfo, ___Names) == 0x20, "Offset mismatch!");

static_assert(offsetof(::Newtonsoft::Json::Utilities::EnumInfo, ___ResolvedNames) == 0x28, "Offset mismatch!");

static_assert(sizeof(::Newtonsoft::Json::Utilities::EnumInfo) == 0x30, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Newtonsoft::Json::Utilities
