#pragma once
// IWYU pragma private; include "System/IO/PathInternal.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
#include "beatsaber-hook/stringw.hpp"
#include <cstdint>
CORDL_MODULE_EXPORT(PathInternal)
namespace System {
template <typename T> struct ReadOnlySpan_1;
}
// Forward declare root types
namespace System::IO {
class PathInternal;
}
// Write type traits
MARK_REF_T(::System::IO::PathInternal*);
DEFINE_IL2CPP_CLASS(::System::IO::PathInternal*, "System.IO", "PathInternal");
// Dependencies System.Object
namespace System::IO {
// Is value type: false
// CS Name: System.IO.PathInternal
class CORDL_TYPE PathInternal : public ::System::Object {
public:
  // Declarations
  /// @brief Field s_isCaseSensitive, offset 0xffffffff, size 0x1
  __declspec(property(get = getStaticF_s_isCaseSensitive, put = setStaticF_s_isCaseSensitive)) bool s_isCaseSensitive;

  /// @brief Method EndsInDirectorySeparator, addr 0x603172c, size 0x94, virtual false, abstract: false, final false
  static inline bool EndsInDirectorySeparator(::System::ReadOnlySpan_1<char16_t> path);

  /// @brief Method GetIsCaseSensitive, addr 0x6036260, size 0x2d0, virtual false, abstract: false, final false
  static inline bool GetIsCaseSensitive();

  /// @brief Method GetRootLength, addr 0x60317f4, size 0x90, virtual false, abstract: false, final false
  static inline int32_t GetRootLength(::System::ReadOnlySpan_1<char16_t> path);

  /// @brief Method IsDirectorySeparator, addr 0x60317c0, size 0x10, virtual false, abstract: false, final false
  static inline bool IsDirectorySeparator(char16_t c);

  /// @brief Method IsPartiallyQualified, addr 0x60366f4, size 0x8, virtual false, abstract: false, final false
  static inline bool IsPartiallyQualified(::StringW path);

  /// @brief Method IsRoot, addr 0x603617c, size 0x88, virtual false, abstract: false, final false
  static inline bool IsRoot(::System::ReadOnlySpan_1<char16_t> path);

  /// @brief Method StartsWithDirectorySeparator, addr 0x60360ec, size 0x90, virtual false, abstract: false, final false
  static inline bool StartsWithDirectorySeparator(::System::ReadOnlySpan_1<char16_t> path);

  /// @brief Method TrimEndingDirectorySeparator, addr 0x6030f34, size 0x140, virtual false, abstract: false, final false
  static inline ::StringW TrimEndingDirectorySeparator(::StringW path);

  /// @brief Method TrimEndingDirectorySeparator, addr 0x60322dc, size 0xf4, virtual false, abstract: false, final false
  static inline ::System::ReadOnlySpan_1<char16_t> TrimEndingDirectorySeparator(::System::ReadOnlySpan_1<char16_t> path);

  static inline bool getStaticF_s_isCaseSensitive();

  /// @brief Method get_IsCaseSensitive, addr 0x6036204, size 0x5c, virtual false, abstract: false, final false
  static inline bool get_IsCaseSensitive();

  static inline void setStaticF_s_isCaseSensitive(bool value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr PathInternal();

public:
  // Ctor Parameters [CppParam { name: "", ty: "PathInternal", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  PathInternal(PathInternal&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "PathInternal", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  PathInternal(PathInternal const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 3845 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::System::IO::PathInternal) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System::IO
