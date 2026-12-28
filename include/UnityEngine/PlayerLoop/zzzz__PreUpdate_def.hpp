#pragma once
// IWYU pragma private; include "UnityEngine/PlayerLoop/PreUpdate.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include <cstddef>
CORDL_MODULE_EXPORT(PreUpdate)
namespace UnityEngine::PlayerLoop {
struct PreUpdate_AIUpdate;
}
namespace UnityEngine::PlayerLoop {
struct PreUpdate_CheckTexFieldInput;
}
namespace UnityEngine::PlayerLoop {
struct PreUpdate_IMGUISendQueuedEvents;
}
namespace UnityEngine::PlayerLoop {
struct PreUpdate_InputForUIUpdate;
}
namespace UnityEngine::PlayerLoop {
struct PreUpdate_NewInputUpdate;
}
namespace UnityEngine::PlayerLoop {
struct PreUpdate_Physics2DUpdate;
}
namespace UnityEngine::PlayerLoop {
struct PreUpdate_PhysicsClothUpdate;
}
namespace UnityEngine::PlayerLoop {
struct PreUpdate_PhysicsUpdate;
}
namespace UnityEngine::PlayerLoop {
struct PreUpdate_SendMouseEvents;
}
namespace UnityEngine::PlayerLoop {
struct PreUpdate_UpdateVideo;
}
namespace UnityEngine::PlayerLoop {
struct PreUpdate_WindUpdate;
}
// Forward declare root types
namespace UnityEngine::PlayerLoop {
struct PreUpdate;
}
namespace UnityEngine::PlayerLoop {
struct PreUpdate_AIUpdate;
}
namespace UnityEngine::PlayerLoop {
struct PreUpdate_CheckTexFieldInput;
}
namespace UnityEngine::PlayerLoop {
struct PreUpdate_IMGUISendQueuedEvents;
}
namespace UnityEngine::PlayerLoop {
struct PreUpdate_InputForUIUpdate;
}
namespace UnityEngine::PlayerLoop {
struct PreUpdate_NewInputUpdate;
}
namespace UnityEngine::PlayerLoop {
struct PreUpdate_Physics2DUpdate;
}
namespace UnityEngine::PlayerLoop {
struct PreUpdate_PhysicsClothUpdate;
}
namespace UnityEngine::PlayerLoop {
struct PreUpdate_PhysicsUpdate;
}
namespace UnityEngine::PlayerLoop {
struct PreUpdate_SendMouseEvents;
}
namespace UnityEngine::PlayerLoop {
struct PreUpdate_UpdateVideo;
}
namespace UnityEngine::PlayerLoop {
struct PreUpdate_WindUpdate;
}
// Write type traits
MARK_VAL_T(::UnityEngine::PlayerLoop::PreUpdate);
MARK_VAL_T(::UnityEngine::PlayerLoop::PreUpdate_AIUpdate);
MARK_VAL_T(::UnityEngine::PlayerLoop::PreUpdate_CheckTexFieldInput);
MARK_VAL_T(::UnityEngine::PlayerLoop::PreUpdate_IMGUISendQueuedEvents);
MARK_VAL_T(::UnityEngine::PlayerLoop::PreUpdate_InputForUIUpdate);
MARK_VAL_T(::UnityEngine::PlayerLoop::PreUpdate_NewInputUpdate);
MARK_VAL_T(::UnityEngine::PlayerLoop::PreUpdate_Physics2DUpdate);
MARK_VAL_T(::UnityEngine::PlayerLoop::PreUpdate_PhysicsClothUpdate);
MARK_VAL_T(::UnityEngine::PlayerLoop::PreUpdate_PhysicsUpdate);
MARK_VAL_T(::UnityEngine::PlayerLoop::PreUpdate_SendMouseEvents);
MARK_VAL_T(::UnityEngine::PlayerLoop::PreUpdate_UpdateVideo);
MARK_VAL_T(::UnityEngine::PlayerLoop::PreUpdate_WindUpdate);
DEFINE_IL2CPP_CLASS(::UnityEngine::PlayerLoop::PreUpdate, "UnityEngine.PlayerLoop", "PreUpdate");
DEFINE_IL2CPP_CLASS(::UnityEngine::PlayerLoop::PreUpdate_AIUpdate, "UnityEngine.PlayerLoop", "PreUpdate/AIUpdate");
DEFINE_IL2CPP_CLASS(::UnityEngine::PlayerLoop::PreUpdate_CheckTexFieldInput, "UnityEngine.PlayerLoop", "PreUpdate/CheckTexFieldInput");
DEFINE_IL2CPP_CLASS(::UnityEngine::PlayerLoop::PreUpdate_IMGUISendQueuedEvents, "UnityEngine.PlayerLoop", "PreUpdate/IMGUISendQueuedEvents");
DEFINE_IL2CPP_CLASS(::UnityEngine::PlayerLoop::PreUpdate_InputForUIUpdate, "UnityEngine.PlayerLoop", "PreUpdate/InputForUIUpdate");
DEFINE_IL2CPP_CLASS(::UnityEngine::PlayerLoop::PreUpdate_NewInputUpdate, "UnityEngine.PlayerLoop", "PreUpdate/NewInputUpdate");
DEFINE_IL2CPP_CLASS(::UnityEngine::PlayerLoop::PreUpdate_Physics2DUpdate, "UnityEngine.PlayerLoop", "PreUpdate/Physics2DUpdate");
DEFINE_IL2CPP_CLASS(::UnityEngine::PlayerLoop::PreUpdate_PhysicsClothUpdate, "UnityEngine.PlayerLoop", "PreUpdate/PhysicsClothUpdate");
DEFINE_IL2CPP_CLASS(::UnityEngine::PlayerLoop::PreUpdate_PhysicsUpdate, "UnityEngine.PlayerLoop", "PreUpdate/PhysicsUpdate");
DEFINE_IL2CPP_CLASS(::UnityEngine::PlayerLoop::PreUpdate_SendMouseEvents, "UnityEngine.PlayerLoop", "PreUpdate/SendMouseEvents");
DEFINE_IL2CPP_CLASS(::UnityEngine::PlayerLoop::PreUpdate_UpdateVideo, "UnityEngine.PlayerLoop", "PreUpdate/UpdateVideo");
DEFINE_IL2CPP_CLASS(::UnityEngine::PlayerLoop::PreUpdate_WindUpdate, "UnityEngine.PlayerLoop", "PreUpdate/WindUpdate");
// [RequiredByNativeCode]
// Dependencies
namespace UnityEngine::PlayerLoop {
// Is value type: true
// CS Name: UnityEngine.PlayerLoop.PreUpdate/PhysicsUpdate
#pragma pack(push, 0)
struct CORDL_TYPE PreUpdate_PhysicsUpdate {
public:
  // Declarations
  // Ctor Parameters []
  // @brief default ctor
  constexpr PreUpdate_PhysicsUpdate();

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 10155 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x1 };

