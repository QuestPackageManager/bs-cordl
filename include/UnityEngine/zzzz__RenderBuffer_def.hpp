#pragma once
// IWYU pragma private; include "UnityEngine/RenderBuffer.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__IntPtr_def.hpp"
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(RenderBuffer)
// Forward declare root types
namespace UnityEngine {
struct RenderBuffer;
}
// Write type traits
MARK_VAL_T(::UnityEngine::RenderBuffer);
DEFINE_IL2CPP_CLASS(::UnityEngine::RenderBuffer, "UnityEngine", "RenderBuffer");
// [NativeHeader("Runtime/Graphics/GraphicsScriptBindings.h")]
// Dependencies System.IntPtr
namespace UnityEngine {
// Is value type: true
// CS Name: UnityEngine.RenderBuffer
struct CORDL_TYPE RenderBuffer {
public:
  // Declarations
  // Ctor Parameters []
  // @brief default ctor
  constexpr RenderBuffer();

  // Ctor Parameters [CppParam { name: "m_RenderTextureInstanceID", ty: "int32_t", modifiers: "", def_value: None, comment: None }, CppParam { name: "m_BufferPtr", ty: "::System::IntPtr", modifiers:
  // "", def_value: None, comment: None }]
  constexpr RenderBuffer(int32_t m_RenderTextureInstanceID, ::System::IntPtr m_BufferPtr) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 9713 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x10 };

  /// @brief Field m_RenderTextureInstanceID, offset: 0x0, size: 0x4, def value: None
  int32_t m_RenderTextureInstanceID;

  /// @brief Field m_BufferPtr, offset: 0x8, size: 0x8, def value: None
  ::System::IntPtr m_BufferPtr;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::RenderBuffer, m_RenderTextureInstanceID) == 0x0, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::RenderBuffer, m_BufferPtr) == 0x8, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::RenderBuffer) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine
