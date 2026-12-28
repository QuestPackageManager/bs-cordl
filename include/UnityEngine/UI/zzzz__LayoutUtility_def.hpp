#pragma once
// IWYU pragma private; include "UnityEngine/UI/LayoutUtility.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
#include <cmath>
#include <cstdint>
CORDL_MODULE_EXPORT(LayoutUtility)
namespace System {
template <typename T, typename TResult> class Func_2;
}
namespace UnityEngine::UI {
class ILayoutElement;
}
namespace UnityEngine::UI {
class LayoutUtility___c;
}
namespace UnityEngine {
class RectTransform;
}
// Forward declare root types
namespace UnityEngine::UI {
class LayoutUtility;
}
namespace UnityEngine::UI {
class LayoutUtility___c;
}
// Write type traits
MARK_REF_T(::UnityEngine::UI::LayoutUtility*);
MARK_REF_T(::UnityEngine::UI::LayoutUtility___c*);
DEFINE_IL2CPP_CLASS(::UnityEngine::UI::LayoutUtility*, "UnityEngine.UI", "LayoutUtility");
DEFINE_IL2CPP_CLASS(::UnityEngine::UI::LayoutUtility___c*, "UnityEngine.UI", "LayoutUtility/<>c");
// [CompilerGenerated]
// Dependencies System.Object
namespace UnityEngine::UI {
// Is value type: false
// CS Name: UnityEngine.UI.LayoutUtility/<>c
class CORDL_TYPE LayoutUtility___c : public ::System::Object {
public:
  // Declarations
  /// @brief Field <>9, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF___9, put = setStaticF___9)) ::UnityEngine::UI::LayoutUtility___c* __9;

  /// @brief Field <>9__3_0, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF___9__3_0, put = setStaticF___9__3_0)) ::System::Func_2<::UnityEngine::UI::ILayoutElement*, float_t>* __9__3_0;

  /// @brief Field <>9__4_0, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF___9__4_0, put = setStaticF___9__4_0)) ::System::Func_2<::UnityEngine::UI::ILayoutElement*, float_t>* __9__4_0;

  /// @brief Field <>9__4_1, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF___9__4_1, put = setStaticF___9__4_1)) ::System::Func_2<::UnityEngine::UI::ILayoutElement*, float_t>* __9__4_1;

  /// @brief Field <>9__5_0, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF___9__5_0, put = setStaticF___9__5_0)) ::System::Func_2<::UnityEngine::UI::ILayoutElement*, float_t>* __9__5_0;

  /// @brief Field <>9__6_0, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF___9__6_0, put = setStaticF___9__6_0)) ::System::Func_2<::UnityEngine::UI::ILayoutElement*, float_t>* __9__6_0;

  /// @brief Field <>9__7_0, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF___9__7_0, put = setStaticF___9__7_0)) ::System::Func_2<::UnityEngine::UI::ILayoutElement*, float_t>* __9__7_0;

  /// @brief Field <>9__7_1, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF___9__7_1, put = setStaticF___9__7_1)) ::System::Func_2<::UnityEngine::UI::ILayoutElement*, float_t>* __9__7_1;

  /// @brief Field <>9__8_0, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF___9__8_0, put = setStaticF___9__8_0)) ::System::Func_2<::UnityEngine::UI::ILayoutElement*, float_t>* __9__8_0;

  static inline ::UnityEngine::UI::LayoutUtility___c* New_ctor();

  /// @brief Method <GetFlexibleHeight>b__8_0, addr 0x72bc988, size 0xa4, virtual false, abstract: false, final false
  inline float_t _GetFlexibleHeight_b__8_0(::UnityEngine::UI::ILayoutElement* e);

  /// @brief Method <GetFlexibleWidth>b__5_0, addr 0x72bc6f8, size 0xa4, virtual false, abstract: false, final false
  inline float_t _GetFlexibleWidth_b__5_0(::UnityEngine::UI::ILayoutElement* e);

  /// @brief Method <GetMinHeight>b__6_0, addr 0x72bc79c, size 0xa4, virtual false, abstract: false, final false
  inline float_t _GetMinHeight_b__6_0(::UnityEngine::UI::ILayoutElement* e);

  /// @brief Method <GetMinWidth>b__3_0, addr 0x72bc50c, size 0xa4, virtual false, abstract: false, final false
  inline float_t _GetMinWidth_b__3_0(::UnityEngine::UI::ILayoutElement* e);

  /// @brief Method <GetPreferredHeight>b__7_0, addr 0x72bc840, size 0xa4, virtual false, abstract: false, final false
  inline float_t _GetPreferredHeight_b__7_0(::UnityEngine::UI::ILayoutElement* e);

  /// @brief Method <GetPreferredHeight>b__7_1, addr 0x72bc8e4, size 0xa4, virtual false, abstract: false, final false
  inline float_t _GetPreferredHeight_b__7_1(::UnityEngine::UI::ILayoutElement* e);

  /// @brief Method <GetPreferredWidth>b__4_0, addr 0x72bc5b0, size 0xa4, virtual false, abstract: false, final false
  inline float_t _GetPreferredWidth_b__4_0(::UnityEngine::UI::ILayoutElement* e);

  /// @brief Method <GetPreferredWidth>b__4_1, addr 0x72bc654, size 0xa4, virtual false, abstract: false, final false
  inline float_t _GetPreferredWidth_b__4_1(::UnityEngine::UI::ILayoutElement* e);

  /// @brief Method .ctor, addr 0x72bc508, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

  static inline ::UnityEngine::UI::LayoutUtility___c* getStaticF___9();

  static inline ::System::Func_2<::UnityEngine::UI::ILayoutElement*, float_t>* getStaticF___9__3_0();

