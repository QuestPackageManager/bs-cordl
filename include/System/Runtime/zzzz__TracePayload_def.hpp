#pragma once
// IWYU pragma private; include "System/Runtime/TracePayload.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "beatsaber-hook/stringw.hpp"
#include <cstddef>
CORDL_MODULE_EXPORT(TracePayload)
// Forward declare root types
namespace System::Runtime {
struct TracePayload;
}
// Write type traits
MARK_VAL_T(::System::Runtime::TracePayload);
DEFINE_IL2CPP_CLASS(::System::Runtime::TracePayload, "System.Runtime", "TracePayload");
// Dependencies
namespace System::Runtime {
// Is value type: true
// CS Name: System.Runtime.TracePayload
struct CORDL_TYPE TracePayload {
public:
  // Declarations
  __declspec(property(get = get_AppDomainFriendlyName)) ::StringW AppDomainFriendlyName;

  __declspec(property(get = get_EventSource)) ::StringW EventSource;

  __declspec(property(get = get_ExtendedData)) ::StringW ExtendedData;

  __declspec(property(get = get_SerializedException)) ::StringW SerializedException;

  /// @brief Method .ctor, addr 0x65d3cbc, size 0x10, virtual false, abstract: false, final false
  inline void _ctor(::StringW serializedException, ::StringW eventSource, ::StringW appDomainFriendlyName, ::StringW extendedData, ::StringW hostReference);

  /// @brief Method get_AppDomainFriendlyName, addr 0x65d3cdc, size 0x8, virtual false, abstract: false, final false
  inline ::StringW get_AppDomainFriendlyName();

  /// @brief Method get_EventSource, addr 0x65d3cd4, size 0x8, virtual false, abstract: false, final false
  inline ::StringW get_EventSource();

  /// @brief Method get_ExtendedData, addr 0x65d3ce4, size 0x8, virtual false, abstract: false, final false
  inline ::StringW get_ExtendedData();

  /// @brief Method get_SerializedException, addr 0x65d3ccc, size 0x8, virtual false, abstract: false, final false
  inline ::StringW get_SerializedException();

  // Ctor Parameters []
  // @brief default ctor
  constexpr TracePayload();

  // Ctor Parameters [CppParam { name: "serializedException", ty: "::StringW", modifiers: "", def_value: None, comment: None }, CppParam { name: "eventSource", ty: "::StringW", modifiers: "",
  // def_value: None, comment: None }, CppParam { name: "appDomainFriendlyName", ty: "::StringW", modifiers: "", def_value: None, comment: None }, CppParam { name: "extendedData", ty: "::StringW",
  // modifiers: "", def_value: None, comment: None }, CppParam { name: "hostReference", ty: "::StringW", modifiers: "", def_value: None, comment: None }]
  constexpr TracePayload(::StringW serializedException, ::StringW eventSource, ::StringW appDomainFriendlyName, ::StringW extendedData, ::StringW hostReference) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 22008 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x28 };

  /// @brief Field serializedException, offset: 0x0, size: 0x8, def value: None
  ::StringW serializedException;

  /// @brief Field eventSource, offset: 0x8, size: 0x8, def value: None
  ::StringW eventSource;

  /// @brief Field appDomainFriendlyName, offset: 0x10, size: 0x8, def value: None
  ::StringW appDomainFriendlyName;

  /// @brief Field extendedData, offset: 0x18, size: 0x8, def value: None
  ::StringW extendedData;

  /// @brief Field hostReference, offset: 0x20, size: 0x8, def value: None
  ::StringW hostReference;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::System::Runtime::TracePayload, serializedException) == 0x0, "Offset mismatch!");

static_assert(offsetof(::System::Runtime::TracePayload, eventSource) == 0x8, "Offset mismatch!");

static_assert(offsetof(::System::Runtime::TracePayload, appDomainFriendlyName) == 0x10, "Offset mismatch!");

static_assert(offsetof(::System::Runtime::TracePayload, extendedData) == 0x18, "Offset mismatch!");

static_assert(offsetof(::System::Runtime::TracePayload, hostReference) == 0x20, "Offset mismatch!");

static_assert(sizeof(::System::Runtime::TracePayload) == 0x28, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System::Runtime
