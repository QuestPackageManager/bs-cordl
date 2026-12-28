#pragma once
// IWYU pragma private; include "BeatSaber/AvatarCore/StaticAvatarVisualDataProvider.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "GlobalNamespace/zzzz__MultiplayerAvatarsData_def.hpp"
#include "System/zzzz__Object_def.hpp"
CORDL_MODULE_EXPORT(StaticAvatarVisualDataProvider)
namespace BeatSaber::AvatarCore {
class IAvatarVisualDataProvider;
}
namespace GlobalNamespace {
struct MultiplayerAvatarsData;
}
namespace System {
template <typename T> class Action_1;
}
// Forward declare root types
namespace BeatSaber::AvatarCore {
class StaticAvatarVisualDataProvider;
}
// Write type traits
MARK_REF_T(::BeatSaber::AvatarCore::StaticAvatarVisualDataProvider*);
DEFINE_IL2CPP_CLASS(::BeatSaber::AvatarCore::StaticAvatarVisualDataProvider*, "BeatSaber.AvatarCore", "StaticAvatarVisualDataProvider");
// Dependencies MultiplayerAvatarsData, System.Object
namespace BeatSaber::AvatarCore {
// Is value type: false
// CS Name: BeatSaber.AvatarCore.StaticAvatarVisualDataProvider
class CORDL_TYPE StaticAvatarVisualDataProvider : public ::System::Object {
public:
  // Declarations
  /// @brief Field _avatarsData, offset 0x10, size 0x18
  __declspec(property(get = __cordl_internal_get__avatarsData, put = __cordl_internal_set__avatarsData)) ::GlobalNamespace::MultiplayerAvatarsData _avatarsData;

  __declspec(property(get = get_avatarsData)) ::GlobalNamespace::MultiplayerAvatarsData avatarsData;

  __declspec(property(get = get_isVisualDataResolved)) bool isVisualDataResolved;

  /// @brief Convert operator to "::BeatSaber::AvatarCore::IAvatarVisualDataProvider"
  constexpr operator ::BeatSaber::AvatarCore::IAvatarVisualDataProvider*() noexcept;

  static inline ::BeatSaber::AvatarCore::StaticAvatarVisualDataProvider* New_ctor(::GlobalNamespace::MultiplayerAvatarsData avatarsData);

  constexpr ::GlobalNamespace::MultiplayerAvatarsData const& __cordl_internal_get__avatarsData() const;

  constexpr ::GlobalNamespace::MultiplayerAvatarsData& __cordl_internal_get__avatarsData();

  constexpr void __cordl_internal_set__avatarsData(::GlobalNamespace::MultiplayerAvatarsData value);

  /// @brief Method .ctor, addr 0x350ec0c, size 0x14, virtual false, abstract: false, final false
  inline void _ctor(::GlobalNamespace::MultiplayerAvatarsData avatarsData);

  /// @brief Method add_visualDataDidChangeEvent, addr 0x350ec04, size 0x4, virtual true, abstract: false, final true
  inline void add_visualDataDidChangeEvent(::System::Action_1<::GlobalNamespace::MultiplayerAvatarsData>* value);

  /// @brief Method get_avatarsData, addr 0x350ebe8, size 0x14, virtual true, abstract: false, final true
  inline ::GlobalNamespace::MultiplayerAvatarsData get_avatarsData();

  /// @brief Method get_isVisualDataResolved, addr 0x350ebfc, size 0x8, virtual true, abstract: false, final true
  inline bool get_isVisualDataResolved();

  /// @brief Convert to "::BeatSaber::AvatarCore::IAvatarVisualDataProvider"
  constexpr ::BeatSaber::AvatarCore::IAvatarVisualDataProvider* i___BeatSaber__AvatarCore__IAvatarVisualDataProvider() noexcept;

  /// @brief Method remove_visualDataDidChangeEvent, addr 0x350ec08, size 0x4, virtual true, abstract: false, final true
  inline void remove_visualDataDidChangeEvent(::System::Action_1<::GlobalNamespace::MultiplayerAvatarsData>* value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr StaticAvatarVisualDataProvider();

public:
  // Ctor Parameters [CppParam { name: "", ty: "StaticAvatarVisualDataProvider", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  StaticAvatarVisualDataProvider(StaticAvatarVisualDataProvider&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "StaticAvatarVisualDataProvider", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  StaticAvatarVisualDataProvider(StaticAvatarVisualDataProvider const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 22372 };

  /// @brief Field _avatarsData, offset: 0x10, size: 0x18, def value: None
  ::GlobalNamespace::MultiplayerAvatarsData ____avatarsData;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::BeatSaber::AvatarCore::StaticAvatarVisualDataProvider, ____avatarsData) == 0x10, "Offset mismatch!");

static_assert(sizeof(::BeatSaber::AvatarCore::StaticAvatarVisualDataProvider) == 0x28, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace BeatSaber::AvatarCore
