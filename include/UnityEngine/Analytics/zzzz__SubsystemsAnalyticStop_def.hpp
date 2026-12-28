#pragma once
// IWYU pragma private; include "UnityEngine/Analytics/SubsystemsAnalyticStop.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "UnityEngine/Analytics/zzzz__SubsystemsAnalyticBase_def.hpp"
CORDL_MODULE_EXPORT(SubsystemsAnalyticStop)
// Forward declare root types
namespace UnityEngine::Analytics {
class SubsystemsAnalyticStop;
}
// Write type traits
MARK_REF_T(::UnityEngine::Analytics::SubsystemsAnalyticStop*);
DEFINE_IL2CPP_CLASS(::UnityEngine::Analytics::SubsystemsAnalyticStop*, "UnityEngine.Analytics", "SubsystemsAnalyticStop");
// [ExcludeFromDocs]
// [RequiredByNativeCode(GenerateProxy = true)]
// Dependencies UnityEngine.Analytics.SubsystemsAnalyticBase
namespace UnityEngine::Analytics {
// Is value type: false
// CS Name: UnityEngine.Analytics.SubsystemsAnalyticStop
class CORDL_TYPE SubsystemsAnalyticStop : public ::UnityEngine::Analytics::SubsystemsAnalyticBase {
public:
  // Declarations
  /// [RequiredByNativeCode]
  /// @brief Method CreateSubsystemsAnalyticStop, addr 0x72e4dfc, size 0x54, virtual false, abstract: false, final false
  static inline ::UnityEngine::Analytics::SubsystemsAnalyticStop* CreateSubsystemsAnalyticStop();

  static inline ::UnityEngine::Analytics::SubsystemsAnalyticStop* New_ctor();

  /// @brief Method .ctor, addr 0x72e4d68, size 0x94, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr SubsystemsAnalyticStop();

public:
  // Ctor Parameters [CppParam { name: "", ty: "SubsystemsAnalyticStop", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  SubsystemsAnalyticStop(SubsystemsAnalyticStop&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "SubsystemsAnalyticStop", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  SubsystemsAnalyticStop(SubsystemsAnalyticStop const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 23335 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::UnityEngine::Analytics::SubsystemsAnalyticStop) == 0x38, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::Analytics
