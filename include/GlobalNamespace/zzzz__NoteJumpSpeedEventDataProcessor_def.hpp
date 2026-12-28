#pragma once
// IWYU pragma private; include "GlobalNamespace/NoteJumpSpeedEventDataProcessor.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "GlobalNamespace/zzzz__BeatmapEventDataProcessor_1_def.hpp"
CORDL_MODULE_EXPORT(NoteJumpSpeedEventDataProcessor)
namespace GlobalNamespace {
class BeatmapDataItem;
}
namespace GlobalNamespace {
class NoteJumpSpeedEventData;
}
namespace System::Collections::Generic {
template <typename T> class LinkedListNode_1;
}
// Forward declare root types
namespace GlobalNamespace {
class NoteJumpSpeedEventDataProcessor;
}
// Write type traits
MARK_REF_T(::GlobalNamespace::NoteJumpSpeedEventDataProcessor*);
DEFINE_IL2CPP_CLASS(::GlobalNamespace::NoteJumpSpeedEventDataProcessor*, "", "NoteJumpSpeedEventDataProcessor");
// Dependencies BeatmapEventDataProcessor`1<T>
namespace GlobalNamespace {
// Is value type: false
// CS Name: NoteJumpSpeedEventDataProcessor
class CORDL_TYPE NoteJumpSpeedEventDataProcessor : public ::GlobalNamespace::BeatmapEventDataProcessor_1<::GlobalNamespace::NoteJumpSpeedEventData*> {
public:
  // Declarations
  static inline ::GlobalNamespace::NoteJumpSpeedEventDataProcessor* New_ctor();

  /// @brief Method ProcessBeforeDeleteEventDataInternal, addr 0x34efb88, size 0xe4, virtual true, abstract: false, final false
  inline void ProcessBeforeDeleteEventDataInternal(::System::Collections::Generic::LinkedListNode_1<::GlobalNamespace::BeatmapDataItem*>* nodeToDelete);

  /// @brief Method ProcessInsertedEventDataInternal, addr 0x34efa94, size 0xf4, virtual true, abstract: false, final false
  inline void ProcessInsertedEventDataInternal(::System::Collections::Generic::LinkedListNode_1<::GlobalNamespace::BeatmapDataItem*>* insertedNode);

  /// @brief Method .ctor, addr 0x34efc6c, size 0x3c, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr NoteJumpSpeedEventDataProcessor();

public:
  // Ctor Parameters [CppParam { name: "", ty: "NoteJumpSpeedEventDataProcessor", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  NoteJumpSpeedEventDataProcessor(NoteJumpSpeedEventDataProcessor&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "NoteJumpSpeedEventDataProcessor", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  NoteJumpSpeedEventDataProcessor(NoteJumpSpeedEventDataProcessor const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 21888 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::GlobalNamespace::NoteJumpSpeedEventDataProcessor) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