  /// @brief Size padding 0x1 - 0x0 = 0x1, packed as 0x1
  uint8_t _cordl_size_padding[0x1];

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
#pragma pack(pop)
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::UnityEngine::PlayerLoop::PreUpdate_PhysicsUpdate) == 0x1, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::PlayerLoop
// [RequiredByNativeCode]
// Dependencies
namespace UnityEngine::PlayerLoop {
// Is value type: true
// CS Name: UnityEngine.PlayerLoop.PreUpdate/Physics2DUpdate
#pragma pack(push, 0)
struct CORDL_TYPE PreUpdate_Physics2DUpdate {
public:
  // Declarations
  // Ctor Parameters []
  // @brief default ctor
  constexpr PreUpdate_Physics2DUpdate();

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 10156 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x1 };

  /// @brief Size padding 0x1 - 0x0 = 0x1, packed as 0x1
  uint8_t _cordl_size_padding[0x1];

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
#pragma pack(pop)
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::UnityEngine::PlayerLoop::PreUpdate_Physics2DUpdate) == 0x1, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::PlayerLoop
// [RequiredByNativeCode]
// Dependencies
namespace UnityEngine::PlayerLoop {
// Is value type: true
// CS Name: UnityEngine.PlayerLoop.PreUpdate/PhysicsClothUpdate
#pragma pack(push, 0)
struct CORDL_TYPE PreUpdate_PhysicsClothUpdate {
public:
  // Declarations
  // Ctor Parameters []
  // @brief default ctor
  constexpr PreUpdate_PhysicsClothUpdate();

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 10157 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x1 };