  static inline ::System::Func_2<::UnityEngine::UI::ILayoutElement*, float_t>* getStaticF___9__4_0();

  static inline ::System::Func_2<::UnityEngine::UI::ILayoutElement*, float_t>* getStaticF___9__4_1();

  static inline ::System::Func_2<::UnityEngine::UI::ILayoutElement*, float_t>* getStaticF___9__5_0();

  static inline ::System::Func_2<::UnityEngine::UI::ILayoutElement*, float_t>* getStaticF___9__6_0();

  static inline ::System::Func_2<::UnityEngine::UI::ILayoutElement*, float_t>* getStaticF___9__7_0();

  static inline ::System::Func_2<::UnityEngine::UI::ILayoutElement*, float_t>* getStaticF___9__7_1();

  static inline ::System::Func_2<::UnityEngine::UI::ILayoutElement*, float_t>* getStaticF___9__8_0();

  static inline void setStaticF___9(::UnityEngine::UI::LayoutUtility___c* value);

  static inline void setStaticF___9__3_0(::System::Func_2<::UnityEngine::UI::ILayoutElement*, float_t>* value);

  static inline void setStaticF___9__4_0(::System::Func_2<::UnityEngine::UI::ILayoutElement*, float_t>* value);

  static inline void setStaticF___9__4_1(::System::Func_2<::UnityEngine::UI::ILayoutElement*, float_t>* value);

  static inline void setStaticF___9__5_0(::System::Func_2<::UnityEngine::UI::ILayoutElement*, float_t>* value);

  static inline void setStaticF___9__6_0(::System::Func_2<::UnityEngine::UI::ILayoutElement*, float_t>* value);

  static inline void setStaticF___9__7_0(::System::Func_2<::UnityEngine::UI::ILayoutElement*, float_t>* value);

  static inline void setStaticF___9__7_1(::System::Func_2<::UnityEngine::UI::ILayoutElement*, float_t>* value);

  static inline void setStaticF___9__8_0(::System::Func_2<::UnityEngine::UI::ILayoutElement*, float_t>* value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr LayoutUtility___c();

public:
  // Ctor Parameters [CppParam { name: "", ty: "LayoutUtility___c", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  LayoutUtility___c(LayoutUtility___c&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "LayoutUtility___c", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  LayoutUtility___c(LayoutUtility___c const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 18010 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::UnityEngine::UI::LayoutUtility___c) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::UI
// Dependencies System.Object
namespace UnityEngine::UI {
// Is value type: false
// CS Name: UnityEngine.UI.LayoutUtility
class CORDL_TYPE LayoutUtility : public ::System::Object {
public:
  // Declarations
  using __c = ::UnityEngine::UI::LayoutUtility___c;

  /// @brief Method GetFlexibleHeight, addr 0x72bbfac, size 0xf0, virtual false, abstract: false, final false
  static inline float_t GetFlexibleHeight(::UnityEngine::RectTransform* rect);

  /// @brief Method GetFlexibleSize, addr 0x72b97dc, size 0xc, virtual false, abstract: false, final false
  static inline float_t GetFlexibleSize(::UnityEngine::RectTransform* rect, int32_t axis);

  /// @brief Method GetFlexibleWidth, addr 0x72bc09c, size 0xf0, virtual false, abstract: false, final false
  static inline float_t GetFlexibleWidth(::UnityEngine::RectTransform* rect);

  /// @brief Method GetLayoutProperty, addr 0x72bc18c, size 0x14, virtual false, abstract: false, final false
  static inline float_t GetLayoutProperty(::UnityEngine::RectTransform* rect, ::System::Func_2<::UnityEngine::UI::ILayoutElement*, float_t>* property, float_t defaultValue);

  /// @brief Method GetLayoutProperty, addr 0x72bc1a0, size 0x314, virtual false, abstract: false, final false
  static inline float_t GetLayoutProperty(::UnityEngine::RectTransform* rect, ::System::Func_2<::UnityEngine::UI::ILayoutElement*, float_t>* property, float_t defaultValue,
                                          ::by_ref<::UnityEngine::UI::ILayoutElement*> source);

  /// @brief Method GetMinHeight, addr 0x72bba94, size 0xf0, virtual false, abstract: false, final false
  static inline float_t GetMinHeight(::UnityEngine::RectTransform* rect);

  /// @brief Method GetMinSize, addr 0x72b6cc0, size 0xc, virtual false, abstract: false, final false
  static inline float_t GetMinSize(::UnityEngine::RectTransform* rect, int32_t axis);

  /// @brief Method GetMinWidth, addr 0x72bbb84, size 0xf0, virtual false, abstract: false, final false
  static inline float_t GetMinWidth(::UnityEngine::RectTransform* rect);

  /// @brief Method GetPreferredHeight, addr 0x72bbc74, size 0x19c, virtual false, abstract: false, final false
  static inline float_t GetPreferredHeight(::UnityEngine::RectTransform* rect);

  /// @brief Method GetPreferredSize, addr 0x72b6ccc, size 0xc, virtual false, abstract: false, final false
  static inline float_t GetPreferredSize(::UnityEngine::RectTransform* rect, int32_t axis);

  /// @brief Method GetPreferredWidth, addr 0x72bbe10, size 0x19c, virtual false, abstract: false, final false
  static inline float_t GetPreferredWidth(::UnityEngine::RectTransform* rect);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr LayoutUtility();

public:
  // Ctor Parameters [CppParam { name: "", ty: "LayoutUtility", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  LayoutUtility(LayoutUtility&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "LayoutUtility", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  LayoutUtility(LayoutUtility const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 18011 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::UnityEngine::UI::LayoutUtility) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::UI
