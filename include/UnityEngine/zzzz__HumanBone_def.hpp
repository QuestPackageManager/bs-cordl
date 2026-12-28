#pragma once
// IWYU pragma private; include "UnityEngine/HumanBone.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "UnityEngine/zzzz__HumanLimit_def.hpp"
#include "beatsaber-hook/stringw.hpp"
#include <cstddef>
CORDL_MODULE_EXPORT(HumanBone)
// Forward declare root types
namespace UnityEngine {
struct HumanBone;
}
// Write type traits
MARK_VAL_T(::UnityEngine::HumanBone);
DEFINE_IL2CPP_CLASS(::UnityEngine::HumanBone, "UnityEngine", "HumanBone");
// [NativeHeader("Modules/Animation/HumanDescription.h")]
// [RequiredByNativeCode]
// [NativeType((UnityEngine.Bindings.CodegenOptions)1, "MonoHumanBone")]
// Dependencies UnityEngine.HumanLimit
namespace UnityEngine {
// Is value type: true
// CS Name: UnityEngine.HumanBone
struct CORDL_TYPE HumanBone {
public:
  // Declarations
  // Ctor Parameters []
  // @brief default ctor
  constexpr HumanBone();

  // Ctor Parameters [CppParam { name: "m_BoneName", ty: "::StringW", modifiers: "", def_value: None, comment: None }, CppParam { name: "m_HumanName", ty: "::StringW", modifiers: "", def_value: None,
  // comment: None }, CppParam { name: "limit", ty: "::UnityEngine::HumanLimit", modifiers: "", def_value: None, comment: None }]
  constexpr HumanBone(::StringW m_BoneName, ::StringW m_HumanName, ::UnityEngine::HumanLimit limit) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 20949 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x40 };

  /// @brief Field m_BoneName, offset: 0x0, size: 0x8, def value: None
  ::StringW m_BoneName;

  /// @brief Field m_HumanName, offset: 0x8, size: 0x8, def value: None
  ::StringW m_HumanName;

  /// [NativeName("m_Limit")]
  /// @brief Field limit, offset: 0x10, size: 0x2c, def value: None
  ::UnityEngine::HumanLimit limit;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::HumanBone, m_BoneName) == 0x0, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::HumanBone, m_HumanName) == 0x8, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::HumanBone, limit) == 0x10, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::HumanBone) == 0x40, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine
