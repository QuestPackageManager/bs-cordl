#pragma once
// IWYU pragma private; include "UnityEditor/Analytics/PackageManagerEmbedPackageAnalytic.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "UnityEditor/Analytics/zzzz__PackageManagerBaseAnalytic_def.hpp"
CORDL_MODULE_EXPORT(PackageManagerEmbedPackageAnalytic)
// Forward declare root types
namespace UnityEditor::Analytics {
class PackageManagerEmbedPackageAnalytic;
}
// Write type traits
MARK_REF_T(::UnityEditor::Analytics::PackageManagerEmbedPackageAnalytic*);
DEFINE_IL2CPP_CLASS(::UnityEditor::Analytics::PackageManagerEmbedPackageAnalytic*, "UnityEditor.Analytics", "PackageManagerEmbedPackageAnalytic");
// [ExcludeFromDocs]
// [RequiredByNativeCode(GenerateProxy = true)]
// Dependencies UnityEditor.Analytics.PackageManagerBaseAnalytic
namespace UnityEditor::Analytics {
// Is value type: false
// CS Name: UnityEditor.Analytics.PackageManagerEmbedPackageAnalytic
class CORDL_TYPE PackageManagerEmbedPackageAnalytic : public ::UnityEditor::Analytics::PackageManagerBaseAnalytic {
public:
  // Declarations
  /// [RequiredByNativeCode]
  /// @brief Method CreatePackageManagerEmbedPackageAnalytic, addr 0x72e5cd8, size 0x54, virtual false, abstract: false, final false
  static inline ::UnityEditor::Analytics::PackageManagerEmbedPackageAnalytic* CreatePackageManagerEmbedPackageAnalytic();

  static inline ::UnityEditor::Analytics::PackageManagerEmbedPackageAnalytic* New_ctor();

  /// @brief Method .ctor, addr 0x72e5c44, size 0x94, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr PackageManagerEmbedPackageAnalytic();

public:
  // Ctor Parameters [CppParam { name: "", ty: "PackageManagerEmbedPackageAnalytic", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  PackageManagerEmbedPackageAnalytic(PackageManagerEmbedPackageAnalytic&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "PackageManagerEmbedPackageAnalytic", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  PackageManagerEmbedPackageAnalytic(PackageManagerEmbedPackageAnalytic const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 23356 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::UnityEditor::Analytics::PackageManagerEmbedPackageAnalytic) == 0x60, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEditor::Analytics
