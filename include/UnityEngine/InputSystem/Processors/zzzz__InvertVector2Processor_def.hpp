#pragma once
// IWYU pragma private; include "UnityEngine/InputSystem/Processors/InvertVector2Processor.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "UnityEngine/InputSystem/zzzz__InputProcessor_1_def.hpp"
#include "UnityEngine/zzzz__Vector2_def.hpp"
#include "beatsaber-hook/stringw.hpp"
CORDL_MODULE_EXPORT(InvertVector2Processor)
namespace UnityEngine::InputSystem {
class InputControl;
}
namespace UnityEngine {
struct Vector2;
}
// Forward declare root types
namespace UnityEngine::InputSystem::Processors {
class InvertVector2Processor;
}
// Write type traits
MARK_REF_T(::UnityEngine::InputSystem::Processors::InvertVector2Processor*);
DEFINE_IL2CPP_CLASS(::UnityEngine::InputSystem::Processors::InvertVector2Processor*, "UnityEngine.InputSystem.Processors", "InvertVector2Processor");
// Dependencies UnityEngine.InputSystem.InputProcessor`1<TValue>, UnityEngine.Vector2
namespace UnityEngine::InputSystem::Processors {
// Is value type: false
// CS Name: UnityEngine.InputSystem.Processors.InvertVector2Processor
class CORDL_TYPE InvertVector2Processor : public ::UnityEngine::InputSystem::InputProcessor_1<::UnityEngine::Vector2> {
public:
  // Declarations
  /// @brief Field invertX, offset 0x10, size 0x1
  __declspec(property(get = __cordl_internal_get_invertX, put = __cordl_internal_set_invertX)) bool invertX;

  /// @brief Field invertY, offset 0x11, size 0x1
  __declspec(property(get = __cordl_internal_get_invertY, put = __cordl_internal_set_invertY)) bool invertY;

  static inline ::UnityEngine::InputSystem::Processors::InvertVector2Processor* New_ctor();

  /// @brief Method Process, addr 0x6a0f948, size 0x24, virtual true, abstract: false, final false
  inline ::UnityEngine::Vector2 Process(::UnityEngine::Vector2 value, ::UnityEngine::InputSystem::InputControl* control);

  /// @brief Method ToString, addr 0x6a0f96c, size 0xb4, virtual true, abstract: false, final false
  inline ::StringW ToString();

  constexpr bool const& __cordl_internal_get_invertX() const;

  constexpr bool& __cordl_internal_get_invertX();

  constexpr bool const& __cordl_internal_get_invertY() const;

  constexpr bool& __cordl_internal_get_invertY();

  constexpr void __cordl_internal_set_invertX(bool value);

  constexpr void __cordl_internal_set_invertY(bool value);

  /// @brief Method .ctor, addr 0x6a0fa20, size 0x48, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr InvertVector2Processor();

public:
  // Ctor Parameters [CppParam { name: "", ty: "InvertVector2Processor", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  InvertVector2Processor(InvertVector2Processor&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "InvertVector2Processor", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  InvertVector2Processor(InvertVector2Processor const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 11049 };

  /// @brief Field invertX, offset: 0x10, size: 0x1, def value: None
  bool ___invertX;

  /// @brief Field invertY, offset: 0x11, size: 0x1, def value: None
  bool ___invertY;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::InputSystem::Processors::InvertVector2Processor, ___invertX) == 0x10, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::InputSystem::Processors::InvertVector2Processor, ___invertY) == 0x11, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::InputSystem::Processors::InvertVector2Processor) == 0x18, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::InputSystem::Processors
