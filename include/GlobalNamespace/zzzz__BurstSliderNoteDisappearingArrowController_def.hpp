#pragma once
// IWYU pragma private; include "GlobalNamespace/BurstSliderNoteDisappearingArrowController.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "GlobalNamespace/zzzz__DisappearingArrowControllerBase_1_def.hpp"
CORDL_MODULE_EXPORT(BurstSliderNoteDisappearingArrowController)
namespace GlobalNamespace {
class BurstSliderGameNoteController;
}
// Forward declare root types
namespace GlobalNamespace {
class BurstSliderNoteDisappearingArrowController;
}
// Write type traits
MARK_REF_T(::GlobalNamespace::BurstSliderNoteDisappearingArrowController*);
DEFINE_IL2CPP_CLASS(::GlobalNamespace::BurstSliderNoteDisappearingArrowController*, "", "BurstSliderNoteDisappearingArrowController");
// Dependencies DisappearingArrowControllerBase`1<T>
namespace GlobalNamespace {
// Is value type: false
// CS Name: BurstSliderNoteDisappearingArrowController
class CORDL_TYPE BurstSliderNoteDisappearingArrowController : public ::GlobalNamespace::DisappearingArrowControllerBase_1<::UnityW<::GlobalNamespace::BurstSliderGameNoteController>> {
public:
  // Declarations
  /// @brief Field _burstSliderNoteController, offset 0x58, size 0x8
  __declspec(property(get = __cordl_internal_get__burstSliderNoteController, put = __cordl_internal_set__burstSliderNoteController)) ::UnityW<::GlobalNamespace::BurstSliderGameNoteController>
      _burstSliderNoteController;

  __declspec(property(get = get_gameNoteController)) ::UnityW<::GlobalNamespace::BurstSliderGameNoteController> gameNoteController;

  static inline ::GlobalNamespace::BurstSliderNoteDisappearingArrowController* New_ctor();

  constexpr ::UnityW<::GlobalNamespace::BurstSliderGameNoteController> const& __cordl_internal_get__burstSliderNoteController() const;

  constexpr ::UnityW<::GlobalNamespace::BurstSliderGameNoteController>& __cordl_internal_get__burstSliderNoteController();

  constexpr void __cordl_internal_set__burstSliderNoteController(::UnityW<::GlobalNamespace::BurstSliderGameNoteController> value);

  /// @brief Method .ctor, addr 0x5d08c54, size 0x78, virtual false, abstract: false, final false
  inline void _ctor();

  /// @brief Method get_gameNoteController, addr 0x5d08c4c, size 0x8, virtual true, abstract: false, final false
  inline ::UnityW<::GlobalNamespace::BurstSliderGameNoteController> get_gameNoteController();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr BurstSliderNoteDisappearingArrowController();

public:
  // Ctor Parameters [CppParam { name: "", ty: "BurstSliderNoteDisappearingArrowController", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  BurstSliderNoteDisappearingArrowController(BurstSliderNoteDisappearingArrowController&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "BurstSliderNoteDisappearingArrowController", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  BurstSliderNoteDisappearingArrowController(BurstSliderNoteDisappearingArrowController const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 5770 };

  /// [SerializeField]
  /// @brief Field _burstSliderNoteController, offset: 0x58, size: 0x8, def value: None
  ::UnityW<::GlobalNamespace::BurstSliderGameNoteController> ____burstSliderNoteController;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::GlobalNamespace::BurstSliderNoteDisappearingArrowController, ____burstSliderNoteController) == 0x58, "Offset mismatch!");

static_assert(sizeof(::GlobalNamespace::BurstSliderNoteDisappearingArrowController) == 0x60, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
