#pragma once
// IWYU pragma private; include "UnityEngine/U2D/SpriteBone.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "UnityEngine/zzzz__Color32_def.hpp"
#include "UnityEngine/zzzz__Quaternion_def.hpp"
#include "UnityEngine/zzzz__Vector3_def.hpp"
#include "beatsaber-hook/stringw.hpp"
#include <cmath>
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(SpriteBone)
// Forward declare root types
namespace UnityEngine::U2D {
struct SpriteBone;
}
// Write type traits
MARK_VAL_T(::UnityEngine::U2D::SpriteBone);
DEFINE_IL2CPP_CLASS(::UnityEngine::U2D::SpriteBone, "UnityEngine.U2D", "SpriteBone");
// [MovedFrom("UnityEngine.Experimental.U2D")]
// [RequiredByNativeCode]
// [NativeType((UnityEngine.Bindings.CodegenOptions)1, "ScriptingSpriteBone")]
// [NativeHeader("Runtime/2D/Common/SpriteDataAccess.h")]
// [NativeHeader("Runtime/2D/Common/SpriteDataMarshalling.h")]
// Dependencies UnityEngine.Color32, UnityEngine.Quaternion, UnityEngine.Vector3
namespace UnityEngine::U2D {
// Is value type: true
// CS Name: UnityEngine.U2D.SpriteBone
struct CORDL_TYPE SpriteBone {
public:
  // Declarations
  // Ctor Parameters []
  // @brief default ctor
  constexpr SpriteBone();

  // Ctor Parameters [CppParam { name: "m_Name", ty: "::StringW", modifiers: "", def_value: None, comment: None }, CppParam { name: "m_Guid", ty: "::StringW", modifiers: "", def_value: None, comment:
  // None }, CppParam { name: "m_Position", ty: "::UnityEngine::Vector3", modifiers: "", def_value: None, comment: None }, CppParam { name: "m_Rotation", ty: "::UnityEngine::Quaternion", modifiers:
  // "", def_value: None, comment: None }, CppParam { name: "m_Length", ty: "float_t", modifiers: "", def_value: None, comment: None }, CppParam { name: "m_ParentId", ty: "int32_t", modifiers: "",
  // def_value: None, comment: None }, CppParam { name: "m_Color", ty: "::UnityEngine::Color32", modifiers: "", def_value: None, comment: None }]
  constexpr SpriteBone(::StringW m_Name, ::StringW m_Guid, ::UnityEngine::Vector3 m_Position, ::UnityEngine::Quaternion m_Rotation, float_t m_Length, int32_t m_ParentId,
                       ::UnityEngine::Color32 m_Color) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 10546 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x38 };

  /// [NativeName("name")]
  /// [SerializeField]
  /// @brief Field m_Name, offset: 0x0, size: 0x8, def value: None
  ::StringW m_Name;

  /// [NativeName("guid")]
  /// [SerializeField]
  /// @brief Field m_Guid, offset: 0x8, size: 0x8, def value: None
  ::StringW m_Guid;

  /// [SerializeField]
  /// [NativeName("position")]
  /// @brief Field m_Position, offset: 0x10, size: 0xc, def value: None
  ::UnityEngine::Vector3 m_Position;

  /// [NativeName("rotation")]
  /// [SerializeField]
  /// @brief Field m_Rotation, offset: 0x1c, size: 0x10, def value: None
  ::UnityEngine::Quaternion m_Rotation;

  /// [SerializeField]
  /// [NativeName("length")]
  /// @brief Field m_Length, offset: 0x2c, size: 0x4, def value: None
  float_t m_Length;

  /// [SerializeField]
  /// [NativeName("parentId")]
  /// @brief Field m_ParentId, offset: 0x30, size: 0x4, def value: None
  int32_t m_ParentId;

  /// [NativeName("color")]
  /// [SerializeField]
  /// @brief Field m_Color, offset: 0x34, size: 0x4, def value: None
  ::UnityEngine::Color32 m_Color;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::U2D::SpriteBone, m_Name) == 0x0, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::U2D::SpriteBone, m_Guid) == 0x8, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::U2D::SpriteBone, m_Position) == 0x10, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::U2D::SpriteBone, m_Rotation) == 0x1c, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::U2D::SpriteBone, m_Length) == 0x2c, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::U2D::SpriteBone, m_ParentId) == 0x30, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::U2D::SpriteBone, m_Color) == 0x34, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::U2D::SpriteBone) == 0x38, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::U2D
