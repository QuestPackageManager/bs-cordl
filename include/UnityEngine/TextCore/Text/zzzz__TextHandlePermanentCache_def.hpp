#pragma once
// IWYU pragma private; include "UnityEngine/TextCore/Text/TextHandlePermanentCache.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
CORDL_MODULE_EXPORT(TextHandlePermanentCache)
namespace System::Collections::Generic {
template <typename T> class LinkedList_1;
}
namespace System {
class Object;
}
namespace UnityEngine::TextCore::Text {
struct TextCacheEntry;
}
namespace UnityEngine::TextCore::Text {
class TextHandle;
}
// Forward declare root types
namespace UnityEngine::TextCore::Text {
class TextHandlePermanentCache;
}
// Write type traits
MARK_REF_T(::UnityEngine::TextCore::Text::TextHandlePermanentCache*);
DEFINE_IL2CPP_CLASS(::UnityEngine::TextCore::Text::TextHandlePermanentCache*, "UnityEngine.TextCore.Text", "TextHandlePermanentCache");
// [VisibleToOtherModules(new[] { "UnityEngine.UIElementsModule" })]
// Dependencies System.Object
namespace UnityEngine::TextCore::Text {
// Is value type: false
// CS Name: UnityEngine.TextCore.Text.TextHandlePermanentCache
class CORDL_TYPE TextHandlePermanentCache : public ::System::Object {
public:
  // Declarations
  /// @brief Field s_Cache, offset 0x10, size 0x8
  __declspec(property(get = __cordl_internal_get_s_Cache, put = __cordl_internal_set_s_Cache)) ::System::Collections::Generic::LinkedList_1<::UnityEngine::TextCore::Text::TextCacheEntry>* s_Cache;

  /// @brief Field syncRoot, offset 0x18, size 0x8
  __declspec(property(get = __cordl_internal_get_syncRoot, put = __cordl_internal_set_syncRoot)) ::System::Object* syncRoot;

  /// @brief Method AddToCache, addr 0x7088e8c, size 0x290, virtual false, abstract: false, final false
  inline void AddToCache(::UnityEngine::TextCore::Text::TextHandle* textHandle);

  static inline ::UnityEngine::TextCore::Text::TextHandlePermanentCache* New_ctor();

  /// [VisibleToOtherModules(new[] { "UnityEngine.UIElementsModule" })]
  /// @brief Method RemoveFromCache, addr 0x70892a8, size 0x15c, virtual false, abstract: false, final false
  inline void RemoveFromCache(::UnityEngine::TextCore::Text::TextHandle* textHandle);

  /// @brief Method ResetEntryState, addr 0x7089404, size 0x34, virtual false, abstract: false, final false
  inline void ResetEntryState(::UnityEngine::TextCore::Text::TextHandle* handle);

  constexpr ::System::Collections::Generic::LinkedList_1<::UnityEngine::TextCore::Text::TextCacheEntry>* const& __cordl_internal_get_s_Cache() const;

  constexpr ::System::Collections::Generic::LinkedList_1<::UnityEngine::TextCore::Text::TextCacheEntry>*& __cordl_internal_get_s_Cache();

  constexpr ::System::Object* const& __cordl_internal_get_syncRoot() const;

  constexpr ::System::Object*& __cordl_internal_get_syncRoot();

  constexpr void __cordl_internal_set_s_Cache(::System::Collections::Generic::LinkedList_1<::UnityEngine::TextCore::Text::TextCacheEntry>* value);

  constexpr void __cordl_internal_set_syncRoot(::System::Object* value);

  /// @brief Method .ctor, addr 0x70894a4, size 0x8c, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr TextHandlePermanentCache();

public:
  // Ctor Parameters [CppParam { name: "", ty: "TextHandlePermanentCache", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  TextHandlePermanentCache(TextHandlePermanentCache&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "TextHandlePermanentCache", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  TextHandlePermanentCache(TextHandlePermanentCache const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 17907 };

  /// @brief Field s_Cache, offset: 0x10, size: 0x8, def value: None
  ::System::Collections::Generic::LinkedList_1<::UnityEngine::TextCore::Text::TextCacheEntry>* ___s_Cache;

  /// @brief Field syncRoot, offset: 0x18, size: 0x8, def value: None
  ::System::Object* ___syncRoot;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::TextCore::Text::TextHandlePermanentCache, ___s_Cache) == 0x10, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::TextCore::Text::TextHandlePermanentCache, ___syncRoot) == 0x18, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::TextCore::Text::TextHandlePermanentCache) == 0x20, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::TextCore::Text
