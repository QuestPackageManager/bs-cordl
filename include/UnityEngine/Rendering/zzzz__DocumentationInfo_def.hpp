#pragma once
// IWYU pragma private; include "UnityEngine/Rendering/DocumentationInfo.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
#include "beatsaber-hook/stringw.hpp"
CORDL_MODULE_EXPORT(DocumentationInfo)
// Forward declare root types
namespace UnityEngine::Rendering {
class DocumentationInfo;
}
// Write type traits
MARK_REF_T(::UnityEngine::Rendering::DocumentationInfo*);
DEFINE_IL2CPP_CLASS(::UnityEngine::Rendering::DocumentationInfo*, "UnityEngine.Rendering", "DocumentationInfo");
// Dependencies System.Object
namespace UnityEngine::Rendering {
// Is value type: false
// CS Name: UnityEngine.Rendering.DocumentationInfo
class CORDL_TYPE DocumentationInfo : public ::System::Object {
public:
  // Declarations
  /// @brief Method GetDefaultPackageLink, addr 0x6bc7e30, size 0xb0, virtual false, abstract: false, final false
  static inline ::StringW GetDefaultPackageLink(::StringW packageName);

  /// @brief Method GetDefaultPackageLink, addr 0x6bc7da0, size 0x90, virtual false, abstract: false, final false
  static inline ::StringW GetDefaultPackageLink(::StringW packageName, ::StringW packageVersion);

  /// @brief Method GetPackageLink, addr 0x6bc7930, size 0x158, virtual false, abstract: false, final false
  static inline ::StringW GetPackageLink(::StringW packageName, ::StringW packageVersion, ::StringW pageName);

  /// @brief Method GetPackageLink, addr 0x6bc7a88, size 0x194, virtual false, abstract: false, final false
  static inline ::StringW GetPackageLink(::StringW packageName, ::StringW packageVersion, ::StringW pageName, ::StringW pageHash);

  /// @brief Method GetPageLink, addr 0x6bc7c1c, size 0x184, virtual false, abstract: false, final false
  static inline ::StringW GetPageLink(::StringW packageName, ::StringW pageName);

  /// @brief Method GetPageLink, addr 0x6bc75a0, size 0x1b8, virtual false, abstract: false, final false
  static inline ::StringW GetPageLink(::StringW packageName, ::StringW pageName, ::StringW pageHash);

  static inline ::UnityEngine::Rendering::DocumentationInfo* New_ctor();

  /// @brief Method .ctor, addr 0x6bc7ee0, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

  /// @brief Method get_version, addr 0x6bc78ec, size 0x44, virtual false, abstract: false, final false
  static inline ::StringW get_version();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr DocumentationInfo();

public:
  // Ctor Parameters [CppParam { name: "", ty: "DocumentationInfo", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  DocumentationInfo(DocumentationInfo&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "DocumentationInfo", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  DocumentationInfo(DocumentationInfo const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 8945 };

  /// @brief Field fallbackVersion offset 0xffffffff size 0x8
  static constexpr ::ConstString fallbackVersion{ u"13.1" };

  /// @brief Field packageDocumentationUrl offset 0xffffffff size 0x8
  static constexpr ::ConstString packageDocumentationUrl{ u"https://docs.unity3d.com/Packages/{0}@{1}/manual/" };

  /// @brief Field url offset 0xffffffff size 0x8
  static constexpr ::ConstString url{ u"https://docs.unity3d.com/Packages/{0}@{1}/manual/{2}.html{3}" };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::UnityEngine::Rendering::DocumentationInfo) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::Rendering
