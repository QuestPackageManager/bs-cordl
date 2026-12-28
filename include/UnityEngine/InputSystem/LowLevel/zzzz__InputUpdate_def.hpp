#pragma once
// IWYU pragma private; include "UnityEngine/InputSystem/LowLevel/InputUpdate.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
#include "UnityEngine/InputSystem/LowLevel/zzzz__InputUpdateType_def.hpp"
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(InputUpdate)
namespace UnityEngine::InputSystem::LowLevel {
struct InputUpdateType;
}
namespace UnityEngine::InputSystem::LowLevel {
struct InputUpdate_SerializedState;
}
namespace UnityEngine::InputSystem::LowLevel {
struct InputUpdate_UpdateStepCount;
}
// Forward declare root types
namespace UnityEngine::InputSystem::LowLevel {
class InputUpdate;
}
namespace UnityEngine::InputSystem::LowLevel {
struct InputUpdate_SerializedState;
}
namespace UnityEngine::InputSystem::LowLevel {
struct InputUpdate_UpdateStepCount;
}
// Write type traits
MARK_REF_T(::UnityEngine::InputSystem::LowLevel::InputUpdate*);
MARK_VAL_T(::UnityEngine::InputSystem::LowLevel::InputUpdate_SerializedState);
MARK_VAL_T(::UnityEngine::InputSystem::LowLevel::InputUpdate_UpdateStepCount);
DEFINE_IL2CPP_CLASS(::UnityEngine::InputSystem::LowLevel::InputUpdate*, "UnityEngine.InputSystem.LowLevel", "InputUpdate");
DEFINE_IL2CPP_CLASS(::UnityEngine::InputSystem::LowLevel::InputUpdate_SerializedState, "UnityEngine.InputSystem.LowLevel", "InputUpdate/SerializedState");
DEFINE_IL2CPP_CLASS(::UnityEngine::InputSystem::LowLevel::InputUpdate_UpdateStepCount, "UnityEngine.InputSystem.LowLevel", "InputUpdate/UpdateStepCount");
// Dependencies
namespace UnityEngine::InputSystem::LowLevel {
// Is value type: true
// CS Name: UnityEngine.InputSystem.LowLevel.InputUpdate/UpdateStepCount
struct CORDL_TYPE InputUpdate_UpdateStepCount {
public:
  // Declarations
  __declspec(property(get = get_value, put = set_value)) uint32_t value;

  /// @brief Method OnBeforeUpdate, addr 0x6a072c0, size 0x18, virtual false, abstract: false, final false
  inline void OnBeforeUpdate();

  /// @brief Method OnUpdate, addr 0x6a07364, size 0x1c, virtual false, abstract: false, final false
  inline void OnUpdate();

  /// [IsReadOnly]
  /// [CompilerGenerated]
  /// @brief Method get_value, addr 0x6a074a8, size 0x8, virtual false, abstract: false, final false
  inline uint32_t get_value();

  /// [CompilerGenerated]
  /// @brief Method set_value, addr 0x6a074b0, size 0x8, virtual false, abstract: false, final false
  inline void set_value(uint32_t value);

  // Ctor Parameters []
  // @brief default ctor
  constexpr InputUpdate_UpdateStepCount();

  // Ctor Parameters [CppParam { name: "m_WasUpdated", ty: "bool", modifiers: "", def_value: None, comment: None }, CppParam { name: "_value_k__BackingField", ty: "uint32_t", modifiers: "", def_value:
  // None, comment: None }]
  constexpr InputUpdate_UpdateStepCount(bool m_WasUpdated, uint32_t _value_k__BackingField) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 11018 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x8 };

  /// @brief Field m_WasUpdated, offset: 0x0, size: 0x1, def value: None
  bool m_WasUpdated;

  /// [CompilerGenerated]
  /// @brief Field <value>k__BackingField, offset: 0x4, size: 0x4, def value: None
  uint32_t _value_k__BackingField;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::InputSystem::LowLevel::InputUpdate_UpdateStepCount, m_WasUpdated) == 0x0, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::InputSystem::LowLevel::InputUpdate_UpdateStepCount, _value_k__BackingField) == 0x4, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::InputSystem::LowLevel::InputUpdate_UpdateStepCount) == 0x8, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::InputSystem::LowLevel
// Dependencies UnityEngine.InputSystem.LowLevel.InputUpdate::UpdateStepCount, UnityEngine.InputSystem.LowLevel.InputUpdateType
namespace UnityEngine::InputSystem::LowLevel {
// Is value type: true
// CS Name: UnityEngine.InputSystem.LowLevel.InputUpdate/SerializedState
struct CORDL_TYPE InputUpdate_SerializedState {
public:
  // Declarations
  // Ctor Parameters []
  // @brief default ctor
  constexpr InputUpdate_SerializedState();

  // Ctor Parameters [CppParam { name: "lastUpdateType", ty: "::UnityEngine::InputSystem::LowLevel::InputUpdateType", modifiers: "", def_value: None, comment: None }, CppParam { name:
  // "playerUpdateStepCount", ty: "::UnityEngine::InputSystem::LowLevel::InputUpdate_UpdateStepCount", modifiers: "", def_value: None, comment: None }]
  constexpr InputUpdate_SerializedState(::UnityEngine::InputSystem::LowLevel::InputUpdateType lastUpdateType,
                                        ::UnityEngine::InputSystem::LowLevel::InputUpdate_UpdateStepCount playerUpdateStepCount) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 11019 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0xc };