  /// @brief Size padding 0x1 - 0x0 = 0x1, packed as 0x1
  uint8_t _cordl_size_padding[0x1];

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
#pragma pack(pop)
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::UnityEngine::PlayerLoop::PreUpdate_PhysicsClothUpdate) == 0x1, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::PlayerLoop
// [RequiredByNativeCode]
// Dependencies
namespace UnityEngine::PlayerLoop {
// Is value type: true
// CS Name: UnityEngine.PlayerLoop.PreUpdate/CheckTexFieldInput
#pragma pack(push, 0)
struct CORDL_TYPE PreUpdate_CheckTexFieldInput {
public:
  // Declarations
  // Ctor Parameters []
  // @brief default ctor
  constexpr PreUpdate_CheckTexFieldInput();

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 10158 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x1 };

  /// @brief Size padding 0x1 - 0x0 = 0x1, packed as 0x1
  uint8_t _cordl_size_padding[0x1];

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
#pragma pack(pop)
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::UnityEngine::PlayerLoop::PreUpdate_CheckTexFieldInput) == 0x1, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::PlayerLoop
// [RequiredByNativeCode]
// Dependencies
namespace UnityEngine::PlayerLoop {
// Is value type: true
// CS Name: UnityEngine.PlayerLoop.PreUpdate/IMGUISendQueuedEvents
#pragma pack(push, 0)
struct CORDL_TYPE PreUpdate_IMGUISendQueuedEvents {
public:
  // Declarations
  // Ctor Parameters []
  // @brief default ctor
  constexpr PreUpdate_IMGUISendQueuedEvents();

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 10159 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x1 };

  /// @brief Size padding 0x1 - 0x0 = 0x1, packed as 0x1
  uint8_t _cordl_size_padding[0x1];

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
#pragma pack(pop)
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::UnityEngine::PlayerLoop::PreUpdate_IMGUISendQueuedEvents) == 0x1, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::PlayerLoop
// [RequiredByNativeCode]
// Dependencies
namespace UnityEngine::PlayerLoop {
// Is value type: true
// CS Name: UnityEngine.PlayerLoop.PreUpdate/SendMouseEvents
#pragma pack(push, 0)
struct CORDL_TYPE PreUpdate_SendMouseEvents {
public:
  // Declarations
  // Ctor Parameters []
  // @brief default ctor
  constexpr PreUpdate_SendMouseEvents();

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 10160 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x1 };

  /// @brief Size padding 0x1 - 0x0 = 0x1, packed as 0x1
  uint8_t _cordl_size_padding[0x1];

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
#pragma pack(pop)
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::UnityEngine::PlayerLoop::PreUpdate_SendMouseEvents) == 0x1, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::PlayerLoop
// [RequiredByNativeCode]
// Dependencies
namespace UnityEngine::PlayerLoop {
// Is value type: true
// CS Name: UnityEngine.PlayerLoop.PreUpdate/AIUpdate
#pragma pack(push, 0)
struct CORDL_TYPE PreUpdate_AIUpdate {
public:
  // Declarations
  // Ctor Parameters []
  // @brief default ctor
  constexpr PreUpdate_AIUpdate();

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 10161 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x1 };

  /// @brief Size padding 0x1 - 0x0 = 0x1, packed as 0x1
  uint8_t _cordl_size_padding[0x1];

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
#pragma pack(pop)
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::UnityEngine::PlayerLoop::PreUpdate_AIUpdate) == 0x1, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::PlayerLoop
// [RequiredByNativeCode]
// Dependencies
namespace UnityEngine::PlayerLoop {
// Is value type: true
// CS Name: UnityEngine.PlayerLoop.PreUpdate/WindUpdate
#pragma pack(push, 0)
struct CORDL_TYPE PreUpdate_WindUpdate {
public:
  // Declarations
  // Ctor Parameters []
  // @brief default ctor
  constexpr PreUpdate_WindUpdate();

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 10162 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x1 };

