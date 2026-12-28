#pragma once
// IWYU pragma private; include "GlobalNamespace/BeatmapDataCallbackWrapper.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
#include "beatsaber-hook/arrayw.hpp"
#include <cmath>
#include <cstdint>
CORDL_MODULE_EXPORT(BeatmapDataCallbackWrapper)
namespace GlobalNamespace {
class BeatmapDataItem;
}
namespace System {
class Type;
}
// Forward declare root types
namespace GlobalNamespace {
class BeatmapDataCallbackWrapper;
}
// Write type traits
MARK_REF_T(::GlobalNamespace::BeatmapDataCallbackWrapper*);
DEFINE_IL2CPP_CLASS(::GlobalNamespace::BeatmapDataCallbackWrapper*, "", "BeatmapDataCallbackWrapper");
// Dependencies System.Object
namespace GlobalNamespace {
// Is value type: false
// CS Name: BeatmapDataCallbackWrapper
class CORDL_TYPE BeatmapDataCallbackWrapper : public ::System::Object {
public:
  // Declarations
  /// @brief Field BasicBeatmapEventType, offset 0x10, size 0x8
  __declspec(property(get = __cordl_internal_get_BasicBeatmapEventType, put = __cordl_internal_set_BasicBeatmapEventType)) ::System::Type* BasicBeatmapEventType;

  /// @brief Field aheadTime, offset 0x1c, size 0x4
  __declspec(property(get = __cordl_internal_get_aheadTime, put = __cordl_internal_set_aheadTime)) float_t aheadTime;

  /// @brief Field basicBeatmapEventTypeId, offset 0x18, size 0x4
  __declspec(property(get = __cordl_internal_get_basicBeatmapEventTypeId, put = __cordl_internal_set_basicBeatmapEventTypeId)) int32_t basicBeatmapEventTypeId;

  /// @brief Field subtypeIdentifiers, offset 0x20, size 0x8
  __declspec(property(get = __cordl_internal_get_subtypeIdentifiers, put = __cordl_internal_set_subtypeIdentifiers)) ::ArrayW<int32_t> subtypeIdentifiers;

  /// @brief Method CallCallback, addr 0x0, size 0xffffffffffffffff, virtual true, abstract: true, final false
  inline void CallCallback(::GlobalNamespace::BeatmapDataItem* beatmapData);

  static inline ::GlobalNamespace::BeatmapDataCallbackWrapper* New_ctor(float_t aheadTime, ::System::Type* BasicBeatmapEventType, /* [ParamArray] */ ::ArrayW<int32_t> subtypeIdentifiers);

  constexpr ::System::Type* const& __cordl_internal_get_BasicBeatmapEventType() const;

  constexpr ::System::Type*& __cordl_internal_get_BasicBeatmapEventType();

  constexpr float_t const& __cordl_internal_get_aheadTime() const;

  constexpr float_t& __cordl_internal_get_aheadTime();

  constexpr int32_t const& __cordl_internal_get_basicBeatmapEventTypeId() const;

  constexpr int32_t& __cordl_internal_get_basicBeatmapEventTypeId();

  constexpr ::ArrayW<int32_t> const& __cordl_internal_get_subtypeIdentifiers() const;

  constexpr ::ArrayW<int32_t>& __cordl_internal_get_subtypeIdentifiers();

  constexpr void __cordl_internal_set_BasicBeatmapEventType(::System::Type* value);

  constexpr void __cordl_internal_set_aheadTime(float_t value);

  constexpr void __cordl_internal_set_basicBeatmapEventTypeId(int32_t value);

  constexpr void __cordl_internal_set_subtypeIdentifiers(::ArrayW<int32_t> value);

  /// @brief Method .ctor, addr 0x5cfbfac, size 0x8c, virtual false, abstract: false, final false
  inline void _ctor(float_t aheadTime, ::System::Type* BasicBeatmapEventType, /* [ParamArray] */ ::ArrayW<int32_t> subtypeIdentifiers);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr BeatmapDataCallbackWrapper();

public:
  // Ctor Parameters [CppParam { name: "", ty: "BeatmapDataCallbackWrapper", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  BeatmapDataCallbackWrapper(BeatmapDataCallbackWrapper&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "BeatmapDataCallbackWrapper", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  BeatmapDataCallbackWrapper(BeatmapDataCallbackWrapper const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 5739 };

  /// @brief Field BasicBeatmapEventType, offset: 0x10, size: 0x8, def value: None
  ::System::Type* ___BasicBeatmapEventType;

  /// @brief Field basicBeatmapEventTypeId, offset: 0x18, size: 0x4, def value: None
  int32_t ___basicBeatmapEventTypeId;

  /// @brief Field aheadTime, offset: 0x1c, size: 0x4, def value: None
  float_t ___aheadTime;

  /// @brief Field subtypeIdentifiers, offset: 0x20, size: 0x8, def value: None
  ::ArrayW<int32_t> ___subtypeIdentifiers;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::GlobalNamespace::BeatmapDataCallbackWrapper, ___BasicBeatmapEventType) == 0x10, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::BeatmapDataCallbackWrapper, ___basicBeatmapEventTypeId) == 0x18, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::BeatmapDataCallbackWrapper, ___aheadTime) == 0x1c, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::BeatmapDataCallbackWrapper, ___subtypeIdentifiers) == 0x20, "Offset mismatch!");

static_assert(sizeof(::GlobalNamespace::BeatmapDataCallbackWrapper) == 0x28, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
