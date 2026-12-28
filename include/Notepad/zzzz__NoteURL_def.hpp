#pragma once
// IWYU pragma private; include "Notepad/NoteURL.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "beatsaber-hook/stringw.hpp"
#include <cstddef>
CORDL_MODULE_EXPORT(NoteURL)
// Forward declare root types
namespace Notepad {
struct NoteURL;
}
// Write type traits
MARK_VAL_T(::Notepad::NoteURL);
DEFINE_IL2CPP_CLASS(::Notepad::NoteURL, "Notepad", "NoteURL");
// Dependencies
namespace Notepad {
// Is value type: true
// CS Name: Notepad.NoteURL
struct CORDL_TYPE NoteURL {
public:
  // Declarations
  // Ctor Parameters []
  // @brief default ctor
  constexpr NoteURL();

  // Ctor Parameters [CppParam { name: "name", ty: "::StringW", modifiers: "", def_value: None, comment: None }, CppParam { name: "url", ty: "::StringW", modifiers: "", def_value: None, comment: None
  // }]
  constexpr NoteURL(::StringW name, ::StringW url) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 24487 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x10 };

  /// [NullAllowed((NullAllowedContext)0)]
  /// @brief Field name, offset: 0x0, size: 0x8, def value: None
  ::StringW name;

  /// [NullAllowed((NullAllowedContext)0)]
  /// @brief Field url, offset: 0x8, size: 0x8, def value: None
  ::StringW url;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::Notepad::NoteURL, name) == 0x0, "Offset mismatch!");

static_assert(offsetof(::Notepad::NoteURL, url) == 0x8, "Offset mismatch!");

static_assert(sizeof(::Notepad::NoteURL) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Notepad
