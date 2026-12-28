#pragma once
// IWYU pragma private; include "BeatSaber/FeatureFlags/MissingFeatureFlagException.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Exception_def.hpp"
#include "beatsaber-hook/stringw.hpp"
CORDL_MODULE_EXPORT(MissingFeatureFlagException)
// Forward declare root types
namespace BeatSaber::FeatureFlags {
class MissingFeatureFlagException;
}
// Write type traits
MARK_REF_T(::BeatSaber::FeatureFlags::MissingFeatureFlagException*);
DEFINE_IL2CPP_CLASS(::BeatSaber::FeatureFlags::MissingFeatureFlagException*, "BeatSaber.FeatureFlags", "MissingFeatureFlagException");
// Dependencies System.Exception
namespace BeatSaber::FeatureFlags {
// Is value type: false
// CS Name: BeatSaber.FeatureFlags.MissingFeatureFlagException
class CORDL_TYPE MissingFeatureFlagException : public ::System::Exception {
public:
  // Declarations
  static inline ::BeatSaber::FeatureFlags::MissingFeatureFlagException* New_ctor(::StringW message);

  /// @brief Method .ctor, addr 0x3528638, size 0x6c, virtual false, abstract: false, final false
  inline void _ctor(::StringW message);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr MissingFeatureFlagException();

public:
  // Ctor Parameters [CppParam { name: "", ty: "MissingFeatureFlagException", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  MissingFeatureFlagException(MissingFeatureFlagException&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "MissingFeatureFlagException", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  MissingFeatureFlagException(MissingFeatureFlagException const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 23728 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::BeatSaber::FeatureFlags::MissingFeatureFlagException) == 0x90, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace BeatSaber::FeatureFlags
