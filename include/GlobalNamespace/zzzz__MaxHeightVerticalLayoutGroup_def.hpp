#pragma once
// IWYU pragma private; include "GlobalNamespace/MaxHeightVerticalLayoutGroup.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "UnityEngine/UI/zzzz__HorizontalOrVerticalLayoutGroup_def.hpp"
#include <cmath>
CORDL_MODULE_EXPORT(MaxHeightVerticalLayoutGroup)
// Forward declare root types
namespace GlobalNamespace {
class MaxHeightVerticalLayoutGroup;
}
// Write type traits
MARK_REF_T(::GlobalNamespace::MaxHeightVerticalLayoutGroup*);
DEFINE_IL2CPP_CLASS(::GlobalNamespace::MaxHeightVerticalLayoutGroup*, "", "MaxHeightVerticalLayoutGroup");
// Dependencies UnityEngine.UI.HorizontalOrVerticalLayoutGroup
namespace GlobalNamespace {
// Is value type: false
// CS Name: MaxHeightVerticalLayoutGroup
class CORDL_TYPE MaxHeightVerticalLayoutGroup : public ::UnityEngine::UI::HorizontalOrVerticalLayoutGroup {
public:
  // Declarations
  /// @brief Field _maxHeight, offset 0x6c, size 0x4
  __declspec(property(get = __cordl_internal_get__maxHeight, put = __cordl_internal_set__maxHeight)) float_t _maxHeight;

  /// @brief Field _useMaxHeight, offset 0x6b, size 0x1
  __declspec(property(get = __cordl_internal_get__useMaxHeight, put = __cordl_internal_set__useMaxHeight)) bool _useMaxHeight;

  __declspec(property(get = get_maxHeight, put = set_maxHeight)) float_t maxHeight;

  /// @brief Method CalculateLayoutInputHorizontal, addr 0x35c09ec, size 0x28, virtual true, abstract: false, final false
  inline void CalculateLayoutInputHorizontal();

  /// @brief Method CalculateLayoutInputVertical, addr 0x35c0a14, size 0x10, virtual true, abstract: false, final false
  inline void CalculateLayoutInputVertical();

  static inline ::GlobalNamespace::MaxHeightVerticalLayoutGroup* New_ctor();

  /// @brief Method SetLayoutHorizontal, addr 0x35c0a24, size 0x24, virtual true, abstract: false, final false
  inline void SetLayoutHorizontal();

  /// @brief Method SetLayoutVertical, addr 0x35c0ab4, size 0x24, virtual true, abstract: false, final false
  inline void SetLayoutVertical();

  /// @brief Method SetMaxWidthAndHeight, addr 0x35c0a48, size 0x6c, virtual false, abstract: false, final false
  inline void SetMaxWidthAndHeight();

  constexpr float_t const& __cordl_internal_get__maxHeight() const;

  constexpr float_t& __cordl_internal_get__maxHeight();

  constexpr bool const& __cordl_internal_get__useMaxHeight() const;

  constexpr bool& __cordl_internal_get__useMaxHeight();

  constexpr void __cordl_internal_set__maxHeight(float_t value);

  constexpr void __cordl_internal_set__useMaxHeight(bool value);

  /// @brief Method .ctor, addr 0x35c0ad8, size 0xc, virtual false, abstract: false, final false
  inline void _ctor();

  /// @brief Method get_maxHeight, addr 0x35c09dc, size 0x8, virtual false, abstract: false, final false
  inline float_t get_maxHeight();

  /// @brief Method set_maxHeight, addr 0x35c09e4, size 0x8, virtual false, abstract: false, final false
  inline void set_maxHeight(float_t value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr MaxHeightVerticalLayoutGroup();

public:
  // Ctor Parameters [CppParam { name: "", ty: "MaxHeightVerticalLayoutGroup", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  MaxHeightVerticalLayoutGroup(MaxHeightVerticalLayoutGroup&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "MaxHeightVerticalLayoutGroup", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  MaxHeightVerticalLayoutGroup(MaxHeightVerticalLayoutGroup const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 21383 };

  /// [SerializeField]
  /// @brief Field _useMaxHeight, offset: 0x6b, size: 0x1, def value: None
  bool ____useMaxHeight;

  /// [SerializeField]
  /// @brief Field _maxHeight, offset: 0x6c, size: 0x4, def value: None
  float_t ____maxHeight;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::GlobalNamespace::MaxHeightVerticalLayoutGroup, ____useMaxHeight) == 0x6b, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::MaxHeightVerticalLayoutGroup, ____maxHeight) == 0x6c, "Offset mismatch!");

static_assert(sizeof(::GlobalNamespace::MaxHeightVerticalLayoutGroup) == 0x70, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
