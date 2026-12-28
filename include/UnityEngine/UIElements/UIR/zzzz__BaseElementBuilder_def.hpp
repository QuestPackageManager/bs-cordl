#pragma once
// IWYU pragma private; include "UnityEngine/UIElements/UIR/BaseElementBuilder.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
CORDL_MODULE_EXPORT(BaseElementBuilder)
namespace UnityEngine::UIElements {
class VisualElement;
}
// Forward declare root types
namespace UnityEngine::UIElements::UIR {
class BaseElementBuilder;
}
// Write type traits
MARK_REF_T(::UnityEngine::UIElements::UIR::BaseElementBuilder*);
DEFINE_IL2CPP_CLASS(::UnityEngine::UIElements::UIR::BaseElementBuilder*, "UnityEngine.UIElements.UIR", "BaseElementBuilder");
// Dependencies System.Object
namespace UnityEngine::UIElements::UIR {
// Is value type: false
// CS Name: UnityEngine.UIElements.UIR.BaseElementBuilder
class CORDL_TYPE BaseElementBuilder : public ::System::Object {
public:
  // Declarations
  /// @brief Method Build, addr 0x71893a4, size 0x2c, virtual false, abstract: false, final false
  inline void Build(Il2CppObject* mgc);

  /// @brief Method BuildRenderTreeQuadElement, addr 0x71893d0, size 0x600, virtual false, abstract: false, final false
  inline void BuildRenderTreeQuadElement(Il2CppObject* mgc);

  /// @brief Method BuildStandardElement, addr 0x71899d0, size 0x648, virtual false, abstract: false, final false
  inline void BuildStandardElement(Il2CppObject* mgc);

  /// @brief Method DrawVisualElementBackground, addr 0x0, size 0xffffffffffffffff, virtual true, abstract: true, final false
  inline void DrawVisualElementBackground(Il2CppObject* mgc);

  /// @brief Method DrawVisualElementBorder, addr 0x0, size 0xffffffffffffffff, virtual true, abstract: true, final false
  inline void DrawVisualElementBorder(Il2CppObject* mgc);

  /// @brief Method DrawVisualElementStencilMask, addr 0x0, size 0xffffffffffffffff, virtual true, abstract: true, final false
  inline void DrawVisualElementStencilMask(Il2CppObject* mgc);

  /// @brief Method InvokeGenerateVisualContent, addr 0x718a36c, size 0x104, virtual false, abstract: false, final false
  static inline void InvokeGenerateVisualContent(Il2CppObject* mgc);

  static inline ::UnityEngine::UIElements::UIR::BaseElementBuilder* New_ctor();

  /// @brief Method PopVisualElementClipping, addr 0x718a470, size 0x1a4, virtual false, abstract: false, final false
  static inline void PopVisualElementClipping(Il2CppObject* mgc);

  /// @brief Method PushVisualElementClipping, addr 0x718a11c, size 0x250, virtual false, abstract: false, final false
  inline void PushVisualElementClipping(Il2CppObject* mgc);

  /// @brief Method RequiresStencilMask, addr 0x0, size 0xffffffffffffffff, virtual true, abstract: true, final false
  inline bool RequiresStencilMask(::UnityEngine::UIElements::VisualElement* ve);

  /// @brief Method ScheduleMeshGenerationJobs, addr 0x0, size 0xffffffffffffffff, virtual true, abstract: true, final false
  inline void ScheduleMeshGenerationJobs(Il2CppObject* mgc);

  /// @brief Method .ctor, addr 0x718a614, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr BaseElementBuilder();

public:
  // Ctor Parameters [CppParam { name: "", ty: "BaseElementBuilder", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  BaseElementBuilder(BaseElementBuilder&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "BaseElementBuilder", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  BaseElementBuilder(BaseElementBuilder const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 5392 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::UnityEngine::UIElements::UIR::BaseElementBuilder) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::UIElements::UIR
