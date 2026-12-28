#pragma once
// IWYU pragma private; include "UnityEngine/InputSystem/Processors/ScaleProcessor.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "UnityEngine/InputSystem/zzzz__InputProcessor_1_def.hpp"
#include "beatsaber-hook/stringw.hpp"
#include <cmath>
CORDL_MODULE_EXPORT(ScaleProcessor)
namespace UnityEngine::InputSystem {
class InputControl;
}
// Forward declare root types
namespace UnityEngine::InputSystem::Processors {
class ScaleProcessor;
}
// Write type traits
MARK_REF_T(::UnityEngine::InputSystem::Processors::ScaleProcessor*);
DEFINE_IL2CPP_CLASS(::UnityEngine::InputSystem::Processors::ScaleProcessor*, "UnityEngine.InputSystem.Processors", "ScaleProcessor");
// Dependencies UnityEngine.InputSystem.InputProcessor`1<TValue>
namespace UnityEngine::InputSystem::Processors {
// Is value type: false
// CS Name: UnityEngine.InputSystem.Processors.ScaleProcessor
class CORDL_TYPE ScaleProcessor : public ::UnityEngine::InputSystem::InputProcessor_1<float_t> {
public:
  // Declarations
  /// @brief Field factor, offset 0x10, size 0x4
  __declspec(property(get = __cordl_internal_get_factor, put = __cordl_internal_set_factor)) float_t factor;

  static inline ::UnityEngine::InputSystem::Processors::ScaleProcessor* New_ctor();

  /// @brief Method Process, addr 0x6a10004, size 0xc, virtual true, abstract: false, final false
  inline float_t Process(float_t value, ::UnityEngine::InputSystem::InputControl* control);

  /// @brief Method ToString, addr 0x6a10010, size 0x98, virtual true, abstract: false, final false
  inline ::StringW ToString();

  constexpr float_t const& __cordl_internal_get_factor() const;

  constexpr float_t& __cordl_internal_get_factor();

  constexpr void __cordl_internal_set_factor(float_t value);

  /// @brief Method .ctor, addr 0x6a100a8, size 0x48, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr ScaleProcessor();

public:
  // Ctor Parameters [CppParam { name: "", ty: "ScaleProcessor", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  ScaleProcessor(ScaleProcessor&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "ScaleProcessor", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  ScaleProcessor(ScaleProcessor const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 11054 };

  /// [Tooltip("Scale factor to multiply incoming float values by.")]
  /// @brief Field factor, offset: 0x10, size: 0x4, def value: None
  float_t ___factor;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::InputSystem::Processors::ScaleProcessor, ___factor) == 0x10, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::InputSystem::Processors::ScaleProcessor) == 0x18, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::InputSystem::Processors
