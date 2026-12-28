#pragma once
// IWYU pragma private; include "UnityEngine/OverlapCapsuleCommand.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "UnityEngine/zzzz__PhysicsScene_def.hpp"
#include "UnityEngine/zzzz__QueryParameters_def.hpp"
#include "UnityEngine/zzzz__Vector3_def.hpp"
#include <cmath>
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(OverlapCapsuleCommand)
namespace Unity::Collections {
template <typename T> struct NativeArray_1;
}
namespace Unity::Jobs::LowLevel::Unsafe {
struct JobsUtility_JobScheduleParameters;
}
namespace Unity::Jobs {
struct JobHandle;
}
namespace UnityEngine {
struct ColliderHit;
}
namespace UnityEngine {
struct PhysicsScene;
}
namespace UnityEngine {
struct QueryParameters;
}
namespace UnityEngine {
struct Vector3;
}
// Forward declare root types
namespace UnityEngine {
struct OverlapCapsuleCommand;
}
// Write type traits
MARK_VAL_T(::UnityEngine::OverlapCapsuleCommand);
DEFINE_IL2CPP_CLASS(::UnityEngine::OverlapCapsuleCommand, "UnityEngine", "OverlapCapsuleCommand");
// [NativeHeader("Modules/Physics/BatchCommands/OverlapCapsuleCommand.h")]
// Dependencies UnityEngine.PhysicsScene, UnityEngine.QueryParameters, UnityEngine.Vector3
namespace UnityEngine {
// Is value type: true
// CS Name: UnityEngine.OverlapCapsuleCommand
struct CORDL_TYPE OverlapCapsuleCommand {
public:
  // Declarations
  __declspec(property(get = get_physicsScene, put = set_physicsScene)) ::UnityEngine::PhysicsScene physicsScene;

  __declspec(property(get = get_point0, put = set_point0)) ::UnityEngine::Vector3 point0;

  __declspec(property(get = get_point1, put = set_point1)) ::UnityEngine::Vector3 point1;

  __declspec(property(get = get_radius, put = set_radius)) float_t radius;

  /// @brief Method ScheduleBatch, addr 0x70292f8, size 0x1ac, virtual false, abstract: false, final false
  static inline ::Unity::Jobs::JobHandle ScheduleBatch(::Unity::Collections::NativeArray_1<::UnityEngine::OverlapCapsuleCommand> commands,
                                                       ::Unity::Collections::NativeArray_1<::UnityEngine::ColliderHit> results, int32_t minCommandsPerJob, int32_t maxHits,
                                                       ::Unity::Jobs::JobHandle dependsOn);

  /// [FreeFunction("ScheduleOverlapCapsuleCommandBatch", ThrowsException = true)]
  /// @brief Method ScheduleOverlapCapsuleBatch, addr 0x70294a4, size 0x9c, virtual false, abstract: false, final false
  static inline ::Unity::Jobs::JobHandle ScheduleOverlapCapsuleBatch(::by_ref<::Unity::Jobs::LowLevel::Unsafe::JobsUtility_JobScheduleParameters> parameters, void* commands, int32_t commandLen,
                                                                     void* result, int32_t resultLen, int32_t minCommandsPerJob, int32_t maxHits);

  /// @brief Method ScheduleOverlapCapsuleBatch_Injected, addr 0x7029540, size 0x8c, virtual false, abstract: false, final false
  static inline void ScheduleOverlapCapsuleBatch_Injected(::by_ref<::Unity::Jobs::LowLevel::Unsafe::JobsUtility_JobScheduleParameters> parameters, void* commands, int32_t commandLen, void* result,
                                                          int32_t resultLen, int32_t minCommandsPerJob, int32_t maxHits, ::by_ref<::Unity::Jobs::JobHandle> ret);

  /// @brief Method .ctor, addr 0x7029288, size 0x20, virtual false, abstract: false, final false
  inline void _ctor(::UnityEngine::PhysicsScene physicsScene, ::UnityEngine::Vector3 point0, ::UnityEngine::Vector3 point1, float_t radius, ::UnityEngine::QueryParameters queryParameters);

  /// @brief Method .ctor, addr 0x70291cc, size 0xbc, virtual false, abstract: false, final false
  inline void _ctor(::UnityEngine::Vector3 point0, ::UnityEngine::Vector3 point1, float_t radius, ::UnityEngine::QueryParameters queryParameters);

  /// [IsReadOnly]
  /// [CompilerGenerated]
  /// @brief Method get_physicsScene, addr 0x70292e8, size 0x8, virtual false, abstract: false, final false
  inline ::UnityEngine::PhysicsScene get_physicsScene();

