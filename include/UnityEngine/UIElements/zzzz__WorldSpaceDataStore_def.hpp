#pragma once
// IWYU pragma private; include "UnityEngine/UIElements/WorldSpaceDataStore.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
#include <cstdint>
CORDL_MODULE_EXPORT(WorldSpaceDataStore)
namespace System::Collections::Generic {
template <typename TKey, typename TValue> class Dictionary_2;
}
namespace UnityEngine::UIElements {
class VisualElement;
}
namespace UnityEngine::UIElements {
struct WorldSpaceData;
}
// Forward declare root types
namespace UnityEngine::UIElements {
class WorldSpaceDataStore;
}
// Write type traits
MARK_REF_T(::UnityEngine::UIElements::WorldSpaceDataStore*);
DEFINE_IL2CPP_CLASS(::UnityEngine::UIElements::WorldSpaceDataStore*, "UnityEngine.UIElements", "WorldSpaceDataStore");
// Dependencies System.Object
namespace UnityEngine::UIElements {
// Is value type: false
// CS Name: UnityEngine.UIElements.WorldSpaceDataStore
class CORDL_TYPE WorldSpaceDataStore : public ::System::Object {
public:
  // Declarations
  /// @brief Field m_WorldSpaceData, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF_m_WorldSpaceData,
                      put = setStaticF_m_WorldSpaceData)) ::System::Collections::Generic::Dictionary_2<uint32_t, ::UnityEngine::UIElements::WorldSpaceData>* m_WorldSpaceData;

  /// @brief Method ClearLocalBounds3DData, addr 0x71838c8, size 0xc8, virtual false, abstract: false, final false
  static inline void ClearLocalBounds3DData(::UnityEngine::UIElements::VisualElement* ve);

  /// @brief Method ClearWorldSpaceData, addr 0x71837bc, size 0x10c, virtual false, abstract: false, final false
  static inline void ClearWorldSpaceData(::UnityEngine::UIElements::VisualElement* ve);

  /// @brief Method GetWorldSpaceData, addr 0x71836c4, size 0xf8, virtual false, abstract: false, final false
  static inline ::UnityEngine::UIElements::WorldSpaceData GetWorldSpaceData(::UnityEngine::UIElements::VisualElement* ve);

  /// @brief Method SetWorldSpaceData, addr 0x71835f4, size 0xd0, virtual false, abstract: false, final false
  static inline void SetWorldSpaceData(::UnityEngine::UIElements::VisualElement* ve, ::UnityEngine::UIElements::WorldSpaceData data);

  static inline ::System::Collections::Generic::Dictionary_2<uint32_t, ::UnityEngine::UIElements::WorldSpaceData>* getStaticF_m_WorldSpaceData();

  static inline void setStaticF_m_WorldSpaceData(::System::Collections::Generic::Dictionary_2<uint32_t, ::UnityEngine::UIElements::WorldSpaceData>* value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr WorldSpaceDataStore();

public:
  // Ctor Parameters [CppParam { name: "", ty: "WorldSpaceDataStore", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  WorldSpaceDataStore(WorldSpaceDataStore&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "WorldSpaceDataStore", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  WorldSpaceDataStore(WorldSpaceDataStore const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 5374 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::UnityEngine::UIElements::WorldSpaceDataStore) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::UIElements