  /// @brief Field lastUpdateType, offset: 0x0, size: 0x4, def value: None
  ::UnityEngine::InputSystem::LowLevel::InputUpdateType lastUpdateType;

  /// @brief Field playerUpdateStepCount, offset: 0x4, size: 0x8, def value: None
  ::UnityEngine::InputSystem::LowLevel::InputUpdate_UpdateStepCount playerUpdateStepCount;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::InputSystem::LowLevel::InputUpdate_SerializedState, lastUpdateType) == 0x0, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::InputSystem::LowLevel::InputUpdate_SerializedState, playerUpdateStepCount) == 0x4, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::InputSystem::LowLevel::InputUpdate_SerializedState) == 0xc, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::InputSystem::LowLevel
// [Extension]
// Dependencies System.Object, UnityEngine.InputSystem.LowLevel.InputUpdate::UpdateStepCount, UnityEngine.InputSystem.LowLevel.InputUpdateType
namespace UnityEngine::InputSystem::LowLevel {
// Is value type: false
// CS Name: UnityEngine.InputSystem.LowLevel.InputUpdate
class CORDL_TYPE InputUpdate : public ::System::Object {
public:
  // Declarations
  using SerializedState = ::UnityEngine::InputSystem::LowLevel::InputUpdate_SerializedState;

  using UpdateStepCount = ::UnityEngine::InputSystem::LowLevel::InputUpdate_UpdateStepCount;

  /// @brief Field s_LatestUpdateType, offset 0xffffffff, size 0x4
  __declspec(property(get = getStaticF_s_LatestUpdateType, put = setStaticF_s_LatestUpdateType)) ::UnityEngine::InputSystem::LowLevel::InputUpdateType s_LatestUpdateType;

  /// @brief Field s_PlayerUpdateStepCount, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF_s_PlayerUpdateStepCount, put = setStaticF_s_PlayerUpdateStepCount)) ::UnityEngine::InputSystem::LowLevel::InputUpdate_UpdateStepCount s_PlayerUpdateStepCount;

  /// @brief Field s_UpdateStepCount, offset 0xffffffff, size 0x4
  __declspec(property(get = getStaticF_s_UpdateStepCount, put = setStaticF_s_UpdateStepCount)) uint32_t s_UpdateStepCount;

  /// [Extension]
  /// @brief Method GetUpdateTypeForPlayer, addr 0x6a07480, size 0x1c, virtual false, abstract: false, final false
  static inline ::UnityEngine::InputSystem::LowLevel::InputUpdateType GetUpdateTypeForPlayer(::UnityEngine::InputSystem::LowLevel::InputUpdateType mask);

  /// [Extension]
  /// @brief Method IsPlayerUpdate, addr 0x6a0749c, size 0xc, virtual false, abstract: false, final false
  static inline bool IsPlayerUpdate(::UnityEngine::InputSystem::LowLevel::InputUpdateType updateType);

  /// @brief Method OnBeforeUpdate, addr 0x6a0723c, size 0x84, virtual false, abstract: false, final false
  static inline void OnBeforeUpdate(::UnityEngine::InputSystem::LowLevel::InputUpdateType type);

  /// @brief Method OnUpdate, addr 0x6a072d8, size 0x8c, virtual false, abstract: false, final false
  static inline void OnUpdate(::UnityEngine::InputSystem::LowLevel::InputUpdateType type);

  /// @brief Method Restore, addr 0x6a073e8, size 0x98, virtual false, abstract: false, final false
  static inline void Restore(::UnityEngine::InputSystem::LowLevel::InputUpdate_SerializedState state);

  /// @brief Method Save, addr 0x6a07380, size 0x68, virtual false, abstract: false, final false
  static inline ::UnityEngine::InputSystem::LowLevel::InputUpdate_SerializedState Save();

  static inline ::UnityEngine::InputSystem::LowLevel::InputUpdateType getStaticF_s_LatestUpdateType();

  static inline ::UnityEngine::InputSystem::LowLevel::InputUpdate_UpdateStepCount getStaticF_s_PlayerUpdateStepCount();

  static inline uint32_t getStaticF_s_UpdateStepCount();

  static inline void setStaticF_s_LatestUpdateType(::UnityEngine::InputSystem::LowLevel::InputUpdateType value);

  static inline void setStaticF_s_PlayerUpdateStepCount(::UnityEngine::InputSystem::LowLevel::InputUpdate_UpdateStepCount value);

  static inline void setStaticF_s_UpdateStepCount(uint32_t value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr InputUpdate();

public:
  // Ctor Parameters [CppParam { name: "", ty: "InputUpdate", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  InputUpdate(InputUpdate&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "InputUpdate", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  InputUpdate(InputUpdate const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 11020 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::UnityEngine::InputSystem::LowLevel::InputUpdate) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::InputSystem::LowLevel
