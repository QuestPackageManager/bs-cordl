#pragma once
// IWYU pragma private; include "System/Threading/Timeout.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
#include "System/zzzz__TimeSpan_def.hpp"
CORDL_MODULE_EXPORT(Timeout)
// Forward declare root types
namespace System::Threading {
class Timeout;
}
// Write type traits
MARK_REF_T(::System::Threading::Timeout*);
DEFINE_IL2CPP_CLASS(::System::Threading::Timeout*, "System.Threading", "Timeout");
// Dependencies System.Object, System.TimeSpan
namespace System::Threading {
// Is value type: false
// CS Name: System.Threading.Timeout
class CORDL_TYPE Timeout : public ::System::Object {
public:
  // Declarations
  /// @brief Field InfiniteTimeSpan, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF_InfiniteTimeSpan, put = setStaticF_InfiniteTimeSpan)) ::System::TimeSpan InfiniteTimeSpan;

  static inline ::System::TimeSpan getStaticF_InfiniteTimeSpan();

  static inline void setStaticF_InfiniteTimeSpan(::System::TimeSpan value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr Timeout();

public:
  // Ctor Parameters [CppParam { name: "", ty: "Timeout", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  Timeout(Timeout&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "Timeout", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  Timeout(Timeout const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 2686 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::System::Threading::Timeout) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System::Threading
