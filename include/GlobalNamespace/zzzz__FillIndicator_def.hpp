#pragma once
// IWYU pragma private; include "GlobalNamespace/FillIndicator.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "UnityEngine/zzzz__MonoBehaviour_def.hpp"
#include <cmath>
CORDL_MODULE_EXPORT(FillIndicator)
namespace UnityEngine::UI {
class Image;
}
// Forward declare root types
namespace GlobalNamespace {
class FillIndicator;
}
// Write type traits
MARK_REF_T(::GlobalNamespace::FillIndicator*);
DEFINE_IL2CPP_CLASS(::GlobalNamespace::FillIndicator*, "", "FillIndicator");
// Dependencies UnityEngine.MonoBehaviour
namespace GlobalNamespace {
// Is value type: false
// CS Name: FillIndicator
class CORDL_TYPE FillIndicator : public ::UnityEngine::MonoBehaviour {
public:
  // Declarations
  /// @brief Field _bgImage, offset 0x20, size 0x8
  __declspec(property(get = __cordl_internal_get__bgImage, put = __cordl_internal_set__bgImage)) ::UnityW<::UnityEngine::UI::Image> _bgImage;

  /// @brief Field _image, offset 0x28, size 0x8
  __declspec(property(get = __cordl_internal_get__image, put = __cordl_internal_set__image)) ::UnityW<::UnityEngine::UI::Image> _image;

  __declspec(property(get = get_fillAmount, put = set_fillAmount)) float_t fillAmount;

  static inline ::GlobalNamespace::FillIndicator* New_ctor();

  constexpr ::UnityW<::UnityEngine::UI::Image> const& __cordl_internal_get__bgImage() const;

  constexpr ::UnityW<::UnityEngine::UI::Image>& __cordl_internal_get__bgImage();

  constexpr ::UnityW<::UnityEngine::UI::Image> const& __cordl_internal_get__image() const;

  constexpr ::UnityW<::UnityEngine::UI::Image>& __cordl_internal_get__image();

  constexpr void __cordl_internal_set__bgImage(::UnityW<::UnityEngine::UI::Image> value);

  constexpr void __cordl_internal_set__image(::UnityW<::UnityEngine::UI::Image> value);

  /// @brief Method .ctor, addr 0x5d5f0d0, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

  /// @brief Method get_fillAmount, addr 0x5d5f0b8, size 0x18, virtual false, abstract: false, final false
  inline float_t get_fillAmount();

  /// @brief Method set_fillAmount, addr 0x5d5ef94, size 0x44, virtual false, abstract: false, final false
  inline void set_fillAmount(float_t value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr FillIndicator();

public:
  // Ctor Parameters [CppParam { name: "", ty: "FillIndicator", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  FillIndicator(FillIndicator&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "FillIndicator", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  FillIndicator(FillIndicator const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 6943 };

  /// [SerializeField]
  /// @brief Field _bgImage, offset: 0x20, size: 0x8, def value: None
  ::UnityW<::UnityEngine::UI::Image> ____bgImage;

  /// [SerializeField]
  /// @brief Field _image, offset: 0x28, size: 0x8, def value: None
  ::UnityW<::UnityEngine::UI::Image> ____image;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::GlobalNamespace::FillIndicator, ____bgImage) == 0x20, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::FillIndicator, ____image) == 0x28, "Offset mismatch!");

static_assert(sizeof(::GlobalNamespace::FillIndicator) == 0x30, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
