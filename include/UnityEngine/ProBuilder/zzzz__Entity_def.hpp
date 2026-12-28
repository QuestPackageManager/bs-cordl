#pragma once
// IWYU pragma private; include "UnityEngine/ProBuilder/Entity.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "UnityEngine/ProBuilder/zzzz__EntityType_def.hpp"
#include "UnityEngine/zzzz__MonoBehaviour_def.hpp"
#include "beatsaber-hook/stringw.hpp"
CORDL_MODULE_EXPORT(Entity)
namespace UnityEngine::ProBuilder {
struct EntityType;
}
// Forward declare root types
namespace UnityEngine::ProBuilder {
class Entity;
}
// Write type traits
MARK_REF_T(::UnityEngine::ProBuilder::Entity*);
DEFINE_IL2CPP_CLASS(::UnityEngine::ProBuilder::Entity*, "UnityEngine.ProBuilder", "Entity");
// [DisallowMultipleComponent]
// [AddComponentMenu("")]
// [HelpURL("https://docs.unity3d.com/Packages/com.unity.probuilder@latest")]
// Dependencies UnityEngine.MonoBehaviour, UnityEngine.ProBuilder.EntityType
namespace UnityEngine::ProBuilder {
// Is value type: false
// CS Name: UnityEngine.ProBuilder.Entity
class CORDL_TYPE Entity : public ::UnityEngine::MonoBehaviour {
public:
  // Declarations
  __declspec(property(get = get_entityType)) ::UnityEngine::ProBuilder::EntityType entityType;

  /// @brief Field m_EntityType, offset 0x20, size 0x4
  __declspec(property(get = __cordl_internal_get_m_EntityType, put = __cordl_internal_set_m_EntityType)) ::UnityEngine::ProBuilder::EntityType m_EntityType;

  /// @brief Method Awake, addr 0x6aeba38, size 0xc4, virtual false, abstract: false, final false
  inline void Awake();

  static inline ::UnityEngine::ProBuilder::Entity* New_ctor();

  /// @brief Method SetEntity, addr 0x6aebafc, size 0x8, virtual false, abstract: false, final false
  inline void SetEntity(::UnityEngine::ProBuilder::EntityType t);

  constexpr ::UnityEngine::ProBuilder::EntityType const& __cordl_internal_get_m_EntityType() const;

  constexpr ::UnityEngine::ProBuilder::EntityType& __cordl_internal_get_m_EntityType();

  constexpr void __cordl_internal_set_m_EntityType(::UnityEngine::ProBuilder::EntityType value);

  /// @brief Method .ctor, addr 0x6aebb04, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

  /// @brief Method get_entityType, addr 0x6aeba30, size 0x8, virtual false, abstract: false, final false
  inline ::UnityEngine::ProBuilder::EntityType get_entityType();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr Entity();

public:
  // Ctor Parameters [CppParam { name: "", ty: "Entity", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  Entity(Entity&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "Entity", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  Entity(Entity const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 17292 };

  /// @brief Field k_HelpUrl offset 0xffffffff size 0x8
  static constexpr ::ConstString k_HelpUrl{ u"https://docs.unity3d.com/Packages/com.unity.probuilder@latest" };

  /// [SerializeField]
  /// [HideInInspector]
  /// [FormerlySerializedAs("_entityType")]
  /// @brief Field m_EntityType, offset: 0x20, size: 0x4, def value: None
  ::UnityEngine::ProBuilder::EntityType ___m_EntityType;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::ProBuilder::Entity, ___m_EntityType) == 0x20, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::ProBuilder::Entity) == 0x28, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::ProBuilder
