#pragma once
// IWYU pragma private; include "GlobalNamespace/NoRichPresencePlatformHandler.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
#include "beatsaber-hook/stringw.hpp"
CORDL_MODULE_EXPORT(NoRichPresencePlatformHandler)
namespace GlobalNamespace {
class IRichPresenceData;
}
namespace GlobalNamespace {
class IRichPresencePlatformHandler;
}
// Forward declare root types
namespace GlobalNamespace {
class NoRichPresencePlatformHandler;
}
// Write type traits
MARK_REF_T(::GlobalNamespace::NoRichPresencePlatformHandler*);
DEFINE_IL2CPP_CLASS(::GlobalNamespace::NoRichPresencePlatformHandler*, "", "NoRichPresencePlatformHandler");
// Dependencies System.Object
namespace GlobalNamespace {
// Is value type: false
// CS Name: NoRichPresencePlatformHandler
class CORDL_TYPE NoRichPresencePlatformHandler : public ::System::Object {
public:
  // Declarations
  /// @brief Field <currentPresenceApiName>k__BackingField, offset 0x10, size 0x8
  __declspec(property(get = __cordl_internal_get__currentPresenceApiName_k__BackingField,
                      put = __cordl_internal_set__currentPresenceApiName_k__BackingField)) ::StringW _currentPresenceApiName_k__BackingField;

  __declspec(property(get = get_currentPresenceApiName, put = set_currentPresenceApiName)) ::StringW currentPresenceApiName;

  /// @brief Convert operator to "::GlobalNamespace::IRichPresencePlatformHandler"
  constexpr operator ::GlobalNamespace::IRichPresencePlatformHandler*() noexcept;

  /// @brief Method Clear, addr 0x5d3ae30, size 0x18, virtual true, abstract: false, final true
  inline void Clear();

  static inline ::GlobalNamespace::NoRichPresencePlatformHandler* New_ctor();

  /// @brief Method SetPresence, addr 0x5d3ad7c, size 0xb4, virtual true, abstract: false, final true
  inline void SetPresence(::GlobalNamespace::IRichPresenceData* richPresenceData);

  constexpr ::StringW const& __cordl_internal_get__currentPresenceApiName_k__BackingField() const;

  constexpr ::StringW& __cordl_internal_get__currentPresenceApiName_k__BackingField();

  constexpr void __cordl_internal_set__currentPresenceApiName_k__BackingField(::StringW value);

  /// @brief Method .ctor, addr 0x5d3ae48, size 0x18, virtual false, abstract: false, final false
  inline void _ctor();

  /// [CompilerGenerated]
  /// @brief Method get_currentPresenceApiName, addr 0x5d3ad6c, size 0x8, virtual false, abstract: false, final false
  inline ::StringW get_currentPresenceApiName();

  /// @brief Convert to "::GlobalNamespace::IRichPresencePlatformHandler"
  constexpr ::GlobalNamespace::IRichPresencePlatformHandler* i___GlobalNamespace__IRichPresencePlatformHandler() noexcept;

  /// [CompilerGenerated]
  /// @brief Method set_currentPresenceApiName, addr 0x5d3ad74, size 0x8, virtual false, abstract: false, final false
  inline void set_currentPresenceApiName(::StringW value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr NoRichPresencePlatformHandler();

public:
  // Ctor Parameters [CppParam { name: "", ty: "NoRichPresencePlatformHandler", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  NoRichPresencePlatformHandler(NoRichPresencePlatformHandler&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "NoRichPresencePlatformHandler", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  NoRichPresencePlatformHandler(NoRichPresencePlatformHandler const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 6769 };

  /// [CompilerGenerated]
  /// @brief Field <currentPresenceApiName>k__BackingField, offset: 0x10, size: 0x8, def value: None
  ::StringW ____currentPresenceApiName_k__BackingField;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::GlobalNamespace::NoRichPresencePlatformHandler, ____currentPresenceApiName_k__BackingField) == 0x10, "Offset mismatch!");

static_assert(sizeof(::GlobalNamespace::NoRichPresencePlatformHandler) == 0x18, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