  /// @brief Size padding 0x1 - 0x0 = 0x1, packed as 0x1
  uint8_t _cordl_size_padding[0x1];

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
#pragma pack(pop)
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::UnityEngine::PlayerLoop::PreUpdate_WindUpdate) == 0x1, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::PlayerLoop
// [RequiredByNativeCode]
// Dependencies
namespace UnityEngine::PlayerLoop {
// Is value type: true
// CS Name: UnityEngine.PlayerLoop.PreUpdate/UpdateVideo
#pragma pack(push, 0)
struct CORDL_TYPE PreUpdate_UpdateVideo {
public:
  // Declarations
  // Ctor Parameters []
  // @brief default ctor
  constexpr PreUpdate_UpdateVideo();

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 10163 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x1 };

  /// @brief Size padding 0x1 - 0x0 = 0x1, packed as 0x1
  uint8_t _cordl_size_padding[0x1];

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
#pragma pack(pop)
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::UnityEngine::PlayerLoop::PreUpdate_UpdateVideo) == 0x1, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::PlayerLoop
// [RequiredByNativeCode]
// Dependencies
namespace UnityEngine::PlayerLoop {
// Is value type: true
// CS Name: UnityEngine.PlayerLoop.PreUpdate/NewInputUpdate
#pragma pack(push, 0)
struct CORDL_TYPE PreUpdate_NewInputUpdate {
public:
  // Declarations
  // Ctor Parameters []
  // @brief default ctor
  constexpr PreUpdate_NewInputUpdate();

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 10164 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x1 };

  /// @brief Size padding 0x1 - 0x0 = 0x1, packed as 0x1
  uint8_t _cordl_size_padding[0x1];

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
#pragma pack(pop)
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::UnityEngine::PlayerLoop::PreUpdate_NewInputUpdate) == 0x1, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::PlayerLoop
// [RequiredByNativeCode]
// Dependencies
namespace UnityEngine::PlayerLoop {
// Is value type: true
// CS Name: UnityEngine.PlayerLoop.PreUpdate/InputForUIUpdate
#pragma pack(push, 0)
struct CORDL_TYPE PreUpdate_InputForUIUpdate {
public:
  // Declarations
  // Ctor Parameters []
  // @brief default ctor
  constexpr PreUpdate_InputForUIUpdate();

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 10165 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x1 };

  /// @brief Size padding 0x1 - 0x0 = 0x1, packed as 0x1
  uint8_t _cordl_size_padding[0x1];

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
#pragma pack(pop)
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::UnityEngine::PlayerLoop::PreUpdate_InputForUIUpdate) == 0x1, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::PlayerLoop
// [RequiredByNativeCode]
// [MovedFrom("UnityEngine.Experimental.PlayerLoop")]
// Dependencies
namespace UnityEngine::PlayerLoop {
// Is value type: true
// CS Name: UnityEngine.PlayerLoop.PreUpdate
#pragma pack(push, 0)
struct CORDL_TYPE PreUpdate {
public:
  // Declarations
  using AIUpdate = ::UnityEngine::PlayerLoop::PreUpdate_AIUpdate;

  using CheckTexFieldInput = ::UnityEngine::PlayerLoop::PreUpdate_CheckTexFieldInput;

  using IMGUISendQueuedEvents = ::UnityEngine::PlayerLoop::PreUpdate_IMGUISendQueuedEvents;

  using InputForUIUpdate = ::UnityEngine::PlayerLoop::PreUpdate_InputForUIUpdate;

  using NewInputUpdate = ::UnityEngine::PlayerLoop::PreUpdate_NewInputUpdate;

  using Physics2DUpdate = ::UnityEngine::PlayerLoop::PreUpdate_Physics2DUpdate;

  using PhysicsClothUpdate = ::UnityEngine::PlayerLoop::PreUpdate_PhysicsClothUpdate;

  using PhysicsUpdate = ::UnityEngine::PlayerLoop::PreUpdate_PhysicsUpdate;

  using SendMouseEvents = ::UnityEngine::PlayerLoop::PreUpdate_SendMouseEvents;

  using UpdateVideo = ::UnityEngine::PlayerLoop::PreUpdate_UpdateVideo;

  using WindUpdate = ::UnityEngine::PlayerLoop::PreUpdate_WindUpdate;

  // Ctor Parameters []
  // @brief default ctor
  constexpr PreUpdate();

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 10166 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x1 };

  /// @brief Size padding 0x1 - 0x0 = 0x1, packed as 0x1
  uint8_t _cordl_size_padding[0x1];

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
#pragma pack(pop)
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::UnityEngine::PlayerLoop::PreUpdate) == 0x1, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::PlayerLoop
