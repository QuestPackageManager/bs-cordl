#pragma once
// IWYU pragma private; include "UnityEngine/Rendering/DocumentationUtils.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__IConvertible_def.hpp"
#include "System/zzzz__Object_def.hpp"
#include "beatsaber-hook/stringw.hpp"
CORDL_MODULE_EXPORT(DocumentationUtils)
namespace System {
class Type;
}
// Forward declare root types
namespace UnityEngine::Rendering {
class DocumentationUtils;
}
// Write type traits
MARK_REF_T(::UnityEngine::Rendering::DocumentationUtils*);
DEFINE_IL2CPP_CLASS(::UnityEngine::Rendering::DocumentationUtils*, "UnityEngine.Rendering", "DocumentationUtils");
// Dependencies System.IConvertible, System.Object
namespace UnityEngine::Rendering {
// Is value type: false
// CS Name: UnityEngine.Rendering.DocumentationUtils
class CORDL_TYPE DocumentationUtils : public ::System::Object {
public:
  // Declarations
  /// @brief Method GetHelpURL, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename TEnum>
    requires(::cordl_internals::type_constraint<TEnum, ::System::IConvertible*> && ::cordl_internals::value_type_constraint<TEnum> && ::cordl_internals::default_constructor_constraint<TEnum>)
  static inline ::StringW GetHelpURL(TEnum mask);

  /// @brief Method TryGetHelpURL, addr 0x6bc7ee4, size 0x90, virtual false, abstract: false, final false
  static inline bool TryGetHelpURL(::System::Type* type, ::by_ref<::StringW> url);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr DocumentationUtils();

public:
  // Ctor Parameters [CppParam { name: "", ty: "DocumentationUtils", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  DocumentationUtils(DocumentationUtils&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "DocumentationUtils", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  DocumentationUtils(DocumentationUtils const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 8946 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::UnityEngine::Rendering::DocumentationUtils) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::Rendering
