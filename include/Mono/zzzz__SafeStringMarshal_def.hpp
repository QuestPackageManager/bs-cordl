#pragma once
// IWYU pragma private; include "Mono/SafeStringMarshal.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__IntPtr_def.hpp"
#include "beatsaber-hook/stringw.hpp"
#include <cstddef>
CORDL_MODULE_EXPORT(SafeStringMarshal)
namespace System {
class IDisposable;
}
namespace System {
struct IntPtr;
}
// Forward declare root types
namespace Mono {
struct SafeStringMarshal;
}
// Write type traits
MARK_VAL_T(::Mono::SafeStringMarshal);
DEFINE_IL2CPP_CLASS(::Mono::SafeStringMarshal, "Mono", "SafeStringMarshal");
// Dependencies System.IntPtr
namespace Mono {
// Is value type: true
// CS Name: Mono.SafeStringMarshal
struct CORDL_TYPE SafeStringMarshal {
public:
  // Declarations
  __declspec(property(get = get_Value)) ::System::IntPtr Value;

  /// @brief Convert operator to "::System::IDisposable"
  constexpr operator ::System::IDisposable*();

  /// @brief Method Dispose, addr 0x5ee9e80, size 0x28, virtual true, abstract: false, final true
  inline void Dispose();

  /// @brief Method GFree, addr 0x5ee9e34, size 0xc, virtual false, abstract: false, final false
  static inline void GFree(::System::IntPtr ptr);

  /// @brief Method StringToUtf8, addr 0x5ee9e20, size 0x14, virtual false, abstract: false, final false
  static inline ::System::IntPtr StringToUtf8(::StringW str);

  /// @brief Method StringToUtf8_icall, addr 0x5ee9e1c, size 0x4, virtual false, abstract: false, final false
  static inline ::System::IntPtr StringToUtf8_icall(::by_ref<::StringW> str);

  /// @brief Method .ctor, addr 0x5ee9c14, size 0x8, virtual false, abstract: false, final false
  inline void _ctor(::StringW str);

  /// @brief Method get_Value, addr 0x5ee9e40, size 0x40, virtual false, abstract: false, final false
  inline ::System::IntPtr get_Value();

  /// @brief Convert to "::System::IDisposable"
  constexpr ::System::IDisposable* i___System__IDisposable();

  // Ctor Parameters []
  // @brief default ctor
  constexpr SafeStringMarshal();

  // Ctor Parameters [CppParam { name: "str", ty: "::StringW", modifiers: "", def_value: None, comment: None }, CppParam { name: "marshaled_string", ty: "::System::IntPtr", modifiers: "", def_value:
  // None, comment: None }]
  constexpr SafeStringMarshal(::StringW str, ::System::IntPtr marshaled_string) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 2249 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x10 };

  /// @brief Field str, offset: 0x0, size: 0x8, def value: None
  ::StringW str;

  /// @brief Field marshaled_string, offset: 0x8, size: 0x8, def value: None
  ::System::IntPtr marshaled_string;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::Mono::SafeStringMarshal, str) == 0x0, "Offset mismatch!");

static_assert(offsetof(::Mono::SafeStringMarshal, marshaled_string) == 0x8, "Offset mismatch!");

static_assert(sizeof(::Mono::SafeStringMarshal) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Mono
