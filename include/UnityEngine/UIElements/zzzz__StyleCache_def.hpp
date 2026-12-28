#pragma once
// IWYU pragma private; include "UnityEngine/UIElements/StyleCache.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
#include "beatsaber-hook/arrayw.hpp"
#include <cstdint>
CORDL_MODULE_EXPORT(StyleCache)
namespace System::Collections::Generic {
template <typename TKey, typename TValue> class Dictionary_2;
}
namespace UnityEngine::UIElements {
struct ComputedStyle;
}
namespace UnityEngine::UIElements {
struct ComputedTransitionProperty;
}
namespace UnityEngine::UIElements {
class StyleVariableContext;
}
// Forward declare root types
namespace UnityEngine::UIElements {
class StyleCache;
}
// Write type traits
MARK_REF_T(::UnityEngine::UIElements::StyleCache*);
DEFINE_IL2CPP_CLASS(::UnityEngine::UIElements::StyleCache*, "UnityEngine.UIElements", "StyleCache");
// [VisibleToOtherModules(new[] { "UnityEditor.UIBuilderModule" })]
// Dependencies System.Object
namespace UnityEngine::UIElements {
// Is value type: false
// CS Name: UnityEngine.UIElements.StyleCache
class CORDL_TYPE StyleCache : public ::System::Object {
public:
  // Declarations
  /// @brief Field s_ComputedStyleCache, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF_s_ComputedStyleCache,
                      put = setStaticF_s_ComputedStyleCache)) ::System::Collections::Generic::Dictionary_2<int64_t, ::UnityEngine::UIElements::ComputedStyle>* s_ComputedStyleCache;

  /// @brief Field s_ComputedTransitionsCache, offset 0xffffffff, size 0x8
  __declspec(property(
      get = getStaticF_s_ComputedTransitionsCache,
      put = setStaticF_s_ComputedTransitionsCache)) ::System::Collections::Generic::Dictionary_2<int32_t, ::ArrayW<::UnityEngine::UIElements::ComputedTransitionProperty>>* s_ComputedTransitionsCache;

  /// @brief Field s_StyleVariableContextCache, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF_s_StyleVariableContextCache,
                      put =
                          setStaticF_s_StyleVariableContextCache)) ::System::Collections::Generic::Dictionary_2<int32_t, ::UnityEngine::UIElements::StyleVariableContext*>* s_StyleVariableContextCache;

  /// @brief Method ClearStyleCache, addr 0x71804fc, size 0x25c, virtual false, abstract: false, final false
  static inline void ClearStyleCache();

  /// @brief Method SetValue, addr 0x7180454, size 0xa8, virtual false, abstract: false, final false
  static inline void SetValue(int32_t hash, ::ArrayW<::UnityEngine::UIElements::ComputedTransitionProperty> data);

  /// @brief Method SetValue, addr 0x7180314, size 0xa8, virtual false, abstract: false, final false
  static inline void SetValue(int32_t hash, ::UnityEngine::UIElements::StyleVariableContext* data);

  /// @brief Method SetValue, addr 0x71801b4, size 0xc8, virtual false, abstract: false, final false
  static inline void SetValue(int64_t hash, ::by_ref<::UnityEngine::UIElements::ComputedStyle> data);

  /// @brief Method TryGetValue, addr 0x71803bc, size 0x98, virtual false, abstract: false, final false
  static inline bool TryGetValue(int32_t hash, ::by_ref<::ArrayW<::UnityEngine::UIElements::ComputedTransitionProperty>> data);

  /// @brief Method TryGetValue, addr 0x718027c, size 0x98, virtual false, abstract: false, final false
  static inline bool TryGetValue(int32_t hash, ::by_ref<::UnityEngine::UIElements::StyleVariableContext*> data);

  /// @brief Method TryGetValue, addr 0x718011c, size 0x98, virtual false, abstract: false, final false
  static inline bool TryGetValue(int64_t hash, ::by_ref<::UnityEngine::UIElements::ComputedStyle> data);

  static inline ::System::Collections::Generic::Dictionary_2<int64_t, ::UnityEngine::UIElements::ComputedStyle>* getStaticF_s_ComputedStyleCache();

  static inline ::System::Collections::Generic::Dictionary_2<int32_t, ::ArrayW<::UnityEngine::UIElements::ComputedTransitionProperty>>* getStaticF_s_ComputedTransitionsCache();

  static inline ::System::Collections::Generic::Dictionary_2<int32_t, ::UnityEngine::UIElements::StyleVariableContext*>* getStaticF_s_StyleVariableContextCache();

  static inline void setStaticF_s_ComputedStyleCache(::System::Collections::Generic::Dictionary_2<int64_t, ::UnityEngine::UIElements::ComputedStyle>* value);

  static inline void setStaticF_s_ComputedTransitionsCache(::System::Collections::Generic::Dictionary_2<int32_t, ::ArrayW<::UnityEngine::UIElements::ComputedTransitionProperty>>* value);

  static inline void setStaticF_s_StyleVariableContextCache(::System::Collections::Generic::Dictionary_2<int32_t, ::UnityEngine::UIElements::StyleVariableContext*>* value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr StyleCache();

public:
  // Ctor Parameters [CppParam { name: "", ty: "StyleCache", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  StyleCache(StyleCache&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "StyleCache", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  StyleCache(StyleCache const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 5363 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::UnityEngine::UIElements::StyleCache) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::UIElements
