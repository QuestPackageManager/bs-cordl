#pragma once
// IWYU pragma private; include "Oculus/Platform/MessageWithLivestreamingVideoStats.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "Oculus/Platform/zzzz__Message_1_def.hpp"
CORDL_MODULE_EXPORT(MessageWithLivestreamingVideoStats)
namespace Oculus::Platform::Models {
class LivestreamingVideoStats;
}
namespace System {
struct IntPtr;
}
// Forward declare root types
namespace Oculus::Platform {
class MessageWithLivestreamingVideoStats;
}
// Write type traits
MARK_REF_T(::Oculus::Platform::MessageWithLivestreamingVideoStats*);
DEFINE_IL2CPP_CLASS(::Oculus::Platform::MessageWithLivestreamingVideoStats*, "Oculus.Platform", "MessageWithLivestreamingVideoStats");
// Dependencies Oculus.Platform.Message`1<T>
namespace Oculus::Platform {
// Is value type: false
// CS Name: Oculus.Platform.MessageWithLivestreamingVideoStats
class CORDL_TYPE MessageWithLivestreamingVideoStats : public ::Oculus::Platform::Message_1<::Oculus::Platform::Models::LivestreamingVideoStats*> {
public:
  // Declarations
  /// @brief Method GetDataFromMessage, addr 0x6219724, size 0x9c, virtual true, abstract: false, final false
  inline ::Oculus::Platform::Models::LivestreamingVideoStats* GetDataFromMessage(::System::IntPtr c_message);

  /// @brief Method GetLivestreamingVideoStats, addr 0x62196e0, size 0x44, virtual true, abstract: false, final false
  inline ::Oculus::Platform::Models::LivestreamingVideoStats* GetLivestreamingVideoStats();

  static inline ::Oculus::Platform::MessageWithLivestreamingVideoStats* New_ctor(::System::IntPtr c_message);

  /// @brief Method .ctor, addr 0x6219684, size 0x5c, virtual false, abstract: false, final false
  inline void _ctor(::System::IntPtr c_message);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr MessageWithLivestreamingVideoStats();

public:
  // Ctor Parameters [CppParam { name: "", ty: "MessageWithLivestreamingVideoStats", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  MessageWithLivestreamingVideoStats(MessageWithLivestreamingVideoStats&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "MessageWithLivestreamingVideoStats", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  MessageWithLivestreamingVideoStats(MessageWithLivestreamingVideoStats const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 18471 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::Oculus::Platform::MessageWithLivestreamingVideoStats) == 0x30, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Oculus::Platform
