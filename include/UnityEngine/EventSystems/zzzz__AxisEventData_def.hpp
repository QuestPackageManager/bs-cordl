#pragma once
// IWYU pragma private; include "UnityEngine/EventSystems/AxisEventData.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "UnityEngine/EventSystems/zzzz__BaseEventData_def.hpp"
#include "UnityEngine/EventSystems/zzzz__MoveDirection_def.hpp"
#include "UnityEngine/zzzz__Vector2_def.hpp"
CORDL_MODULE_EXPORT(AxisEventData)
namespace UnityEngine::EventSystems {
class EventSystem;
}
namespace UnityEngine::EventSystems {
struct MoveDirection;
}
namespace UnityEngine {
struct Vector2;
}
// Forward declare root types
namespace UnityEngine::EventSystems {
class AxisEventData;
}
// Write type traits
MARK_REF_T(::UnityEngine::EventSystems::AxisEventData*);
DEFINE_IL2CPP_CLASS(::UnityEngine::EventSystems::AxisEventData*, "UnityEngine.EventSystems", "AxisEventData");
// Dependencies UnityEngine.EventSystems.BaseEventData, UnityEngine.EventSystems.MoveDirection, UnityEngine.Vector2
namespace UnityEngine::EventSystems {
// Is value type: false
// CS Name: UnityEngine.EventSystems.AxisEventData
class CORDL_TYPE AxisEventData : public ::UnityEngine::EventSystems::BaseEventData {
public:
  // Declarations
  /// @brief Field <moveDir>k__BackingField, offset 0x28, size 0x4
  __declspec(property(get = __cordl_internal_get__moveDir_k__BackingField, put = __cordl_internal_set__moveDir_k__BackingField)) ::UnityEngine::EventSystems::MoveDirection _moveDir_k__BackingField;

  /// @brief Field <moveVector>k__BackingField, offset 0x20, size 0x8
  __declspec(property(get = __cordl_internal_get__moveVector_k__BackingField, put = __cordl_internal_set__moveVector_k__BackingField)) ::UnityEngine::Vector2 _moveVector_k__BackingField;

  __declspec(property(get = get_moveDir, put = set_moveDir)) ::UnityEngine::EventSystems::MoveDirection moveDir;

  __declspec(property(get = get_moveVector, put = set_moveVector)) ::UnityEngine::Vector2 moveVector;

  static inline ::UnityEngine::EventSystems::AxisEventData* New_ctor(::UnityEngine::EventSystems::EventSystem* eventSystem);

  constexpr ::UnityEngine::EventSystems::MoveDirection const& __cordl_internal_get__moveDir_k__BackingField() const;

  constexpr ::UnityEngine::EventSystems::MoveDirection& __cordl_internal_get__moveDir_k__BackingField();

  constexpr ::UnityEngine::Vector2 const& __cordl_internal_get__moveVector_k__BackingField() const;

  constexpr ::UnityEngine::Vector2& __cordl_internal_get__moveVector_k__BackingField();

  constexpr void __cordl_internal_set__moveDir_k__BackingField(::UnityEngine::EventSystems::MoveDirection value);

  constexpr void __cordl_internal_set__moveVector_k__BackingField(::UnityEngine::Vector2 value);

  /// @brief Method .ctor, addr 0x72d82a8, size 0x60, virtual false, abstract: false, final false
  inline void _ctor(::UnityEngine::EventSystems::EventSystem* eventSystem);

  /// [CompilerGenerated]
  /// @brief Method get_moveDir, addr 0x72d8298, size 0x8, virtual false, abstract: false, final false
  inline ::UnityEngine::EventSystems::MoveDirection get_moveDir();

  /// [CompilerGenerated]
  /// @brief Method get_moveVector, addr 0x72d8288, size 0x8, virtual false, abstract: false, final false
  inline ::UnityEngine::Vector2 get_moveVector();

  /// [CompilerGenerated]
  /// @brief Method set_moveDir, addr 0x72d82a0, size 0x8, virtual false, abstract: false, final false
  inline void set_moveDir(::UnityEngine::EventSystems::MoveDirection value);

  /// [CompilerGenerated]
  /// @brief Method set_moveVector, addr 0x72d8290, size 0x8, virtual false, abstract: false, final false
  inline void set_moveVector(::UnityEngine::Vector2 value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr AxisEventData();

public:
  // Ctor Parameters [CppParam { name: "", ty: "AxisEventData", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  AxisEventData(AxisEventData&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "AxisEventData", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  AxisEventData(AxisEventData const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 18082 };

  /// [CompilerGenerated]
  /// @brief Field <moveVector>k__BackingField, offset: 0x20, size: 0x8, def value: None
  ::UnityEngine::Vector2 ____moveVector_k__BackingField;

  /// [CompilerGenerated]
  /// @brief Field <moveDir>k__BackingField, offset: 0x28, size: 0x4, def value: None
  ::UnityEngine::EventSystems::MoveDirection ____moveDir_k__BackingField;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::EventSystems::AxisEventData, ____moveVector_k__BackingField) == 0x20, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::EventSystems::AxisEventData, ____moveDir_k__BackingField) == 0x28, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::EventSystems::AxisEventData) == 0x30, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::EventSystems
