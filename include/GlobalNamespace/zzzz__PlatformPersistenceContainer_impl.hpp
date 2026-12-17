#pragma once
// IWYU pragma private; include "GlobalNamespace/PlatformPersistenceContainer.hpp"
#include "System/zzzz__Object_impl.hpp"
#include "GlobalNamespace/zzzz__PlatformPersistenceContainer_def.hpp"
#include "OculusStudios/Platform/Core/zzzz__IPlatform_def.hpp"
#include "System/zzzz__IDisposable_def.hpp"
//  Writing Method size for method: ::GlobalNamespace::PlatformPersistenceContainer.get_platform
template <>

struct CORDL_HIDDEN ::i2c::metadata_getter<static_cast<::OculusStudios::Platform::Core::IPlatform* (::GlobalNamespace::PlatformPersistenceContainer::*)()>(
    &::GlobalNamespace::PlatformPersistenceContainer::get_platform)> {
  constexpr static std::size_t size = 0x8;
  constexpr static std::size_t addrs = 0x3a1d62c;

  inline static ::MethodInfo const* method_info() {
    static auto* ___internal_method = THROW_UNLESS(::i2c::no_logger{}, (::i2c::find_method(::i2c::class_of<::GlobalNamespace::PlatformPersistenceContainer*>(), { "get_platform", {}, {} })));
    return ___internal_method;
  }
};
//  Writing Method size for method: ::GlobalNamespace::PlatformPersistenceContainer.set_platform
template <>

struct CORDL_HIDDEN ::i2c::metadata_getter<static_cast<void (::GlobalNamespace::PlatformPersistenceContainer::*)(::OculusStudios::Platform::Core::IPlatform*)>(
    &::GlobalNamespace::PlatformPersistenceContainer::set_platform)> {
  constexpr static std::size_t size = 0x8;
  constexpr static std::size_t addrs = 0x3a1d634;

  inline static ::MethodInfo const* method_info() {
    static auto* ___internal_method = THROW_UNLESS(::i2c::no_logger{}, (::i2c::find_method(::i2c::class_of<::GlobalNamespace::PlatformPersistenceContainer*>(),
                                                                                           { "set_platform", {}, { ::i2c::type_of<::OculusStudios::Platform::Core::IPlatform*>() } })));
    return ___internal_method;
  }
};
//  Writing Method size for method: ::GlobalNamespace::PlatformPersistenceContainer.Dispose
template <>

struct CORDL_HIDDEN ::i2c::metadata_getter<static_cast<void (::GlobalNamespace::PlatformPersistenceContainer::*)()>(&::GlobalNamespace::PlatformPersistenceContainer::Dispose)> {
  constexpr static std::size_t size = 0xa8;
  constexpr static std::size_t addrs = 0x3a1d63c;

  inline static ::MethodInfo const* method_info() {
    static auto* ___internal_method = THROW_UNLESS(::i2c::no_logger{}, (::i2c::find_method(::i2c::class_of<::GlobalNamespace::PlatformPersistenceContainer*>(), { "Dispose", {}, {} })));
    return ___internal_method;
  }
};
//  Writing Method size for method: ::GlobalNamespace::PlatformPersistenceContainer._ctor
template <>

struct CORDL_HIDDEN ::i2c::metadata_getter<static_cast<void (::GlobalNamespace::PlatformPersistenceContainer::*)()>(&::GlobalNamespace::PlatformPersistenceContainer::_ctor)> {
  constexpr static std::size_t size = 0x4;
  constexpr static std::size_t addrs = 0x3a1d6e4;

  inline static ::MethodInfo const* method_info() {
    static auto* ___internal_method = THROW_UNLESS(::i2c::no_logger{}, (::i2c::find_method(::i2c::class_of<::GlobalNamespace::PlatformPersistenceContainer*>(), { ".ctor", {}, {} })));
    return ___internal_method;
  }
};
constexpr ::OculusStudios::Platform::Core::IPlatform*& GlobalNamespace::PlatformPersistenceContainer::__cordl_internal_get__platform_k__BackingField() {
  CORDL_FIELD_NULL_CHECK(static_cast<void const*>(this));
  return this->____platform_k__BackingField;
}
constexpr ::OculusStudios::Platform::Core::IPlatform* const& GlobalNamespace::PlatformPersistenceContainer::__cordl_internal_get__platform_k__BackingField() const {
  CORDL_FIELD_NULL_CHECK(static_cast<void const*>(this));
  return this->____platform_k__BackingField;
}
constexpr void GlobalNamespace::PlatformPersistenceContainer::__cordl_internal_set__platform_k__BackingField(::OculusStudios::Platform::Core::IPlatform* value) {
  CORDL_FIELD_NULL_CHECK(static_cast<void const*>(this));
  this->____platform_k__BackingField = value;
}
inline ::OculusStudios::Platform::Core::IPlatform* GlobalNamespace::PlatformPersistenceContainer::get_platform() {
  static auto* ___internal_method = THROW_UNLESS(::i2c::no_logger{}, (::i2c::find_method(::i2c::class_of<::GlobalNamespace::PlatformPersistenceContainer*>(), { "get_platform", {}, {} })));
  return ::cordl_internals::RunMethodRethrow<::OculusStudios::Platform::Core::IPlatform*>(this, ___internal_method);
}
inline void GlobalNamespace::PlatformPersistenceContainer::set_platform(::OculusStudios::Platform::Core::IPlatform* value) {
  static auto* ___internal_method = THROW_UNLESS(::i2c::no_logger{}, (::i2c::find_method(::i2c::class_of<::GlobalNamespace::PlatformPersistenceContainer*>(),
                                                                                         { "set_platform", {}, { ::i2c::type_of<::OculusStudios::Platform::Core::IPlatform*>() } })));
  return ::cordl_internals::RunMethodRethrow<void>(this, ___internal_method, value);
}
inline void GlobalNamespace::PlatformPersistenceContainer::Dispose() {
  static auto* ___internal_method = THROW_UNLESS(::i2c::no_logger{}, (::i2c::find_method(::i2c::class_of<::GlobalNamespace::PlatformPersistenceContainer*>(), { "Dispose", {}, {} })));
  return ::cordl_internals::RunMethodRethrow<void>(this, ___internal_method);
}
inline void GlobalNamespace::PlatformPersistenceContainer::_ctor() {
  static auto* ___internal_method = THROW_UNLESS(::i2c::no_logger{}, (::i2c::find_method(::i2c::class_of<::GlobalNamespace::PlatformPersistenceContainer*>(), { ".ctor", {}, {} })));
  return ::cordl_internals::RunMethodRethrow<void>(this, ___internal_method);
}
inline ::GlobalNamespace::PlatformPersistenceContainer* GlobalNamespace::PlatformPersistenceContainer::New_ctor() {
  return THROW_UNLESS(::i2c::no_logger{}, ::i2c::new_ctor<::GlobalNamespace::PlatformPersistenceContainer*>());
}
/// @brief Convert operator to "::System::IDisposable"
constexpr GlobalNamespace::PlatformPersistenceContainer::operator ::System::IDisposable*() noexcept {
  return static_cast<::System::IDisposable*>(static_cast<void*>(this));
}
/// @brief Convert to "::System::IDisposable"
constexpr ::System::IDisposable* GlobalNamespace::PlatformPersistenceContainer::i___System__IDisposable() noexcept {
  return static_cast<::System::IDisposable*>(static_cast<void*>(this));
}
// Ctor Parameters []
constexpr ::GlobalNamespace::PlatformPersistenceContainer::PlatformPersistenceContainer() {}
