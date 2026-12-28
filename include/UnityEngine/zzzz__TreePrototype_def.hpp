#pragma once
// IWYU pragma private; include "UnityEngine/TreePrototype.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
#include <cmath>
#include <cstdint>
CORDL_MODULE_EXPORT(TreePrototype)
namespace System {
class Object;
}
namespace UnityEngine {
class GameObject;
}
// Forward declare root types
namespace UnityEngine {
class TreePrototype;
}
// Write type traits
MARK_REF_T(::UnityEngine::TreePrototype*);
DEFINE_IL2CPP_CLASS(::UnityEngine::TreePrototype*, "UnityEngine", "TreePrototype");
// [UsedByNativeCode]
// [NativeAsStruct]
// Dependencies System.Object
namespace UnityEngine {
// Is value type: false
// CS Name: UnityEngine.TreePrototype
class CORDL_TYPE TreePrototype : public ::System::Object {
public:
  // Declarations
  __declspec(property(get = get_bendFactor)) float_t bendFactor;

  /// @brief Field m_BendFactor, offset 0x18, size 0x4
  __declspec(property(get = __cordl_internal_get_m_BendFactor, put = __cordl_internal_set_m_BendFactor)) float_t m_BendFactor;

  /// @brief Field m_NavMeshLod, offset 0x1c, size 0x4
  __declspec(property(get = __cordl_internal_get_m_NavMeshLod, put = __cordl_internal_set_m_NavMeshLod)) int32_t m_NavMeshLod;

  /// @brief Field m_Prefab, offset 0x10, size 0x8
  __declspec(property(get = __cordl_internal_get_m_Prefab, put = __cordl_internal_set_m_Prefab)) ::UnityW<::UnityEngine::GameObject> m_Prefab;

  __declspec(property(get = get_navMeshLod)) int32_t navMeshLod;

  __declspec(property(get = get_prefab)) ::UnityW<::UnityEngine::GameObject> prefab;

  /// @brief Method Equals, addr 0x703eae4, size 0x70, virtual true, abstract: false, final false
  inline bool Equals(::System::Object* obj);

  /// @brief Method Equals, addr 0x703eb54, size 0xf8, virtual false, abstract: false, final false
  inline bool Equals(::UnityEngine::TreePrototype* other);

  /// @brief Method GetHashCode, addr 0x703ec4c, size 0x14, virtual true, abstract: false, final false
  inline int32_t GetHashCode();

  static inline ::UnityEngine::TreePrototype* New_ctor();

  constexpr float_t const& __cordl_internal_get_m_BendFactor() const;

  constexpr float_t& __cordl_internal_get_m_BendFactor();

  constexpr int32_t const& __cordl_internal_get_m_NavMeshLod() const;

  constexpr int32_t& __cordl_internal_get_m_NavMeshLod();

  constexpr ::UnityW<::UnityEngine::GameObject> const& __cordl_internal_get_m_Prefab() const;

  constexpr ::UnityW<::UnityEngine::GameObject>& __cordl_internal_get_m_Prefab();

  constexpr void __cordl_internal_set_m_BendFactor(float_t value);

  constexpr void __cordl_internal_set_m_NavMeshLod(int32_t value);

  constexpr void __cordl_internal_set_m_Prefab(::UnityW<::UnityEngine::GameObject> value);

  /// @brief Method .ctor, addr 0x703eae0, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

  /// @brief Method get_bendFactor, addr 0x703ead0, size 0x8, virtual false, abstract: false, final false
  inline float_t get_bendFactor();

  /// @brief Method get_navMeshLod, addr 0x703ead8, size 0x8, virtual false, abstract: false, final false
  inline int32_t get_navMeshLod();

  /// @brief Method get_prefab, addr 0x703eac8, size 0x8, virtual false, abstract: false, final false
  inline ::UnityW<::UnityEngine::GameObject> get_prefab();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr TreePrototype();

public:
  // Ctor Parameters [CppParam { name: "", ty: "TreePrototype", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  TreePrototype(TreePrototype&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "TreePrototype", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  TreePrototype(TreePrototype const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 23140 };

  /// [NativeName("prefab")]
  /// @brief Field m_Prefab, offset: 0x10, size: 0x8, def value: None
  ::UnityW<::UnityEngine::GameObject> ___m_Prefab;

  /// [NativeName("bendFactor")]
  /// @brief Field m_BendFactor, offset: 0x18, size: 0x4, def value: None
  float_t ___m_BendFactor;

  /// [NativeName("navMeshLod")]
  /// @brief Field m_NavMeshLod, offset: 0x1c, size: 0x4, def value: None
  int32_t ___m_NavMeshLod;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::TreePrototype, ___m_Prefab) == 0x10, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::TreePrototype, ___m_BendFactor) == 0x18, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::TreePrototype, ___m_NavMeshLod) == 0x1c, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::TreePrototype) == 0x20, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine
