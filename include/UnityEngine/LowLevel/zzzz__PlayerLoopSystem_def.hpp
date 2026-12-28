#pragma once
// IWYU pragma private; include "UnityEngine/LowLevel/PlayerLoopSystem.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__IntPtr_def.hpp"
#include "System/zzzz__MulticastDelegate_def.hpp"
#include "beatsaber-hook/arrayw.hpp"
#include "beatsaber-hook/stringw.hpp"
#include <cstddef>
CORDL_MODULE_EXPORT(PlayerLoopSystem)
namespace System {
struct IntPtr;
}
namespace System {
class Object;
}
namespace System {
class Type;
}
namespace UnityEngine::LowLevel {
class PlayerLoopSystem_UpdateFunction;
}
// Forward declare root types
namespace UnityEngine::LowLevel {
class PlayerLoopSystem_UpdateFunction;
}
namespace UnityEngine::LowLevel {
struct PlayerLoopSystem;
}
// Write type traits
MARK_REF_T(::UnityEngine::LowLevel::PlayerLoopSystem_UpdateFunction*);
MARK_VAL_T(::UnityEngine::LowLevel::PlayerLoopSystem);
DEFINE_IL2CPP_CLASS(::UnityEngine::LowLevel::PlayerLoopSystem_UpdateFunction*, "UnityEngine.LowLevel", "PlayerLoopSystem/UpdateFunction");
DEFINE_IL2CPP_CLASS(::UnityEngine::LowLevel::PlayerLoopSystem, "UnityEngine.LowLevel", "PlayerLoopSystem");
// Dependencies System.MulticastDelegate
namespace UnityEngine::LowLevel {
// Is value type: false
// CS Name: UnityEngine.LowLevel.PlayerLoopSystem/UpdateFunction
class CORDL_TYPE PlayerLoopSystem_UpdateFunction : public ::System::MulticastDelegate {
public:
  // Declarations
  /// @brief Method Invoke, addr 0x6f81b98, size 0x14, virtual true, abstract: false, final false
  inline void Invoke();

  static inline ::UnityEngine::LowLevel::PlayerLoopSystem_UpdateFunction* New_ctor(::System::Object* object, ::System::IntPtr method);

  /// @brief Method .ctor, addr 0x6f81b30, size 0x68, virtual false, abstract: false, final false
  inline void _ctor(::System::Object* object, ::System::IntPtr method);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr PlayerLoopSystem_UpdateFunction();

public:
  // Ctor Parameters [CppParam { name: "", ty: "PlayerLoopSystem_UpdateFunction", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  PlayerLoopSystem_UpdateFunction(PlayerLoopSystem_UpdateFunction&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "PlayerLoopSystem_UpdateFunction", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  PlayerLoopSystem_UpdateFunction(PlayerLoopSystem_UpdateFunction const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 10091 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::UnityEngine::LowLevel::PlayerLoopSystem_UpdateFunction) == 0x80, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::LowLevel
// [MovedFrom("UnityEngine.Experimental.LowLevel")]
// Dependencies System.IntPtr
namespace UnityEngine::LowLevel {
// Is value type: true
// CS Name: UnityEngine.LowLevel.PlayerLoopSystem
struct CORDL_TYPE PlayerLoopSystem {
public:
  // Declarations
  using UpdateFunction = ::UnityEngine::LowLevel::PlayerLoopSystem_UpdateFunction;

  /// @brief Method ToString, addr 0x6f81b14, size 0x1c, virtual true, abstract: false, final false
  inline ::StringW ToString();

  // Ctor Parameters []
  // @brief default ctor
  constexpr PlayerLoopSystem();

  // Ctor Parameters [CppParam { name: "type", ty: "::System::Type*", modifiers: "", def_value: None, comment: None }, CppParam { name: "subSystemList", ty:
  // "::ArrayW<::UnityEngine::LowLevel::PlayerLoopSystem>", modifiers: "", def_value: None, comment: None }, CppParam { name: "updateDelegate", ty:
  // "::UnityEngine::LowLevel::PlayerLoopSystem_UpdateFunction*", modifiers: "", def_value: None, comment: None }, CppParam { name: "updateFunction", ty: "::System::IntPtr", modifiers: "", def_value:
  // None, comment: None }, CppParam { name: "loopConditionFunction", ty: "::System::IntPtr", modifiers: "", def_value: None, comment: None }]
  constexpr PlayerLoopSystem(::System::Type* type, ::ArrayW<::UnityEngine::LowLevel::PlayerLoopSystem> subSystemList, ::UnityEngine::LowLevel::PlayerLoopSystem_UpdateFunction* updateDelegate,
                             ::System::IntPtr updateFunction, ::System::IntPtr loopConditionFunction) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 10092 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x28 };

  /// @brief Field type, offset: 0x0, size: 0x8, def value: None
  ::System::Type* type;

  /// @brief Field subSystemList, offset: 0x8, size: 0x8, def value: None
  ::ArrayW<::UnityEngine::LowLevel::PlayerLoopSystem> subSystemList;

  /// @brief Field updateDelegate, offset: 0x10, size: 0x8, def value: None
  ::UnityEngine::LowLevel::PlayerLoopSystem_UpdateFunction* updateDelegate;

  /// @brief Field updateFunction, offset: 0x18, size: 0x8, def value: None
  ::System::IntPtr updateFunction;

  /// @brief Field loopConditionFunction, offset: 0x20, size: 0x8, def value: None
  ::System::IntPtr loopConditionFunction;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::LowLevel::PlayerLoopSystem, type) == 0x0, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::LowLevel::PlayerLoopSystem, subSystemList) == 0x8, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::LowLevel::PlayerLoopSystem, updateDelegate) == 0x10, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::LowLevel::PlayerLoopSystem, updateFunction) == 0x18, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::LowLevel::PlayerLoopSystem, loopConditionFunction) == 0x20, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::LowLevel::PlayerLoopSystem) == 0x28, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::LowLevel
