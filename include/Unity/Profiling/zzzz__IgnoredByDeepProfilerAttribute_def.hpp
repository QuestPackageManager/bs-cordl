#pragma once
// IWYU pragma private; include "Unity/Profiling/IgnoredByDeepProfilerAttribute.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Attribute_def.hpp"
CORDL_MODULE_EXPORT(IgnoredByDeepProfilerAttribute)
// Forward declare root types
namespace Unity::Profiling {
class IgnoredByDeepProfilerAttribute;
}
// Write type traits
MARK_REF_T(::Unity::Profiling::IgnoredByDeepProfilerAttribute*);
DEFINE_IL2CPP_CLASS(::Unity::Profiling::IgnoredByDeepProfilerAttribute*, "Unity.Profiling", "IgnoredByDeepProfilerAttribute");
// [RequiredByNativeCode]
// [AttributeUsage((System.AttributeTargets)76, AllowMultiple = false)]
// Dependencies System.Attribute
namespace Unity::Profiling {
// Is value type: false
// CS Name: Unity.Profiling.IgnoredByDeepProfilerAttribute
class CORDL_TYPE IgnoredByDeepProfilerAttribute : public ::System::Attribute {
public:
  // Declarations
  static inline ::Unity::Profiling::IgnoredByDeepProfilerAttribute* New_ctor();

  /// @brief Method .ctor, addr 0x6ed3bec, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr IgnoredByDeepProfilerAttribute();

public:
  // Ctor Parameters [CppParam { name: "", ty: "IgnoredByDeepProfilerAttribute", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  IgnoredByDeepProfilerAttribute(IgnoredByDeepProfilerAttribute&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "IgnoredByDeepProfilerAttribute", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  IgnoredByDeepProfilerAttribute(IgnoredByDeepProfilerAttribute const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 9520 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::Unity::Profiling::IgnoredByDeepProfilerAttribute) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Unity::Profiling
