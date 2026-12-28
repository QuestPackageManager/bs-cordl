#pragma once
// IWYU pragma private; include "TMPro/Extents.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "UnityEngine/zzzz__Vector2_def.hpp"
#include "beatsaber-hook/stringw.hpp"
#include <cstddef>
CORDL_MODULE_EXPORT(Extents)
namespace UnityEngine {
struct Vector2;
}
// Forward declare root types
namespace TMPro {
struct Extents;
}
// Write type traits
MARK_VAL_T(::TMPro::Extents);
DEFINE_IL2CPP_CLASS(::TMPro::Extents, "TMPro", "Extents");
// Dependencies UnityEngine.Vector2
namespace TMPro {
// Is value type: true
// CS Name: TMPro.Extents
struct CORDL_TYPE Extents {
public:
  // Declarations
  /// @brief Field uninitialized, offset 0xffffffff, size 0x10
  __declspec(property(get = getStaticF_uninitialized, put = setStaticF_uninitialized)) ::TMPro::Extents uninitialized;

  /// @brief Field zero, offset 0xffffffff, size 0x10
  __declspec(property(get = getStaticF_zero, put = setStaticF_zero)) ::TMPro::Extents zero;

  /// @brief Method ToString, addr 0x6de8328, size 0x1b8, virtual true, abstract: false, final false
  inline ::StringW ToString();

  /// @brief Method .ctor, addr 0x6de831c, size 0xc, virtual false, abstract: false, final false
  inline void _ctor(::UnityEngine::Vector2 min, ::UnityEngine::Vector2 max);

  static inline ::TMPro::Extents getStaticF_uninitialized();

  static inline ::TMPro::Extents getStaticF_zero();

  static inline void setStaticF_uninitialized(::TMPro::Extents value);

  static inline void setStaticF_zero(::TMPro::Extents value);

  // Ctor Parameters []
  // @brief default ctor
  constexpr Extents();

  // Ctor Parameters [CppParam { name: "min", ty: "::UnityEngine::Vector2", modifiers: "", def_value: None, comment: None }, CppParam { name: "max", ty: "::UnityEngine::Vector2", modifiers: "",
  // def_value: None, comment: None }]
  constexpr Extents(::UnityEngine::Vector2 min, ::UnityEngine::Vector2 max) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 16294 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x10 };

  /// @brief Field min, offset: 0x0, size: 0x8, def value: None
  ::UnityEngine::Vector2 min;

  /// @brief Field max, offset: 0x8, size: 0x8, def value: None
  ::UnityEngine::Vector2 max;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::TMPro::Extents, min) == 0x0, "Offset mismatch!");

static_assert(offsetof(::TMPro::Extents, max) == 0x8, "Offset mismatch!");

static_assert(sizeof(::TMPro::Extents) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace TMPro
