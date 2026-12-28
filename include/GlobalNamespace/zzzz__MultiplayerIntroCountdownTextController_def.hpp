#pragma once
// IWYU pragma private; include "GlobalNamespace/MultiplayerIntroCountdownTextController.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "TMPro/zzzz__TextMeshPro_def.hpp"
#include "UnityEngine/zzzz__MonoBehaviour_def.hpp"
#include "beatsaber-hook/arrayw.hpp"
#include "beatsaber-hook/stringw.hpp"
#include <cmath>
CORDL_MODULE_EXPORT(MultiplayerIntroCountdownTextController)
// Forward declare root types
namespace GlobalNamespace {
class MultiplayerIntroCountdownTextController;
}
// Write type traits
MARK_REF_T(::GlobalNamespace::MultiplayerIntroCountdownTextController*);
DEFINE_IL2CPP_CLASS(::GlobalNamespace::MultiplayerIntroCountdownTextController*, "", "MultiplayerIntroCountdownTextController");
// [AddComponentMenu("Beat Saber/Gameplay/MultiplayerIntroCountdownTextController")]
// Dependencies TMPro.TextMeshPro, UnityEngine.MonoBehaviour
namespace GlobalNamespace {
// Is value type: false
// CS Name: MultiplayerIntroCountdownTextController
class CORDL_TYPE MultiplayerIntroCountdownTextController : public ::UnityEngine::MonoBehaviour {
public:
  // Declarations
  /// @brief Field _texts, offset 0x20, size 0x8
  __declspec(property(get = __cordl_internal_get__texts, put = __cordl_internal_set__texts)) ::ArrayW<::UnityW<::TMPro::TextMeshPro>> _texts;

  __declspec(property(get = get_alpha, put = set_alpha)) float_t alpha;

  __declspec(property(get = get_fontSize, put = set_fontSize)) float_t fontSize;

  __declspec(property(put = set_hide)) bool hide;

  static inline ::GlobalNamespace::MultiplayerIntroCountdownTextController* New_ctor();

  /// @brief Method SetDistances, addr 0x5e1a04c, size 0x80, virtual false, abstract: false, final false
  inline void SetDistances(float_t distance);

  /// @brief Method SetText, addr 0x5e1aa5c, size 0x6c, virtual false, abstract: false, final false
  inline void SetText(::StringW text);

  constexpr ::ArrayW<::UnityW<::TMPro::TextMeshPro>> const& __cordl_internal_get__texts() const;

  constexpr ::ArrayW<::UnityW<::TMPro::TextMeshPro>>& __cordl_internal_get__texts();

  constexpr void __cordl_internal_set__texts(::ArrayW<::UnityW<::TMPro::TextMeshPro>> value);

  /// @brief Method .ctor, addr 0x5e1ac18, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

  /// @brief Method get_alpha, addr 0x5e19b80, size 0x38, virtual false, abstract: false, final false
  inline float_t get_alpha();

  /// @brief Method get_fontSize, addr 0x5e19b48, size 0x38, virtual false, abstract: false, final false
  inline float_t get_fontSize();

  /// @brief Method set_alpha, addr 0x5e19f38, size 0x9c, virtual false, abstract: false, final false
  inline void set_alpha(float_t value);

  /// @brief Method set_fontSize, addr 0x5e19ec0, size 0x64, virtual false, abstract: false, final false
  inline void set_fontSize(float_t value);

  /// @brief Method set_hide, addr 0x5e19b1c, size 0x2c, virtual false, abstract: false, final false
  inline void set_hide(bool value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr MultiplayerIntroCountdownTextController();

public:
  // Ctor Parameters [CppParam { name: "", ty: "MultiplayerIntroCountdownTextController", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  MultiplayerIntroCountdownTextController(MultiplayerIntroCountdownTextController&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "MultiplayerIntroCountdownTextController", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  MultiplayerIntroCountdownTextController(MultiplayerIntroCountdownTextController const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 6274 };

  /// [SerializeField]
  /// @brief Field _texts, offset: 0x20, size: 0x8, def value: None
  ::ArrayW<::UnityW<::TMPro::TextMeshPro>> ____texts;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::GlobalNamespace::MultiplayerIntroCountdownTextController, ____texts) == 0x20, "Offset mismatch!");

static_assert(sizeof(::GlobalNamespace::MultiplayerIntroCountdownTextController) == 0x28, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
