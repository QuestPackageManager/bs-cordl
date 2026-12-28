#pragma once
// IWYU pragma private; include "UnityEngine/Rendering/ShaderDebugPrintInput.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "UnityEngine/zzzz__Vector2_def.hpp"
#include "beatsaber-hook/stringw.hpp"
#include <cstddef>
CORDL_MODULE_EXPORT(ShaderDebugPrintInput)
namespace UnityEngine {
struct Vector2;
}
// Forward declare root types
namespace UnityEngine::Rendering {
struct ShaderDebugPrintInput;
}
// Write type traits
MARK_VAL_T(::UnityEngine::Rendering::ShaderDebugPrintInput);
DEFINE_IL2CPP_CLASS(::UnityEngine::Rendering::ShaderDebugPrintInput, "UnityEngine.Rendering", "ShaderDebugPrintInput");
// Dependencies UnityEngine.Vector2
namespace UnityEngine::Rendering {
// Is value type: true
// CS Name: UnityEngine.Rendering.ShaderDebugPrintInput
struct CORDL_TYPE ShaderDebugPrintInput {
public:
  // Declarations
  __declspec(property(get = get_leftDown, put = set_leftDown)) bool leftDown;

  __declspec(property(get = get_middleDown, put = set_middleDown)) bool middleDown;

  __declspec(property(get = get_pos, put = set_pos)) ::UnityEngine::Vector2 pos;

  __declspec(property(get = get_rightDown, put = set_rightDown)) bool rightDown;

  /// @brief Method String, addr 0x6bc334c, size 0x1e4, virtual false, abstract: false, final false
  inline ::StringW String();

  /// [IsReadOnly]
  /// [CompilerGenerated]
  /// @brief Method get_leftDown, addr 0x6bc331c, size 0x8, virtual false, abstract: false, final false
  inline bool get_leftDown();

  /// [IsReadOnly]
  /// [CompilerGenerated]
  /// @brief Method get_middleDown, addr 0x6bc333c, size 0x8, virtual false, abstract: false, final false
  inline bool get_middleDown();

  /// [IsReadOnly]
  /// [CompilerGenerated]
  /// @brief Method get_pos, addr 0x6bc330c, size 0x8, virtual false, abstract: false, final false
  inline ::UnityEngine::Vector2 get_pos();

  /// [IsReadOnly]
  /// [CompilerGenerated]
  /// @brief Method get_rightDown, addr 0x6bc332c, size 0x8, virtual false, abstract: false, final false
  inline bool get_rightDown();

  /// [CompilerGenerated]
  /// @brief Method set_leftDown, addr 0x6bc3324, size 0x8, virtual false, abstract: false, final false
  inline void set_leftDown(bool value);

  /// [CompilerGenerated]
  /// @brief Method set_middleDown, addr 0x6bc3344, size 0x8, virtual false, abstract: false, final false
  inline void set_middleDown(bool value);

  /// [CompilerGenerated]
  /// @brief Method set_pos, addr 0x6bc3314, size 0x8, virtual false, abstract: false, final false
  inline void set_pos(::UnityEngine::Vector2 value);

  /// [CompilerGenerated]
  /// @brief Method set_rightDown, addr 0x6bc3334, size 0x8, virtual false, abstract: false, final false
  inline void set_rightDown(bool value);

  // Ctor Parameters []
  // @brief default ctor
  constexpr ShaderDebugPrintInput();

  // Ctor Parameters [CppParam { name: "_pos_k__BackingField", ty: "::UnityEngine::Vector2", modifiers: "", def_value: None, comment: None }, CppParam { name: "_leftDown_k__BackingField", ty: "bool",
  // modifiers: "", def_value: None, comment: None }, CppParam { name: "_rightDown_k__BackingField", ty: "bool", modifiers: "", def_value: None, comment: None }, CppParam { name:
  // "_middleDown_k__BackingField", ty: "bool", modifiers: "", def_value: None, comment: None }]
  constexpr ShaderDebugPrintInput(::UnityEngine::Vector2 _pos_k__BackingField, bool _leftDown_k__BackingField, bool _rightDown_k__BackingField, bool _middleDown_k__BackingField) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 8931 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0xc };

  /// [CompilerGenerated]
  /// @brief Field <pos>k__BackingField, offset: 0x0, size: 0x8, def value: None
  ::UnityEngine::Vector2 _pos_k__BackingField;

  /// [CompilerGenerated]
  /// @brief Field <leftDown>k__BackingField, offset: 0x8, size: 0x1, def value: None
  bool _leftDown_k__BackingField;

  /// [CompilerGenerated]
  /// @brief Field <rightDown>k__BackingField, offset: 0x9, size: 0x1, def value: None
  bool _rightDown_k__BackingField;

  /// [CompilerGenerated]
  /// @brief Field <middleDown>k__BackingField, offset: 0xa, size: 0x1, def value: None
  bool _middleDown_k__BackingField;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::Rendering::ShaderDebugPrintInput, _pos_k__BackingField) == 0x0, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::ShaderDebugPrintInput, _leftDown_k__BackingField) == 0x8, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::ShaderDebugPrintInput, _rightDown_k__BackingField) == 0x9, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::ShaderDebugPrintInput, _middleDown_k__BackingField) == 0xa, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::Rendering::ShaderDebugPrintInput) == 0xc, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::Rendering
