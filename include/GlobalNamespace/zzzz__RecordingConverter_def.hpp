#pragma once
// IWYU pragma private; include "GlobalNamespace/RecordingConverter.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
#include "beatsaber-hook/stringw.hpp"
CORDL_MODULE_EXPORT(RecordingConverter)
namespace GlobalNamespace {
class IBeatSaberLogger;
}
namespace GlobalNamespace {
class PosesRecordingData;
}
// Forward declare root types
namespace GlobalNamespace {
class RecordingConverter;
}
// Write type traits
MARK_REF_T(::GlobalNamespace::RecordingConverter*);
DEFINE_IL2CPP_CLASS(::GlobalNamespace::RecordingConverter*, "", "RecordingConverter");
// Dependencies System.Object
namespace GlobalNamespace {
// Is value type: false
// CS Name: RecordingConverter
class CORDL_TYPE RecordingConverter : public ::System::Object {
public:
  // Declarations
  /// @brief Field _logger, offset 0x10, size 0x8
  __declspec(property(get = __cordl_internal_get__logger, put = __cordl_internal_set__logger)) ::GlobalNamespace::IBeatSaberLogger* _logger;

  static inline ::GlobalNamespace::RecordingConverter* New_ctor(/* [Inject(Id = "RecordingTool")] */ ::GlobalNamespace::IBeatSaberLogger* logger);

  /// @brief Method SaveToOldFormat, addr 0x5d26288, size 0x100, virtual false, abstract: false, final false
  inline void SaveToOldFormat(::StringW path, ::GlobalNamespace::PosesRecordingData* data);

  constexpr ::GlobalNamespace::IBeatSaberLogger* const& __cordl_internal_get__logger() const;

  constexpr ::GlobalNamespace::IBeatSaberLogger*& __cordl_internal_get__logger();

  constexpr void __cordl_internal_set__logger(::GlobalNamespace::IBeatSaberLogger* value);

  /// @brief Method .ctor, addr 0x5d25184, size 0x8, virtual false, abstract: false, final false
  inline void _ctor(/* [Inject(Id = "RecordingTool")] */ ::GlobalNamespace::IBeatSaberLogger* logger);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr RecordingConverter();

public:
  // Ctor Parameters [CppParam { name: "", ty: "RecordingConverter", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  RecordingConverter(RecordingConverter&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "RecordingConverter", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  RecordingConverter(RecordingConverter const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 6711 };

  /// @brief Field _logger, offset: 0x10, size: 0x8, def value: None
  ::GlobalNamespace::IBeatSaberLogger* ____logger;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::GlobalNamespace::RecordingConverter, ____logger) == 0x10, "Offset mismatch!");

static_assert(sizeof(::GlobalNamespace::RecordingConverter) == 0x18, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
