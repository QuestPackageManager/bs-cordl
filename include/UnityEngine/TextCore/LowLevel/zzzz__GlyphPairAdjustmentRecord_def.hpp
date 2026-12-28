#pragma once
// IWYU pragma private; include "UnityEngine/TextCore/LowLevel/GlyphPairAdjustmentRecord.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "UnityEngine/TextCore/LowLevel/zzzz__FontFeatureLookupFlags_def.hpp"
#include "UnityEngine/TextCore/LowLevel/zzzz__GlyphAdjustmentRecord_def.hpp"
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(GlyphPairAdjustmentRecord)
namespace System {
template <typename T> class IEquatable_1;
}
namespace System {
class Object;
}
namespace UnityEngine::TextCore::LowLevel {
struct FontFeatureLookupFlags;
}
namespace UnityEngine::TextCore::LowLevel {
struct GlyphAdjustmentRecord;
}
// Forward declare root types
namespace UnityEngine::TextCore::LowLevel {
struct GlyphPairAdjustmentRecord;
}
// Write type traits
MARK_VAL_T(::UnityEngine::TextCore::LowLevel::GlyphPairAdjustmentRecord);
DEFINE_IL2CPP_CLASS(::UnityEngine::TextCore::LowLevel::GlyphPairAdjustmentRecord, "UnityEngine.TextCore.LowLevel", "GlyphPairAdjustmentRecord");
// [DebuggerDisplay("First glyphIndex = {m_FirstAdjustmentRecord.m_GlyphIndex},  Second glyphIndex = {m_SecondAdjustmentRecord.m_GlyphIndex}")]
// [UsedByNativeCode]
// Dependencies UnityEngine.TextCore.LowLevel.FontFeatureLookupFlags, UnityEngine.TextCore.LowLevel.GlyphAdjustmentRecord
namespace UnityEngine::TextCore::LowLevel {
// Is value type: true
// CS Name: UnityEngine.TextCore.LowLevel.GlyphPairAdjustmentRecord
struct CORDL_TYPE GlyphPairAdjustmentRecord {
public:
  // Declarations
  __declspec(property(get = get_featureLookupFlags)) ::UnityEngine::TextCore::LowLevel::FontFeatureLookupFlags featureLookupFlags;

  __declspec(property(get = get_firstAdjustmentRecord, put = set_firstAdjustmentRecord)) ::UnityEngine::TextCore::LowLevel::GlyphAdjustmentRecord firstAdjustmentRecord;

  __declspec(property(get = get_secondAdjustmentRecord)) ::UnityEngine::TextCore::LowLevel::GlyphAdjustmentRecord secondAdjustmentRecord;

  /// @brief Convert operator to "::System::IEquatable_1<::UnityEngine::TextCore::LowLevel::GlyphPairAdjustmentRecord>"
  constexpr operator ::System::IEquatable_1<::UnityEngine::TextCore::LowLevel::GlyphPairAdjustmentRecord>*();

  /// [ExcludeFromDocs]
  /// @brief Method Equals, addr 0x7045308, size 0x78, virtual true, abstract: false, final false
  inline bool Equals(::System::Object* obj);

  /// [ExcludeFromDocs]
  /// @brief Method Equals, addr 0x7045380, size 0x9c, virtual true, abstract: false, final true
  inline bool Equals(::UnityEngine::TextCore::LowLevel::GlyphPairAdjustmentRecord other);

  /// [ExcludeFromDocs]
  /// @brief Method GetHashCode, addr 0x704529c, size 0x6c, virtual true, abstract: false, final false
  inline int32_t GetHashCode();

  /// @brief Method .ctor, addr 0x7045278, size 0x24, virtual false, abstract: false, final false
  inline void _ctor(::UnityEngine::TextCore::LowLevel::GlyphAdjustmentRecord firstAdjustmentRecord, ::UnityEngine::TextCore::LowLevel::GlyphAdjustmentRecord secondAdjustmentRecord);

