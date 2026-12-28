#pragma once
// IWYU pragma private; include "UnityEngine/UIElements/UxmlNamespaceDefinition.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "beatsaber-hook/stringw.hpp"
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(UxmlNamespaceDefinition)
namespace System {
template <typename T> class IEquatable_1;
}
namespace System {
class Object;
}
// Forward declare root types
namespace UnityEngine::UIElements {
struct UxmlNamespaceDefinition;
}
// Write type traits
MARK_VAL_T(::UnityEngine::UIElements::UxmlNamespaceDefinition);
DEFINE_IL2CPP_CLASS(::UnityEngine::UIElements::UxmlNamespaceDefinition, "UnityEngine.UIElements", "UxmlNamespaceDefinition");
// [VisibleToOtherModules(new[] { "UnityEditor.UIBuilderModule" })]
// Dependencies
namespace UnityEngine::UIElements {
// Is value type: true
// CS Name: UnityEngine.UIElements.UxmlNamespaceDefinition
struct CORDL_TYPE UxmlNamespaceDefinition {
public:
  // Declarations
  /// @brief Field <Empty>k__BackingField, offset 0xffffffff, size 0x10
  __declspec(property(get = getStaticF__Empty_k__BackingField, put = setStaticF__Empty_k__BackingField)) ::UnityEngine::UIElements::UxmlNamespaceDefinition _Empty_k__BackingField;

  /// @brief Convert operator to "::System::IEquatable_1<::UnityEngine::UIElements::UxmlNamespaceDefinition>"
  constexpr operator ::System::IEquatable_1<::UnityEngine::UIElements::UxmlNamespaceDefinition>*();

  /// @brief Method Equals, addr 0x716be88, size 0x94, virtual true, abstract: false, final false
  inline bool Equals(::System::Object* obj);

  /// @brief Method Equals, addr 0x716be10, size 0x78, virtual true, abstract: false, final true
  inline bool Equals(::UnityEngine::UIElements::UxmlNamespaceDefinition other);

  /// @brief Method GetHashCode, addr 0x716bf1c, size 0x7c, virtual true, abstract: false, final false
  inline int32_t GetHashCode();

  static inline ::UnityEngine::UIElements::UxmlNamespaceDefinition getStaticF__Empty_k__BackingField();

  /// [CompilerGenerated]
  /// @brief Method get_Empty, addr 0x716bd28, size 0x5c, virtual false, abstract: false, final false
  static inline ::UnityEngine::UIElements::UxmlNamespaceDefinition get_Empty();

  /// @brief Convert to "::System::IEquatable_1<::UnityEngine::UIElements::UxmlNamespaceDefinition>"
  constexpr ::System::IEquatable_1<::UnityEngine::UIElements::UxmlNamespaceDefinition>* i___System__IEquatable_1___UnityEngine__UIElements__UxmlNamespaceDefinition_();

  /// @brief Method op_Equality, addr 0x716bd84, size 0x8c, virtual false, abstract: false, final false
  static inline bool op_Equality(::UnityEngine::UIElements::UxmlNamespaceDefinition lhs, ::UnityEngine::UIElements::UxmlNamespaceDefinition rhs);

  static inline void setStaticF__Empty_k__BackingField(::UnityEngine::UIElements::UxmlNamespaceDefinition value);

  // Ctor Parameters []
  // @brief default ctor
  constexpr UxmlNamespaceDefinition();

  // Ctor Parameters [CppParam { name: "prefix", ty: "::StringW", modifiers: "", def_value: None, comment: None }, CppParam { name: "resolvedNamespace", ty: "::StringW", modifiers: "", def_value:
  // None, comment: None }]
  constexpr UxmlNamespaceDefinition(::StringW prefix, ::StringW resolvedNamespace) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 5288 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x10 };

  /// @brief Field prefix, offset: 0x0, size: 0x8, def value: None
  ::StringW prefix;

  /// @brief Field resolvedNamespace, offset: 0x8, size: 0x8, def value: None
  ::StringW resolvedNamespace;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::UIElements::UxmlNamespaceDefinition, prefix) == 0x0, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::UxmlNamespaceDefinition, resolvedNamespace) == 0x8, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::UIElements::UxmlNamespaceDefinition) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::UIElements
