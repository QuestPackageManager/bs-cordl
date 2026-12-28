#pragma once
// IWYU pragma private; include "GlobalNamespace/PlatformPersistenceContainer.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
CORDL_MODULE_EXPORT(PlatformPersistenceContainer)
namespace OculusStudios::Platform::Core {
class IPlatform;
}
namespace System {
class IDisposable;
}
// Forward declare root types
namespace GlobalNamespace {
class PlatformPersistenceContainer;
}
// Write type traits
MARK_REF_T(::GlobalNamespace::PlatformPersistenceContainer*);
DEFINE_IL2CPP_CLASS(::GlobalNamespace::PlatformPersistenceContainer*, "", "PlatformPersistenceContainer");
// Dependencies System.Object
namespace GlobalNamespace {
// Is value type: false
// CS Name: PlatformPersistenceContainer
class CORDL_TYPE PlatformPersistenceContainer : public ::System::Object {
public:
  // Declarations
  /// @brief Field <platform>k__BackingField, offset 0x10, size 0x8
  __declspec(property(get = __cordl_internal_get__platform_k__BackingField,
                      put = __cordl_internal_set__platform_k__BackingField)) ::OculusStudios::Platform::Core::IPlatform* _platform_k__BackingField;

  __declspec(property(get = get_platform, put = set_platform)) ::OculusStudios::Platform::Core::IPlatform* platform;

  /// @brief Convert operator to "::System::IDisposable"
  constexpr operator ::System::IDisposable*() noexcept;

  /// @brief Method Dispose, addr 0x3a1d63c, size 0xa8, virtual true, abstract: false, final true
  inline void Dispose();

  static inline ::GlobalNamespace::PlatformPersistenceContainer* New_ctor();

  constexpr ::OculusStudios::Platform::Core::IPlatform* const& __cordl_internal_get__platform_k__BackingField() const;

  constexpr ::OculusStudios::Platform::Core::IPlatform*& __cordl_internal_get__platform_k__BackingField();

  constexpr void __cordl_internal_set__platform_k__BackingField(::OculusStudios::Platform::Core::IPlatform* value);

  /// @brief Method .ctor, addr 0x3a1d6e4, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

  /// [CompilerGenerated]
  /// @brief Method get_platform, addr 0x3a1d62c, size 0x8, virtual false, abstract: false, final false
  inline ::OculusStudios::Platform::Core::IPlatform* get_platform();

  /// @brief Convert to "::System::IDisposable"
  constexpr ::System::IDisposable* i___System__IDisposable() noexcept;

  /// [CompilerGenerated]
  /// @brief Method set_platform, addr 0x3a1d634, size 0x8, virtual false, abstract: false, final false
  inline void set_platform(::OculusStudios::Platform::Core::IPlatform* value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr PlatformPersistenceContainer();

public:
  // Ctor Parameters [CppParam { name: "", ty: "PlatformPersistenceContainer", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  PlatformPersistenceContainer(PlatformPersistenceContainer&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "PlatformPersistenceContainer", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  PlatformPersistenceContainer(PlatformPersistenceContainer const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 21777 };

  /// [CompilerGenerated]
  /// @brief Field <platform>k__BackingField, offset: 0x10, size: 0x8, def value: None
  ::OculusStudios::Platform::Core::IPlatform* ____platform_k__BackingField;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::GlobalNamespace::PlatformPersistenceContainer, ____platform_k__BackingField) == 0x10, "Offset mismatch!");

static_assert(sizeof(::GlobalNamespace::PlatformPersistenceContainer) == 0x18, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
