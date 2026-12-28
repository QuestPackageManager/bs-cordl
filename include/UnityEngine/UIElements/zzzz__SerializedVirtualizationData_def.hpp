#pragma once
// IWYU pragma private; include "UnityEngine/UIElements/SerializedVirtualizationData.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
#include "UnityEngine/zzzz__Vector2_def.hpp"
#include <cmath>
#include <cstdint>
CORDL_MODULE_EXPORT(SerializedVirtualizationData)
// Forward declare root types
namespace UnityEngine::UIElements {
class SerializedVirtualizationData;
}
// Write type traits
MARK_REF_T(::UnityEngine::UIElements::SerializedVirtualizationData*);
DEFINE_IL2CPP_CLASS(::UnityEngine::UIElements::SerializedVirtualizationData*, "UnityEngine.UIElements", "SerializedVirtualizationData");
// [VisibleToOtherModules(new[] { "UnityEditor.UIBuilderModule" })]
// Dependencies System.Object, UnityEngine.Vector2
namespace UnityEngine::UIElements {
// Is value type: false
// CS Name: UnityEngine.UIElements.SerializedVirtualizationData
class CORDL_TYPE SerializedVirtualizationData : public ::System::Object {
public:
  // Declarations
  /// @brief Field anchorOffset, offset 0x28, size 0x4
  __declspec(property(get = __cordl_internal_get_anchorOffset, put = __cordl_internal_set_anchorOffset)) float_t anchorOffset;

  /// @brief Field anchoredItemIndex, offset 0x24, size 0x4
  __declspec(property(get = __cordl_internal_get_anchoredItemIndex, put = __cordl_internal_set_anchoredItemIndex)) int32_t anchoredItemIndex;

  /// @brief Field contentHeight, offset 0x20, size 0x4
  __declspec(property(get = __cordl_internal_get_contentHeight, put = __cordl_internal_set_contentHeight)) float_t contentHeight;

  /// @brief Field contentPadding, offset 0x1c, size 0x4
  __declspec(property(get = __cordl_internal_get_contentPadding, put = __cordl_internal_set_contentPadding)) float_t contentPadding;

  /// @brief Field firstVisibleIndex, offset 0x18, size 0x4
  __declspec(property(get = __cordl_internal_get_firstVisibleIndex, put = __cordl_internal_set_firstVisibleIndex)) int32_t firstVisibleIndex;

  /// @brief Field scrollOffset, offset 0x10, size 0x8
  __declspec(property(get = __cordl_internal_get_scrollOffset, put = __cordl_internal_set_scrollOffset)) ::UnityEngine::Vector2 scrollOffset;

  static inline ::UnityEngine::UIElements::SerializedVirtualizationData* New_ctor();

  constexpr float_t const& __cordl_internal_get_anchorOffset() const;

  constexpr float_t& __cordl_internal_get_anchorOffset();

  constexpr int32_t const& __cordl_internal_get_anchoredItemIndex() const;

  constexpr int32_t& __cordl_internal_get_anchoredItemIndex();

  constexpr float_t const& __cordl_internal_get_contentHeight() const;

  constexpr float_t& __cordl_internal_get_contentHeight();

  constexpr float_t const& __cordl_internal_get_contentPadding() const;

  constexpr float_t& __cordl_internal_get_contentPadding();

  constexpr int32_t const& __cordl_internal_get_firstVisibleIndex() const;

  constexpr int32_t& __cordl_internal_get_firstVisibleIndex();

  constexpr ::UnityEngine::Vector2 const& __cordl_internal_get_scrollOffset() const;

  constexpr ::UnityEngine::Vector2& __cordl_internal_get_scrollOffset();

  constexpr void __cordl_internal_set_anchorOffset(float_t value);

  constexpr void __cordl_internal_set_anchoredItemIndex(int32_t value);

  constexpr void __cordl_internal_set_contentHeight(float_t value);

  constexpr void __cordl_internal_set_contentPadding(float_t value);

  constexpr void __cordl_internal_set_firstVisibleIndex(int32_t value);

  constexpr void __cordl_internal_set_scrollOffset(::UnityEngine::Vector2 value);

  /// @brief Method .ctor, addr 0x70cf5f0, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr SerializedVirtualizationData();

public:
  // Ctor Parameters [CppParam { name: "", ty: "SerializedVirtualizationData", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  SerializedVirtualizationData(SerializedVirtualizationData&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "SerializedVirtualizationData", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  SerializedVirtualizationData(SerializedVirtualizationData const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 4126 };

  /// @brief Field scrollOffset, offset: 0x10, size: 0x8, def value: None
  ::UnityEngine::Vector2 ___scrollOffset;

  /// @brief Field firstVisibleIndex, offset: 0x18, size: 0x4, def value: None
  int32_t ___firstVisibleIndex;

  /// @brief Field contentPadding, offset: 0x1c, size: 0x4, def value: None
  float_t ___contentPadding;

  /// @brief Field contentHeight, offset: 0x20, size: 0x4, def value: None
  float_t ___contentHeight;

  /// @brief Field anchoredItemIndex, offset: 0x24, size: 0x4, def value: None
  int32_t ___anchoredItemIndex;

  /// @brief Field anchorOffset, offset: 0x28, size: 0x4, def value: None
  float_t ___anchorOffset;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::UIElements::SerializedVirtualizationData, ___scrollOffset) == 0x10, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::SerializedVirtualizationData, ___firstVisibleIndex) == 0x18, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::SerializedVirtualizationData, ___contentPadding) == 0x1c, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::SerializedVirtualizationData, ___contentHeight) == 0x20, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::SerializedVirtualizationData, ___anchoredItemIndex) == 0x24, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::SerializedVirtualizationData, ___anchorOffset) == 0x28, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::UIElements::SerializedVirtualizationData) == 0x30, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::UIElements
