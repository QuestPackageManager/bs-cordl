#pragma once
// IWYU pragma private; include "GlobalNamespace/MirroredDisappearingArrowController.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "GlobalNamespace/zzzz__DisappearingArrowControllerBase_1_def.hpp"
CORDL_MODULE_EXPORT(MirroredDisappearingArrowController)
namespace GlobalNamespace {
class MirroredGameNoteController;
}
// Forward declare root types
namespace GlobalNamespace {
class MirroredDisappearingArrowController;
}
// Write type traits
MARK_REF_T(::GlobalNamespace::MirroredDisappearingArrowController*);
DEFINE_IL2CPP_CLASS(::GlobalNamespace::MirroredDisappearingArrowController*, "", "MirroredDisappearingArrowController");
// Dependencies DisappearingArrowControllerBase`1<T>
namespace GlobalNamespace {
// Is value type: false
// CS Name: MirroredDisappearingArrowController
class CORDL_TYPE MirroredDisappearingArrowController : public ::GlobalNamespace::DisappearingArrowControllerBase_1<::UnityW<::GlobalNamespace::MirroredGameNoteController>> {
public:
  // Declarations
  /// @brief Field _mirroredGameNoteController, offset 0x58, size 0x8
  __declspec(property(get = __cordl_internal_get__mirroredGameNoteController, put = __cordl_internal_set__mirroredGameNoteController)) ::UnityW<::GlobalNamespace::MirroredGameNoteController>
      _mirroredGameNoteController;

  __declspec(property(get = get_gameNoteController)) ::UnityW<::GlobalNamespace::MirroredGameNoteController> gameNoteController;

  static inline ::GlobalNamespace::MirroredDisappearingArrowController* New_ctor();

  constexpr ::UnityW<::GlobalNamespace::MirroredGameNoteController> const& __cordl_internal_get__mirroredGameNoteController() const;

  constexpr ::UnityW<::GlobalNamespace::MirroredGameNoteController>& __cordl_internal_get__mirroredGameNoteController();

  constexpr void __cordl_internal_set__mirroredGameNoteController(::UnityW<::GlobalNamespace::MirroredGameNoteController> value);

  /// @brief Method .ctor, addr 0x5d0a4ec, size 0x78, virtual false, abstract: false, final false
  inline void _ctor();

  /// @brief Method get_gameNoteController, addr 0x5d0a4e4, size 0x8, virtual true, abstract: false, final false
  inline ::UnityW<::GlobalNamespace::MirroredGameNoteController> get_gameNoteController();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr MirroredDisappearingArrowController();

public:
  // Ctor Parameters [CppParam { name: "", ty: "MirroredDisappearingArrowController", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  MirroredDisappearingArrowController(MirroredDisappearingArrowController&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "MirroredDisappearingArrowController", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  MirroredDisappearingArrowController(MirroredDisappearingArrowController const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 5784 };

  /// [SerializeField]
  /// @brief Field _mirroredGameNoteController, offset: 0x58, size: 0x8, def value: None
  ::UnityW<::GlobalNamespace::MirroredGameNoteController> ____mirroredGameNoteController;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::GlobalNamespace::MirroredDisappearingArrowController, ____mirroredGameNoteController) == 0x58, "Offset mismatch!");

static_assert(sizeof(::GlobalNamespace::MirroredDisappearingArrowController) == 0x60, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
