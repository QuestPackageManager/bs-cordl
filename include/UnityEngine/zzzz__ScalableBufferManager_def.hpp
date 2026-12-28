#pragma once
// IWYU pragma private; include "UnityEngine/ScalableBufferManager.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
#include <cmath>
CORDL_MODULE_EXPORT(ScalableBufferManager)
// Forward declare root types
namespace UnityEngine {
class ScalableBufferManager;
}
// Write type traits
MARK_REF_T(::UnityEngine::ScalableBufferManager*);
DEFINE_IL2CPP_CLASS(::UnityEngine::ScalableBufferManager*, "UnityEngine", "ScalableBufferManager");
// [NativeHeader("Runtime/GfxDevice/ScalableBufferManager.h")]
// [StaticAccessor("ScalableBufferManager::GetInstance()", (UnityEngine.Bindings.StaticAccessorType)0)]
// Dependencies System.Object
namespace UnityEngine {
// Is value type: false
// CS Name: UnityEngine.ScalableBufferManager
class CORDL_TYPE ScalableBufferManager : public ::System::Object {
public:
  // Declarations
  /// @brief Method ResizeBuffers, addr 0x6f01750, size 0x40, virtual false, abstract: false, final false
  static inline void ResizeBuffers(float_t widthScale, float_t heightScale);

  /// @brief Method get_heightScaleFactor, addr 0x6f01728, size 0x28, virtual false, abstract: false, final false
  static inline float_t get_heightScaleFactor();

  /// @brief Method get_widthScaleFactor, addr 0x6f01700, size 0x28, virtual false, abstract: false, final false
  static inline float_t get_widthScaleFactor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr ScalableBufferManager();

public:
  // Ctor Parameters [CppParam { name: "", ty: "ScalableBufferManager", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  ScalableBufferManager(ScalableBufferManager&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "ScalableBufferManager", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  ScalableBufferManager(ScalableBufferManager const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 9717 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::UnityEngine::ScalableBufferManager) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine
