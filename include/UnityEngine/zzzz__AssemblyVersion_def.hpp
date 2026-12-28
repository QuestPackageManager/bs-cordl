#pragma once
// IWYU pragma private; include "UnityEngine/AssemblyVersion.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "beatsaber-hook/stringw.hpp"
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(AssemblyVersion)
namespace System {
class Object;
}
// Forward declare root types
namespace UnityEngine {
struct AssemblyVersion;
}
// Write type traits
MARK_VAL_T(::UnityEngine::AssemblyVersion);
DEFINE_IL2CPP_CLASS(::UnityEngine::AssemblyVersion, "UnityEngine", "AssemblyVersion");
// [RequiredByNativeCode(GenerateProxy = true)]
// [NativeHeader("Runtime/Mono/AssemblyFullName.h")]
// Dependencies
namespace UnityEngine {
// Is value type: true
// CS Name: UnityEngine.AssemblyVersion
struct CORDL_TYPE AssemblyVersion {
public:
  // Declarations
  /// @brief Method Equals, addr 0x6f5c38c, size 0xac, virtual true, abstract: false, final false
  inline bool Equals(::System::Object* other);

  /// @brief Method GetHashCode, addr 0x6f5c438, size 0x98, virtual true, abstract: false, final false
  inline int32_t GetHashCode();

  /// @brief Method ToString, addr 0x6f5c1ec, size 0x1a0, virtual true, abstract: false, final false
  inline ::StringW ToString();

  /// @brief Method op_Equality, addr 0x6f5c1e0, size 0xc, virtual false, abstract: false, final false
  static inline bool op_Equality(::UnityEngine::AssemblyVersion lhs, ::UnityEngine::AssemblyVersion rhs);

  // Ctor Parameters []
  // @brief default ctor
  constexpr AssemblyVersion();

  // Ctor Parameters [CppParam { name: "major", ty: "uint16_t", modifiers: "", def_value: None, comment: None }, CppParam { name: "minor", ty: "uint16_t", modifiers: "", def_value: None, comment: None
  // }, CppParam { name: "build", ty: "uint16_t", modifiers: "", def_value: None, comment: None }, CppParam { name: "revision", ty: "uint16_t", modifiers: "", def_value: None, comment: None }]
  constexpr AssemblyVersion(uint16_t major, uint16_t minor, uint16_t build, uint16_t revision) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 9922 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x8 };

  /// @brief Field major, offset: 0x0, size: 0x2, def value: None
  uint16_t major;

  /// @brief Field minor, offset: 0x2, size: 0x2, def value: None
  uint16_t minor;

  /// @brief Field build, offset: 0x4, size: 0x2, def value: None
  uint16_t build;

  /// @brief Field revision, offset: 0x6, size: 0x2, def value: None
  uint16_t revision;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::AssemblyVersion, major) == 0x0, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::AssemblyVersion, minor) == 0x2, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::AssemblyVersion, build) == 0x4, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::AssemblyVersion, revision) == 0x6, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::AssemblyVersion) == 0x8, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine
