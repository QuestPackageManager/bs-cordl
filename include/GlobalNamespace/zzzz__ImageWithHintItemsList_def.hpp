#pragma once
// IWYU pragma private; include "GlobalNamespace/ImageWithHintItemsList.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "HMUI/zzzz__UIItemsList_1_def.hpp"
CORDL_MODULE_EXPORT(ImageWithHintItemsList)
namespace HMUI {
class ImageWithHint;
}
// Forward declare root types
namespace GlobalNamespace {
class ImageWithHintItemsList;
}
// Write type traits
MARK_REF_T(::GlobalNamespace::ImageWithHintItemsList*);
DEFINE_IL2CPP_CLASS(::GlobalNamespace::ImageWithHintItemsList*, "", "ImageWithHintItemsList");
// Dependencies HMUI.UIItemsList`1<T>
namespace GlobalNamespace {
// Is value type: false
// CS Name: ImageWithHintItemsList
class CORDL_TYPE ImageWithHintItemsList : public ::HMUI::UIItemsList_1<::UnityW<::HMUI::ImageWithHint>> {
public:
  // Declarations
  static inline ::GlobalNamespace::ImageWithHintItemsList* New_ctor();

  /// @brief Method .ctor, addr 0x5e423f8, size 0x4c, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr ImageWithHintItemsList();

public:
  // Ctor Parameters [CppParam { name: "", ty: "ImageWithHintItemsList", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  ImageWithHintItemsList(ImageWithHintItemsList&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "ImageWithHintItemsList", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  ImageWithHintItemsList(ImageWithHintItemsList const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 6449 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::GlobalNamespace::ImageWithHintItemsList) == 0x48, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