  /// [CompilerGenerated]
  /// [IsReadOnly]
  /// @brief Method get_point0, addr 0x70292a8, size 0xc, virtual false, abstract: false, final false
  inline ::UnityEngine::Vector3 get_point0();

  /// [CompilerGenerated]
  /// [IsReadOnly]
  /// @brief Method get_point1, addr 0x70292c0, size 0xc, virtual false, abstract: false, final false
  inline ::UnityEngine::Vector3 get_point1();

  /// [CompilerGenerated]
  /// [IsReadOnly]
  /// @brief Method get_radius, addr 0x70292d8, size 0x8, virtual false, abstract: false, final false
  inline float_t get_radius();

  /// [CompilerGenerated]
  /// @brief Method set_physicsScene, addr 0x70292f0, size 0x8, virtual false, abstract: false, final false
  inline void set_physicsScene(::UnityEngine::PhysicsScene value);

  /// [CompilerGenerated]
  /// @brief Method set_point0, addr 0x70292b4, size 0xc, virtual false, abstract: false, final false
  inline void set_point0(::UnityEngine::Vector3 value);

  /// [CompilerGenerated]
  /// @brief Method set_point1, addr 0x70292cc, size 0xc, virtual false, abstract: false, final false
  inline void set_point1(::UnityEngine::Vector3 value);

  /// [CompilerGenerated]
  /// @brief Method set_radius, addr 0x70292e0, size 0x8, virtual false, abstract: false, final false
  inline void set_radius(float_t value);

  // Ctor Parameters []
  // @brief default ctor
  constexpr OverlapCapsuleCommand();

  // Ctor Parameters [CppParam { name: "_point0_k__BackingField", ty: "::UnityEngine::Vector3", modifiers: "", def_value: None, comment: None }, CppParam { name: "_point1_k__BackingField", ty:
  // "::UnityEngine::Vector3", modifiers: "", def_value: None, comment: None }, CppParam { name: "_radius_k__BackingField", ty: "float_t", modifiers: "", def_value: None, comment: None }, CppParam {
  // name: "_physicsScene_k__BackingField", ty: "::UnityEngine::PhysicsScene", modifiers: "", def_value: None, comment: None }, CppParam { name: "queryParameters", ty:
  // "::UnityEngine::QueryParameters", modifiers: "", def_value: None, comment: None }]
  constexpr OverlapCapsuleCommand(::UnityEngine::Vector3 _point0_k__BackingField, ::UnityEngine::Vector3 _point1_k__BackingField, float_t _radius_k__BackingField,
                                  ::UnityEngine::PhysicsScene _physicsScene_k__BackingField, ::UnityEngine::QueryParameters queryParameters) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 19139 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x34 };

  /// [CompilerGenerated]
  /// [DebuggerBrowsable((System.Diagnostics.DebuggerBrowsableState)0)]
  /// @brief Field <point0>k__BackingField, offset: 0x0, size: 0xc, def value: None
  ::UnityEngine::Vector3 _point0_k__BackingField;

  /// [CompilerGenerated]
  /// [DebuggerBrowsable((System.Diagnostics.DebuggerBrowsableState)0)]
  /// @brief Field <point1>k__BackingField, offset: 0xc, size: 0xc, def value: None
  ::UnityEngine::Vector3 _point1_k__BackingField;

  /// [CompilerGenerated]
  /// [DebuggerBrowsable((System.Diagnostics.DebuggerBrowsableState)0)]
  /// @brief Field <radius>k__BackingField, offset: 0x18, size: 0x4, def value: None
  float_t _radius_k__BackingField;

  /// [CompilerGenerated]
  /// [DebuggerBrowsable((System.Diagnostics.DebuggerBrowsableState)0)]
  /// @brief Field <physicsScene>k__BackingField, offset: 0x1c, size: 0x8, def value: None
  ::UnityEngine::PhysicsScene _physicsScene_k__BackingField;

  /// @brief Field queryParameters, offset: 0x24, size: 0x10, def value: None
  ::UnityEngine::QueryParameters queryParameters;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::OverlapCapsuleCommand, _point0_k__BackingField) == 0x0, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::OverlapCapsuleCommand, _point1_k__BackingField) == 0xc, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::OverlapCapsuleCommand, _radius_k__BackingField) == 0x18, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::OverlapCapsuleCommand, _physicsScene_k__BackingField) == 0x1c, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::OverlapCapsuleCommand, queryParameters) == 0x24, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::OverlapCapsuleCommand) == 0x34, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine
