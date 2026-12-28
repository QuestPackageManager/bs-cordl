#pragma once
// IWYU pragma private; include "GlobalNamespace/NoAlphaColorSO.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "GlobalNamespace/zzzz__ColorSO_def.hpp"
#include "UnityEngine/zzzz__Color_def.hpp"
CORDL_MODULE_EXPORT(NoAlphaColorSO)
namespace UnityEngine {
struct Color;
}
// Forward declare root types
namespace GlobalNamespace {
class NoAlphaColorSO;
}
// Write type traits
MARK_REF_T(::GlobalNamespace::NoAlphaColorSO*);
DEFINE_IL2CPP_CLASS(::GlobalNamespace::NoAlphaColorSO*, "", "NoAlphaColorSO");
// Dependencies ColorSO, UnityEngine.Color
namespace GlobalNamespace {
// Is value type: false
// CS Name: NoAlphaColorSO
class CORDL_TYPE NoAlphaColorSO : public ::GlobalNamespace::ColorSO {
public:
  // Declarations
  /// @brief Field _color, offset 0x18, size 0x10
  __declspec(property(get = __cordl_internal_get__color, put = __cordl_internal_set__color)) ::UnityEngine::Color _color;

  __declspec(property(get = get_color)) ::UnityEngine::Color color;

  static inline ::GlobalNamespace::NoAlphaColorSO* New_ctor();

  constexpr ::UnityEngine::Color const& __cordl_internal_get__color() const;

  constexpr ::UnityEngine::Color& __cordl_internal_get__color();

  constexpr void __cordl_internal_set__color(::UnityEngine::Color value);

  /// @brief Method .ctor, addr 0x399315c, size 0x8, virtual false, abstract: false, final false
  inline void _ctor();

  /// @brief Method get_color, addr 0x399314c, size 0x10, virtual true, abstract: false, final false
  inline ::UnityEngine::Color get_color();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr NoAlphaColorSO();

public:
  // Ctor Parameters [CppParam { name: "", ty: "NoAlphaColorSO", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  NoAlphaColorSO(NoAlphaColorSO&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "NoAlphaColorSO", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  NoAlphaColorSO(NoAlphaColorSO const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 23919 };

  /// [SerializeField]
  /// [ColorUsage(false)]
  /// @brief Field _color, offset: 0x18, size: 0x10, def value: None
  ::UnityEngine::Color ____color;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::GlobalNamespace::NoAlphaColorSO, ____color) == 0x18, "Offset mismatch!");

static_assert(sizeof(::GlobalNamespace::NoAlphaColorSO) == 0x28, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
