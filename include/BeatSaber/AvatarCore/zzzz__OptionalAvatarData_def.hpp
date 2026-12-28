#pragma once
// IWYU pragma private; include "BeatSaber/AvatarCore/OptionalAvatarData.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "beatsaber-hook/arrayw.hpp"
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(OptionalAvatarData)
namespace System {
template <typename T> class IEquatable_1;
}
// Forward declare root types
namespace BeatSaber::AvatarCore {
struct OptionalAvatarData;
}
// Write type traits
MARK_VAL_T(::BeatSaber::AvatarCore::OptionalAvatarData);
DEFINE_IL2CPP_CLASS(::BeatSaber::AvatarCore::OptionalAvatarData, "BeatSaber.AvatarCore", "OptionalAvatarData");
// Dependencies
namespace BeatSaber::AvatarCore {
// Is value type: true
// CS Name: BeatSaber.AvatarCore.OptionalAvatarData
struct CORDL_TYPE OptionalAvatarData {
public:
  // Declarations
  /// @brief Convert operator to "::System::IEquatable_1<::BeatSaber::AvatarCore::OptionalAvatarData>"
  constexpr operator ::System::IEquatable_1<::BeatSaber::AvatarCore::OptionalAvatarData>*();

  /// @brief Method Equals, addr 0x350da34, size 0xbc, virtual true, abstract: false, final true
  inline bool Equals(::BeatSaber::AvatarCore::OptionalAvatarData other);

  /// @brief Convert to "::System::IEquatable_1<::BeatSaber::AvatarCore::OptionalAvatarData>"
  constexpr ::System::IEquatable_1<::BeatSaber::AvatarCore::OptionalAvatarData>* i___System__IEquatable_1___BeatSaber__AvatarCore__OptionalAvatarData_();

  // Ctor Parameters []
  // @brief default ctor
  constexpr OptionalAvatarData();

  // Ctor Parameters [CppParam { name: "dataType", ty: "uint32_t", modifiers: "", def_value: None, comment: None }, CppParam { name: "length", ty: "int32_t", modifiers: "", def_value: None, comment:
  // None }, CppParam { name: "data", ty: "::ArrayW<uint8_t>", modifiers: "", def_value: None, comment: None }]
  constexpr OptionalAvatarData(uint32_t dataType, int32_t length, ::ArrayW<uint8_t> data) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 22368 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x10 };

  /// @brief Field kMaxDataSize offset 0xffffffff size 0x4
  static constexpr int32_t kMaxDataSize{ static_cast<int32_t>(0x800) };

  /// @brief Field dataType, offset: 0x0, size: 0x4, def value: None
  uint32_t dataType;

  /// @brief Field length, offset: 0x4, size: 0x4, def value: None
  int32_t length;

  /// @brief Field data, offset: 0x8, size: 0x8, def value: None
  ::ArrayW<uint8_t> data;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::BeatSaber::AvatarCore::OptionalAvatarData, dataType) == 0x0, "Offset mismatch!");

static_assert(offsetof(::BeatSaber::AvatarCore::OptionalAvatarData, length) == 0x4, "Offset mismatch!");

static_assert(offsetof(::BeatSaber::AvatarCore::OptionalAvatarData, data) == 0x8, "Offset mismatch!");

static_assert(sizeof(::BeatSaber::AvatarCore::OptionalAvatarData) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace BeatSaber::AvatarCore