  /// @brief Method get_featureLookupFlags, addr 0x7045270, size 0x8, virtual false, abstract: false, final false
  inline ::UnityEngine::TextCore::LowLevel::FontFeatureLookupFlags get_featureLookupFlags();

  /// @brief Method get_firstAdjustmentRecord, addr 0x7045234, size 0x14, virtual false, abstract: false, final false
  inline ::UnityEngine::TextCore::LowLevel::GlyphAdjustmentRecord get_firstAdjustmentRecord();

  /// @brief Method get_secondAdjustmentRecord, addr 0x704525c, size 0x14, virtual false, abstract: false, final false
  inline ::UnityEngine::TextCore::LowLevel::GlyphAdjustmentRecord get_secondAdjustmentRecord();

  /// @brief Convert to "::System::IEquatable_1<::UnityEngine::TextCore::LowLevel::GlyphPairAdjustmentRecord>"
  constexpr ::System::IEquatable_1<::UnityEngine::TextCore::LowLevel::GlyphPairAdjustmentRecord>* i___System__IEquatable_1___UnityEngine__TextCore__LowLevel__GlyphPairAdjustmentRecord_();

  /// @brief Method set_firstAdjustmentRecord, addr 0x7045248, size 0x14, virtual false, abstract: false, final false
  inline void set_firstAdjustmentRecord(::UnityEngine::TextCore::LowLevel::GlyphAdjustmentRecord value);

  // Ctor Parameters []
  // @brief default ctor
  constexpr GlyphPairAdjustmentRecord();

  // Ctor Parameters [CppParam { name: "m_FirstAdjustmentRecord", ty: "::UnityEngine::TextCore::LowLevel::GlyphAdjustmentRecord", modifiers: "", def_value: None, comment: None }, CppParam { name:
  // "m_SecondAdjustmentRecord", ty: "::UnityEngine::TextCore::LowLevel::GlyphAdjustmentRecord", modifiers: "", def_value: None, comment: None }, CppParam { name: "m_FeatureLookupFlags", ty:
  // "::UnityEngine::TextCore::LowLevel::FontFeatureLookupFlags", modifiers: "", def_value: None, comment: None }]
  constexpr GlyphPairAdjustmentRecord(::UnityEngine::TextCore::LowLevel::GlyphAdjustmentRecord m_FirstAdjustmentRecord,
                                      ::UnityEngine::TextCore::LowLevel::GlyphAdjustmentRecord m_SecondAdjustmentRecord,
                                      ::UnityEngine::TextCore::LowLevel::FontFeatureLookupFlags m_FeatureLookupFlags) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 22979 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x2c };

  /// [SerializeField]
  /// [NativeName("firstAdjustmentRecord")]
  /// @brief Field m_FirstAdjustmentRecord, offset: 0x0, size: 0x14, def value: None
  ::UnityEngine::TextCore::LowLevel::GlyphAdjustmentRecord m_FirstAdjustmentRecord;

  /// [SerializeField]
  /// [NativeName("secondAdjustmentRecord")]
  /// @brief Field m_SecondAdjustmentRecord, offset: 0x14, size: 0x14, def value: None
  ::UnityEngine::TextCore::LowLevel::GlyphAdjustmentRecord m_SecondAdjustmentRecord;

  /// [SerializeField]
  /// @brief Field m_FeatureLookupFlags, offset: 0x28, size: 0x4, def value: None
  ::UnityEngine::TextCore::LowLevel::FontFeatureLookupFlags m_FeatureLookupFlags;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::TextCore::LowLevel::GlyphPairAdjustmentRecord, m_FirstAdjustmentRecord) == 0x0, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::TextCore::LowLevel::GlyphPairAdjustmentRecord, m_SecondAdjustmentRecord) == 0x14, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::TextCore::LowLevel::GlyphPairAdjustmentRecord, m_FeatureLookupFlags) == 0x28, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::TextCore::LowLevel::GlyphPairAdjustmentRecord) == 0x2c, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::TextCore::LowLevel
