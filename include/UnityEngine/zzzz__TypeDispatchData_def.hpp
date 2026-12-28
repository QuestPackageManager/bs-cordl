#pragma once
// IWYU pragma private; include "UnityEngine/TypeDispatchData.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "Unity/Collections/zzzz__NativeArray_1_def.hpp"
#include "UnityEngine/zzzz__EntityId_def.hpp"
#include "UnityEngine/zzzz__Object_def.hpp"
#include "beatsaber-hook/arrayw.hpp"
#include <cstddef>
CORDL_MODULE_EXPORT(TypeDispatchData)
namespace System {
class IDisposable;
}
namespace UnityEngine {
class Object;
}
// Forward declare root types
namespace UnityEngine {
struct TypeDispatchData;
}
// Write type traits
MARK_VAL_T(::UnityEngine::TypeDispatchData);
DEFINE_IL2CPP_CLASS(::UnityEngine::TypeDispatchData, "UnityEngine", "TypeDispatchData");
// Dependencies Unity.Collections.NativeArray`1<T>, UnityEngine.EntityId, UnityEngine.Object
namespace UnityEngine {
// Is value type: true
// CS Name: UnityEngine.TypeDispatchData
struct CORDL_TYPE TypeDispatchData {
public:
  // Declarations
  /// @brief Convert operator to "::System::IDisposable"
  constexpr operator ::System::IDisposable*();

  /// @brief Method Dispose, addr 0x6f54140, size 0x60, virtual true, abstract: false, final true
  inline void Dispose();

  /// @brief Convert to "::System::IDisposable"
  constexpr ::System::IDisposable* i___System__IDisposable();

  // Ctor Parameters []
  // @brief default ctor
  constexpr TypeDispatchData();

  // Ctor Parameters [CppParam { name: "changed", ty: "::ArrayW<::UnityW<::UnityEngine::Object>>", modifiers: "", def_value: None, comment: None }, CppParam { name: "changedID", ty:
  // "::Unity::Collections::NativeArray_1<::UnityEngine::EntityId>", modifiers: "", def_value: None, comment: None }, CppParam { name: "destroyedID", ty:
  // "::Unity::Collections::NativeArray_1<::UnityEngine::EntityId>", modifiers: "", def_value: None, comment: None }]
  constexpr TypeDispatchData(::ArrayW<::UnityW<::UnityEngine::Object>> changed, ::Unity::Collections::NativeArray_1<::UnityEngine::EntityId> changedID,
                             ::Unity::Collections::NativeArray_1<::UnityEngine::EntityId> destroyedID) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 9854 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x28 };

  /// @brief Field changed, offset: 0x0, size: 0x8, def value: None
  ::ArrayW<::UnityW<::UnityEngine::Object>> changed;

  /// @brief Field changedID, offset: 0x8, size: 0x10, def value: None
  ::Unity::Collections::NativeArray_1<::UnityEngine::EntityId> changedID;

  /// @brief Field destroyedID, offset: 0x18, size: 0x10, def value: None
  ::Unity::Collections::NativeArray_1<::UnityEngine::EntityId> destroyedID;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::TypeDispatchData, changed) == 0x0, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::TypeDispatchData, changedID) == 0x8, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::TypeDispatchData, destroyedID) == 0x18, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::TypeDispatchData) == 0x28, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine
