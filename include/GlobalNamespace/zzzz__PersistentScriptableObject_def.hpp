#pragma once
// IWYU pragma private; include "GlobalNamespace/PersistentScriptableObject.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "UnityEngine/zzzz__ScriptableObject_def.hpp"
CORDL_MODULE_EXPORT(PersistentScriptableObject)
// Forward declare root types
namespace GlobalNamespace {
class PersistentScriptableObject;
}
// Write type traits
MARK_REF_T(::GlobalNamespace::PersistentScriptableObject*);
DEFINE_IL2CPP_CLASS(::GlobalNamespace::PersistentScriptableObject*, "", "PersistentScriptableObject");
// Dependencies UnityEngine.ScriptableObject
namespace GlobalNamespace {
// Is value type: false
// CS Name: PersistentScriptableObject
class CORDL_TYPE PersistentScriptableObject : public ::UnityEngine::ScriptableObject {
public:
  // Declarations
  static inline ::GlobalNamespace::PersistentScriptableObject* New_ctor();

  /// @brief Method OnEnable, addr 0x35c0ae4, size 0x28, virtual true, abstract: false, final false
  inline void OnEnable();

  /// @brief Method .ctor, addr 0x35c0b0c, size 0x8, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr PersistentScriptableObject();

public:
  // Ctor Parameters [CppParam { name: "", ty: "PersistentScriptableObject", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  PersistentScriptableObject(PersistentScriptableObject&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "PersistentScriptableObject", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  PersistentScriptableObject(PersistentScriptableObject const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 21384 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::GlobalNamespace::PersistentScriptableObject) == 0x18, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
