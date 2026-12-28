#pragma once
// IWYU pragma private; include "Meta/XR/MultiplayerBlocks/Shared/ColocationDebuggingOptions.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
CORDL_MODULE_EXPORT(ColocationDebuggingOptions)
// Forward declare root types
namespace Meta::XR::MultiplayerBlocks::Shared {
class ColocationDebuggingOptions;
}
// Write type traits
MARK_REF_T(::Meta::XR::MultiplayerBlocks::Shared::ColocationDebuggingOptions*);
DEFINE_IL2CPP_CLASS(::Meta::XR::MultiplayerBlocks::Shared::ColocationDebuggingOptions*, "Meta.XR.MultiplayerBlocks.Shared", "ColocationDebuggingOptions");
// Dependencies System.Object
namespace Meta::XR::MultiplayerBlocks::Shared {
// Is value type: false
// CS Name: Meta.XR.MultiplayerBlocks.Shared.ColocationDebuggingOptions
class CORDL_TYPE ColocationDebuggingOptions : public ::System::Object {
public:
  // Declarations
  /// @brief Field enableVerboseLogging, offset 0x11, size 0x1
  __declspec(property(get = __cordl_internal_get_enableVerboseLogging, put = __cordl_internal_set_enableVerboseLogging)) bool enableVerboseLogging;

  /// @brief Field visualizeAlignmentAnchor, offset 0x10, size 0x1
  __declspec(property(get = __cordl_internal_get_visualizeAlignmentAnchor, put = __cordl_internal_set_visualizeAlignmentAnchor)) bool visualizeAlignmentAnchor;

  static inline ::Meta::XR::MultiplayerBlocks::Shared::ColocationDebuggingOptions* New_ctor();

  constexpr bool const& __cordl_internal_get_enableVerboseLogging() const;

  constexpr bool& __cordl_internal_get_enableVerboseLogging();

  constexpr bool const& __cordl_internal_get_visualizeAlignmentAnchor() const;

  constexpr bool& __cordl_internal_get_visualizeAlignmentAnchor();

  constexpr void __cordl_internal_set_enableVerboseLogging(bool value);

  constexpr void __cordl_internal_set_visualizeAlignmentAnchor(bool value);

  /// @brief Method .ctor, addr 0x5eacc24, size 0xc, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr ColocationDebuggingOptions();

public:
  // Ctor Parameters [CppParam { name: "", ty: "ColocationDebuggingOptions", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  ColocationDebuggingOptions(ColocationDebuggingOptions&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "ColocationDebuggingOptions", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  ColocationDebuggingOptions(ColocationDebuggingOptions const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 21575 };

  /// [SerializeField]
  /// [Tooltip("Show the alignment anchor with debug visual, colocated players should be seeing the anchor at the same physical location.")]
  /// @brief Field visualizeAlignmentAnchor, offset: 0x10, size: 0x1, def value: None
  bool ___visualizeAlignmentAnchor;

  /// [SerializeField]
  /// [Tooltip("Enable verbose logging to debug colocation process")]
  /// @brief Field enableVerboseLogging, offset: 0x11, size: 0x1, def value: None
  bool ___enableVerboseLogging;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::Meta::XR::MultiplayerBlocks::Shared::ColocationDebuggingOptions, ___visualizeAlignmentAnchor) == 0x10, "Offset mismatch!");

static_assert(offsetof(::Meta::XR::MultiplayerBlocks::Shared::ColocationDebuggingOptions, ___enableVerboseLogging) == 0x11, "Offset mismatch!");

static_assert(sizeof(::Meta::XR::MultiplayerBlocks::Shared::ColocationDebuggingOptions) == 0x18, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Meta::XR::MultiplayerBlocks::Shared
