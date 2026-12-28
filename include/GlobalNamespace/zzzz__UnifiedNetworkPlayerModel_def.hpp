#pragma once
// IWYU pragma private; include "GlobalNamespace/UnifiedNetworkPlayerModel.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "GlobalNamespace/zzzz__BeatmapLevelSelectionMask_def.hpp"
#include "GlobalNamespace/zzzz__GameplayServerConfiguration_def.hpp"
#include "GlobalNamespace/zzzz__INetworkPlayerModel_def.hpp"
#include "System/zzzz__Object_def.hpp"
#include "beatsaber-hook/stringw.hpp"
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(UnifiedNetworkPlayerModel)
namespace GlobalNamespace {
class BeatSaberConnectedPlayerManager;
}
namespace GlobalNamespace {
struct BeatmapLevelSelectionMask;
}
namespace GlobalNamespace {
class GameLiftNetworkPlayerModel;
}
namespace GlobalNamespace {
struct GameplayServerConfiguration;
}
namespace GlobalNamespace {
template <typename T> class INetworkPlayerModelPartyConfig_1;
}
namespace GlobalNamespace {
class INetworkPlayerModel;
}
namespace GlobalNamespace {
class INetworkPlayer;
}
namespace GlobalNamespace {
class IUnifiedNetworkPlayerModel;
}
namespace GlobalNamespace {
class LocalServerNetworkPlayerModel;
}
namespace GlobalNamespace {
struct UnifiedNetworkPlayerModel_ActiveNetworkPlayerModelType;
}
namespace GlobalNamespace {
class UnifiedNetworkPlayerModel_JoinMatchmakingPartyConfig;
}
namespace GlobalNamespace {
class UnifiedNetworkPlayerModel_StartClientPartyConfig;
}
namespace GlobalNamespace {
class UnifiedNetworkPlayerModel__get_otherPlayers_d__61;
}
namespace System::Collections::Generic {
template <typename T> class IEnumerable_1;
}
namespace System::Collections::Generic {
template <typename T> class IEnumerator_1;
}
namespace System::Collections {
class IEnumerable;
}
namespace System::Collections {
class IEnumerator;
}
namespace System {
template <typename T> class Action_1;
}
namespace System {
class Action;
}
namespace System {
class IDisposable;
}
namespace System {
class Object;
}
namespace Zenject {
class IInitializable;
}
// Forward declare root types
namespace GlobalNamespace {
struct UnifiedNetworkPlayerModel_ActiveNetworkPlayerModelType;
}
namespace GlobalNamespace {
class UnifiedNetworkPlayerModel;
}
namespace GlobalNamespace {
class UnifiedNetworkPlayerModel_JoinMatchmakingPartyConfig;
}
namespace GlobalNamespace {
class UnifiedNetworkPlayerModel_StartClientPartyConfig;
}
namespace GlobalNamespace {
class UnifiedNetworkPlayerModel__get_otherPlayers_d__61;
}
// Write type traits
MARK_VAL_T(::GlobalNamespace::UnifiedNetworkPlayerModel_ActiveNetworkPlayerModelType);
MARK_REF_T(::GlobalNamespace::UnifiedNetworkPlayerModel*);
MARK_REF_T(::GlobalNamespace::UnifiedNetworkPlayerModel_JoinMatchmakingPartyConfig*);
MARK_REF_T(::GlobalNamespace::UnifiedNetworkPlayerModel_StartClientPartyConfig*);
MARK_REF_T(::GlobalNamespace::UnifiedNetworkPlayerModel__get_otherPlayers_d__61*);
DEFINE_IL2CPP_CLASS(::GlobalNamespace::UnifiedNetworkPlayerModel_ActiveNetworkPlayerModelType, "", "UnifiedNetworkPlayerModel/ActiveNetworkPlayerModelType");
DEFINE_IL2CPP_CLASS(::GlobalNamespace::UnifiedNetworkPlayerModel*, "", "UnifiedNetworkPlayerModel");
DEFINE_IL2CPP_CLASS(::GlobalNamespace::UnifiedNetworkPlayerModel_JoinMatchmakingPartyConfig*, "", "UnifiedNetworkPlayerModel/JoinMatchmakingPartyConfig");
DEFINE_IL2CPP_CLASS(::GlobalNamespace::UnifiedNetworkPlayerModel_StartClientPartyConfig*, "", "UnifiedNetworkPlayerModel/StartClientPartyConfig");
DEFINE_IL2CPP_CLASS(::GlobalNamespace::UnifiedNetworkPlayerModel__get_otherPlayers_d__61*, "", "UnifiedNetworkPlayerModel/<get_otherPlayers>d__61");
// Dependencies
namespace GlobalNamespace {
// Is value type: true
// CS Name: UnifiedNetworkPlayerModel/ActiveNetworkPlayerModelType
struct CORDL_TYPE UnifiedNetworkPlayerModel_ActiveNetworkPlayerModelType {
public:
  // Declarations
  using __CORDL_BACKING_ENUM_TYPE = int32_t;

  /// @brief Nested struct __UnifiedNetworkPlayerModel_ActiveNetworkPlayerModelType_Unwrapped
  enum struct __UnifiedNetworkPlayerModel_ActiveNetworkPlayerModelType_Unwrapped : int32_t {
    __E_GameLift = static_cast<int32_t>(0x0),
    __E_LocalServer = static_cast<int32_t>(0x1),
  };

  /// @brief Conversion into unwrapped enum value
  constexpr operator __UnifiedNetworkPlayerModel_ActiveNetworkPlayerModelType_Unwrapped() const noexcept {
    return static_cast<__UnifiedNetworkPlayerModel_ActiveNetworkPlayerModelType_Unwrapped>(this->value__);
  }

  /// @brief Conversion into unwrapped enum value
  constexpr explicit operator int32_t() const noexcept {
    return static_cast<int32_t>(this->value__);
  }

  // Ctor Parameters []
  // @brief default ctor
  constexpr UnifiedNetworkPlayerModel_ActiveNetworkPlayerModelType();

  // Ctor Parameters [CppParam { name: "value__", ty: "int32_t", modifiers: "", def_value: None, comment: None }]
  constexpr UnifiedNetworkPlayerModel_ActiveNetworkPlayerModelType(int32_t value__) noexcept;

  /// @brief Field GameLift value: I32(0)
  static ::GlobalNamespace::UnifiedNetworkPlayerModel_ActiveNetworkPlayerModelType const GameLift;

  /// @brief Field LocalServer value: I32(1)
  static ::GlobalNamespace::UnifiedNetworkPlayerModel_ActiveNetworkPlayerModelType const LocalServer;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 22302 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x4 };

  /// @brief Field value__, offset: 0x0, size: 0x4, def value: None
  int32_t value__;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::GlobalNamespace::UnifiedNetworkPlayerModel_ActiveNetworkPlayerModelType, value__) == 0x0, "Offset mismatch!");

static_assert(sizeof(::GlobalNamespace::UnifiedNetworkPlayerModel_ActiveNetworkPlayerModelType) == 0x4, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
// Dependencies BeatmapLevelSelectionMask, GameplayServerConfiguration, System.Object
namespace GlobalNamespace {
// Is value type: false
// CS Name: UnifiedNetworkPlayerModel/JoinMatchmakingPartyConfig
class CORDL_TYPE UnifiedNetworkPlayerModel_JoinMatchmakingPartyConfig : public ::System::Object {
public:
  // Declarations
  /// @brief Field code, offset 0x58, size 0x8
  __declspec(property(get = __cordl_internal_get_code, put = __cordl_internal_set_code)) ::StringW code;

  /// @brief Field configuration, offset 0x38, size 0x18
  __declspec(property(get = __cordl_internal_get_configuration, put = __cordl_internal_set_configuration)) ::GlobalNamespace::GameplayServerConfiguration configuration;

  /// @brief Field secret, offset 0x50, size 0x8
  __declspec(property(get = __cordl_internal_get_secret, put = __cordl_internal_set_secret)) ::StringW secret;

  /// @brief Field selectionMask, offset 0x10, size 0x28
  __declspec(property(get = __cordl_internal_get_selectionMask, put = __cordl_internal_set_selectionMask)) ::GlobalNamespace::BeatmapLevelSelectionMask selectionMask;

  /// @brief Convert operator to "::GlobalNamespace::INetworkPlayerModelPartyConfig_1<::GlobalNamespace::UnifiedNetworkPlayerModel*>"
  constexpr operator ::GlobalNamespace::INetworkPlayerModelPartyConfig_1<::GlobalNamespace::UnifiedNetworkPlayerModel*>*() noexcept;

  static inline ::GlobalNamespace::UnifiedNetworkPlayerModel_JoinMatchmakingPartyConfig* New_ctor();

  constexpr ::StringW const& __cordl_internal_get_code() const;

  constexpr ::StringW& __cordl_internal_get_code();

  constexpr ::GlobalNamespace::GameplayServerConfiguration const& __cordl_internal_get_configuration() const;

  constexpr ::GlobalNamespace::GameplayServerConfiguration& __cordl_internal_get_configuration();

  constexpr ::StringW const& __cordl_internal_get_secret() const;

  constexpr ::StringW& __cordl_internal_get_secret();

  constexpr ::GlobalNamespace::BeatmapLevelSelectionMask const& __cordl_internal_get_selectionMask() const;

  constexpr ::GlobalNamespace::BeatmapLevelSelectionMask& __cordl_internal_get_selectionMask();

  constexpr void __cordl_internal_set_code(::StringW value);

  constexpr void __cordl_internal_set_configuration(::GlobalNamespace::GameplayServerConfiguration value);

  constexpr void __cordl_internal_set_secret(::StringW value);

  constexpr void __cordl_internal_set_selectionMask(::GlobalNamespace::BeatmapLevelSelectionMask value);

  /// @brief Method .ctor, addr 0x610f1a8, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

  /// @brief Convert to "::GlobalNamespace::INetworkPlayerModelPartyConfig_1<::GlobalNamespace::UnifiedNetworkPlayerModel*>"
  constexpr ::GlobalNamespace::INetworkPlayerModelPartyConfig_1<::GlobalNamespace::UnifiedNetworkPlayerModel*>*
  i___GlobalNamespace__INetworkPlayerModelPartyConfig_1___GlobalNamespace__UnifiedNetworkPlayerModel__() noexcept;

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr UnifiedNetworkPlayerModel_JoinMatchmakingPartyConfig();

public:
  // Ctor Parameters [CppParam { name: "", ty: "UnifiedNetworkPlayerModel_JoinMatchmakingPartyConfig", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  UnifiedNetworkPlayerModel_JoinMatchmakingPartyConfig(UnifiedNetworkPlayerModel_JoinMatchmakingPartyConfig&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "UnifiedNetworkPlayerModel_JoinMatchmakingPartyConfig", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  UnifiedNetworkPlayerModel_JoinMatchmakingPartyConfig(UnifiedNetworkPlayerModel_JoinMatchmakingPartyConfig const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 22303 };

  /// @brief Field selectionMask, offset: 0x10, size: 0x28, def value: None
  ::GlobalNamespace::BeatmapLevelSelectionMask ___selectionMask;

  /// @brief Field configuration, offset: 0x38, size: 0x18, def value: None
  ::GlobalNamespace::GameplayServerConfiguration ___configuration;

  /// @brief Field secret, offset: 0x50, size: 0x8, def value: None
  ::StringW ___secret;

  /// @brief Field code, offset: 0x58, size: 0x8, def value: None
  ::StringW ___code;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::GlobalNamespace::UnifiedNetworkPlayerModel_JoinMatchmakingPartyConfig, ___selectionMask) == 0x10, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::UnifiedNetworkPlayerModel_JoinMatchmakingPartyConfig, ___configuration) == 0x38, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::UnifiedNetworkPlayerModel_JoinMatchmakingPartyConfig, ___secret) == 0x50, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::UnifiedNetworkPlayerModel_JoinMatchmakingPartyConfig, ___code) == 0x58, "Offset mismatch!");

static_assert(sizeof(::GlobalNamespace::UnifiedNetworkPlayerModel_JoinMatchmakingPartyConfig) == 0x60, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
// Dependencies BeatmapLevelSelectionMask, GameplayServerConfiguration, System.Object
namespace GlobalNamespace {
// Is value type: false
// CS Name: UnifiedNetworkPlayerModel/StartClientPartyConfig
class CORDL_TYPE UnifiedNetworkPlayerModel_StartClientPartyConfig : public ::System::Object {
public:
  // Declarations
  /// @brief Field configuration, offset 0x38, size 0x18
  __declspec(property(get = __cordl_internal_get_configuration, put = __cordl_internal_set_configuration)) ::GlobalNamespace::GameplayServerConfiguration configuration;

  /// @brief Field selectionMask, offset 0x10, size 0x28
  __declspec(property(get = __cordl_internal_get_selectionMask, put = __cordl_internal_set_selectionMask)) ::GlobalNamespace::BeatmapLevelSelectionMask selectionMask;

  /// @brief Convert operator to "::GlobalNamespace::INetworkPlayerModelPartyConfig_1<::GlobalNamespace::UnifiedNetworkPlayerModel*>"
  constexpr operator ::GlobalNamespace::INetworkPlayerModelPartyConfig_1<::GlobalNamespace::UnifiedNetworkPlayerModel*>*() noexcept;

  static inline ::GlobalNamespace::UnifiedNetworkPlayerModel_StartClientPartyConfig* New_ctor();

  constexpr ::GlobalNamespace::GameplayServerConfiguration const& __cordl_internal_get_configuration() const;

  constexpr ::GlobalNamespace::GameplayServerConfiguration& __cordl_internal_get_configuration();

  constexpr ::GlobalNamespace::BeatmapLevelSelectionMask const& __cordl_internal_get_selectionMask() const;

  constexpr ::GlobalNamespace::BeatmapLevelSelectionMask& __cordl_internal_get_selectionMask();

  constexpr void __cordl_internal_set_configuration(::GlobalNamespace::GameplayServerConfiguration value);

  constexpr void __cordl_internal_set_selectionMask(::GlobalNamespace::BeatmapLevelSelectionMask value);

  /// @brief Method .ctor, addr 0x610ee90, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

  /// @brief Convert to "::GlobalNamespace::INetworkPlayerModelPartyConfig_1<::GlobalNamespace::UnifiedNetworkPlayerModel*>"
  constexpr ::GlobalNamespace::INetworkPlayerModelPartyConfig_1<::GlobalNamespace::UnifiedNetworkPlayerModel*>*
  i___GlobalNamespace__INetworkPlayerModelPartyConfig_1___GlobalNamespace__UnifiedNetworkPlayerModel__() noexcept;

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr UnifiedNetworkPlayerModel_StartClientPartyConfig();

public:
  // Ctor Parameters [CppParam { name: "", ty: "UnifiedNetworkPlayerModel_StartClientPartyConfig", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  UnifiedNetworkPlayerModel_StartClientPartyConfig(UnifiedNetworkPlayerModel_StartClientPartyConfig&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "UnifiedNetworkPlayerModel_StartClientPartyConfig", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  UnifiedNetworkPlayerModel_StartClientPartyConfig(UnifiedNetworkPlayerModel_StartClientPartyConfig const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 22304 };

  /// @brief Field selectionMask, offset: 0x10, size: 0x28, def value: None
  ::GlobalNamespace::BeatmapLevelSelectionMask ___selectionMask;

  /// @brief Field configuration, offset: 0x38, size: 0x18, def value: None
  ::GlobalNamespace::GameplayServerConfiguration ___configuration;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::GlobalNamespace::UnifiedNetworkPlayerModel_StartClientPartyConfig, ___selectionMask) == 0x10, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::UnifiedNetworkPlayerModel_StartClientPartyConfig, ___configuration) == 0x38, "Offset mismatch!");

static_assert(sizeof(::GlobalNamespace::UnifiedNetworkPlayerModel_StartClientPartyConfig) == 0x50, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
// [CompilerGenerated]
// Dependencies System.Object
namespace GlobalNamespace {
// Is value type: false
// CS Name: UnifiedNetworkPlayerModel/<get_otherPlayers>d__61
class CORDL_TYPE UnifiedNetworkPlayerModel__get_otherPlayers_d__61 : public ::System::Object {
public:
  // Declarations
  __declspec(property(get = System_Collections_Generic_IEnumerator_INetworkPlayer__get_Current)) ::GlobalNamespace::INetworkPlayer* System_Collections_Generic_IEnumerator_INetworkPlayer__Current;

  __declspec(property(get = System_Collections_IEnumerator_get_Current)) ::System::Object* System_Collections_IEnumerator_Current;

  /// @brief Field <>1__state, offset 0x10, size 0x4
  __declspec(property(get = __cordl_internal_get___1__state, put = __cordl_internal_set___1__state)) int32_t __1__state;

  /// @brief Field <>2__current, offset 0x18, size 0x8
  __declspec(property(get = __cordl_internal_get___2__current, put = __cordl_internal_set___2__current)) ::GlobalNamespace::INetworkPlayer* __2__current;

  /// @brief Field <>4__this, offset 0x28, size 0x8
  __declspec(property(get = __cordl_internal_get___4__this, put = __cordl_internal_set___4__this)) ::GlobalNamespace::UnifiedNetworkPlayerModel* __4__this;

  /// @brief Field <>7__wrap1, offset 0x30, size 0x8
  __declspec(property(get = __cordl_internal_get___7__wrap1, put = __cordl_internal_set___7__wrap1)) ::System::Collections::Generic::IEnumerator_1<::GlobalNamespace::INetworkPlayer*>* __7__wrap1;

  /// @brief Field <>l__initialThreadId, offset 0x20, size 0x4
  __declspec(property(get = __cordl_internal_get___l__initialThreadId, put = __cordl_internal_set___l__initialThreadId)) int32_t __l__initialThreadId;

  /// @brief Convert operator to "::System::Collections::Generic::IEnumerable_1<::GlobalNamespace::INetworkPlayer*>"
  constexpr operator ::System::Collections::Generic::IEnumerable_1<::GlobalNamespace::INetworkPlayer*>*() noexcept;

  /// @brief Convert operator to "::System::Collections::Generic::IEnumerator_1<::GlobalNamespace::INetworkPlayer*>"
  constexpr operator ::System::Collections::Generic::IEnumerator_1<::GlobalNamespace::INetworkPlayer*>*() noexcept;

  /// @brief Convert operator to "::System::Collections::IEnumerable"
  constexpr operator ::System::Collections::IEnumerable*() noexcept;

  /// @brief Convert operator to "::System::Collections::IEnumerator"
  constexpr operator ::System::Collections::IEnumerator*() noexcept;

  /// @brief Convert operator to "::System::IDisposable"
  constexpr operator ::System::IDisposable*() noexcept;

  /// @brief Method MoveNext, addr 0x610f1c8, size 0x340, virtual true, abstract: false, final true
  inline bool MoveNext();

  /// @brief [DebuggerHidden]
  static inline ::GlobalNamespace::UnifiedNetworkPlayerModel__get_otherPlayers_d__61* New_ctor(int32_t __1__state);

  /// [DebuggerHidden]
  /// @brief Method System.Collections.Generic.IEnumerable<INetworkPlayer>.GetEnumerator, addr 0x610f604, size 0x98, virtual true, abstract: false, final true
  inline ::System::Collections::Generic::IEnumerator_1<::GlobalNamespace::INetworkPlayer*>* System_Collections_Generic_IEnumerable_INetworkPlayer__GetEnumerator();

  /// [DebuggerHidden]
  /// @brief Method System.Collections.Generic.IEnumerator<INetworkPlayer>.get_Current, addr 0x610f5bc, size 0x8, virtual true, abstract: false, final true
  inline ::GlobalNamespace::INetworkPlayer* System_Collections_Generic_IEnumerator_INetworkPlayer__get_Current();

  /// [DebuggerHidden]
  /// @brief Method System.Collections.IEnumerable.GetEnumerator, addr 0x610f69c, size 0x4, virtual true, abstract: false, final true
  inline ::System::Collections::IEnumerator* System_Collections_IEnumerable_GetEnumerator();

  /// [DebuggerHidden]
  /// @brief Method System.Collections.IEnumerator.Reset, addr 0x610f5c4, size 0x38, virtual true, abstract: false, final true
  inline void System_Collections_IEnumerator_Reset();

  /// [DebuggerHidden]
  /// @brief Method System.Collections.IEnumerator.get_Current, addr 0x610f5fc, size 0x8, virtual true, abstract: false, final true
  inline ::System::Object* System_Collections_IEnumerator_get_Current();

  /// [DebuggerHidden]
  /// @brief Method System.IDisposable.Dispose, addr 0x610f1ac, size 0x1c, virtual true, abstract: false, final true
  inline void System_IDisposable_Dispose();

  constexpr int32_t const& __cordl_internal_get___1__state() const;

  constexpr int32_t& __cordl_internal_get___1__state();

  constexpr ::GlobalNamespace::INetworkPlayer* const& __cordl_internal_get___2__current() const;

  constexpr ::GlobalNamespace::INetworkPlayer*& __cordl_internal_get___2__current();

  constexpr ::GlobalNamespace::UnifiedNetworkPlayerModel* const& __cordl_internal_get___4__this() const;

  constexpr ::GlobalNamespace::UnifiedNetworkPlayerModel*& __cordl_internal_get___4__this();

  constexpr ::System::Collections::Generic::IEnumerator_1<::GlobalNamespace::INetworkPlayer*>* const& __cordl_internal_get___7__wrap1() const;

  constexpr ::System::Collections::Generic::IEnumerator_1<::GlobalNamespace::INetworkPlayer*>*& __cordl_internal_get___7__wrap1();

  constexpr int32_t const& __cordl_internal_get___l__initialThreadId() const;

  constexpr int32_t& __cordl_internal_get___l__initialThreadId();

  constexpr void __cordl_internal_set___1__state(int32_t value);

  constexpr void __cordl_internal_set___2__current(::GlobalNamespace::INetworkPlayer* value);

  constexpr void __cordl_internal_set___4__this(::GlobalNamespace::UnifiedNetworkPlayerModel* value);

  constexpr void __cordl_internal_set___7__wrap1(::System::Collections::Generic::IEnumerator_1<::GlobalNamespace::INetworkPlayer*>* value);

  constexpr void __cordl_internal_set___l__initialThreadId(int32_t value);

  /// @brief Method <>m__Finally1, addr 0x610f508, size 0xb4, virtual false, abstract: false, final false
  inline void __m__Finally1();

  /// [DebuggerHidden]
  /// @brief Method .ctor, addr 0x610ecd4, size 0x20, virtual false, abstract: false, final false
  inline void _ctor(int32_t __1__state);

  /// @brief Convert to "::System::Collections::Generic::IEnumerable_1<::GlobalNamespace::INetworkPlayer*>"
  constexpr ::System::Collections::Generic::IEnumerable_1<::GlobalNamespace::INetworkPlayer*>* i___System__Collections__Generic__IEnumerable_1___GlobalNamespace__INetworkPlayer__() noexcept;

  /// @brief Convert to "::System::Collections::Generic::IEnumerator_1<::GlobalNamespace::INetworkPlayer*>"
  constexpr ::System::Collections::Generic::IEnumerator_1<::GlobalNamespace::INetworkPlayer*>* i___System__Collections__Generic__IEnumerator_1___GlobalNamespace__INetworkPlayer__() noexcept;

  /// @brief Convert to "::System::Collections::IEnumerable"
  constexpr ::System::Collections::IEnumerable* i___System__Collections__IEnumerable() noexcept;

  /// @brief Convert to "::System::Collections::IEnumerator"
  constexpr ::System::Collections::IEnumerator* i___System__Collections__IEnumerator() noexcept;

  /// @brief Convert to "::System::IDisposable"
  constexpr ::System::IDisposable* i___System__IDisposable() noexcept;

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr UnifiedNetworkPlayerModel__get_otherPlayers_d__61();

public:
  // Ctor Parameters [CppParam { name: "", ty: "UnifiedNetworkPlayerModel__get_otherPlayers_d__61", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  UnifiedNetworkPlayerModel__get_otherPlayers_d__61(UnifiedNetworkPlayerModel__get_otherPlayers_d__61&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "UnifiedNetworkPlayerModel__get_otherPlayers_d__61", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  UnifiedNetworkPlayerModel__get_otherPlayers_d__61(UnifiedNetworkPlayerModel__get_otherPlayers_d__61 const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 22305 };

  /// @brief Field <>1__state, offset: 0x10, size: 0x4, def value: None
  int32_t _____1__state;

  /// @brief Field <>2__current, offset: 0x18, size: 0x8, def value: None
  ::GlobalNamespace::INetworkPlayer* _____2__current;

  /// @brief Field <>l__initialThreadId, offset: 0x20, size: 0x4, def value: None
  int32_t _____l__initialThreadId;

  /// @brief Field <>4__this, offset: 0x28, size: 0x8, def value: None
  ::GlobalNamespace::UnifiedNetworkPlayerModel* _____4__this;

  /// @brief Field <>7__wrap1, offset: 0x30, size: 0x8, def value: None
  ::System::Collections::Generic::IEnumerator_1<::GlobalNamespace::INetworkPlayer*>* _____7__wrap1;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::GlobalNamespace::UnifiedNetworkPlayerModel__get_otherPlayers_d__61, _____1__state) == 0x10, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::UnifiedNetworkPlayerModel__get_otherPlayers_d__61, _____2__current) == 0x18, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::UnifiedNetworkPlayerModel__get_otherPlayers_d__61, _____l__initialThreadId) == 0x20, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::UnifiedNetworkPlayerModel__get_otherPlayers_d__61, _____4__this) == 0x28, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::UnifiedNetworkPlayerModel__get_otherPlayers_d__61, _____7__wrap1) == 0x30, "Offset mismatch!");

static_assert(sizeof(::GlobalNamespace::UnifiedNetworkPlayerModel__get_otherPlayers_d__61) == 0x38, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
// Dependencies INetworkPlayerModel, System.Object, UnifiedNetworkPlayerModel::ActiveNetworkPlayerModelType
namespace GlobalNamespace {
// Is value type: false
// CS Name: UnifiedNetworkPlayerModel
class CORDL_TYPE UnifiedNetworkPlayerModel : public ::System::Object {
public:
  // Declarations
  using ActiveNetworkPlayerModelType = ::GlobalNamespace::UnifiedNetworkPlayerModel_ActiveNetworkPlayerModelType;

  using JoinMatchmakingPartyConfig = ::GlobalNamespace::UnifiedNetworkPlayerModel_JoinMatchmakingPartyConfig;

  using StartClientPartyConfig = ::GlobalNamespace::UnifiedNetworkPlayerModel_StartClientPartyConfig;

  using _get_otherPlayers_d__61 = ::GlobalNamespace::UnifiedNetworkPlayerModel__get_otherPlayers_d__61;

  /// @brief Field _activeNetworkPlayerModelType, offset 0x58, size 0x4
  __declspec(property(get = __cordl_internal_get__activeNetworkPlayerModelType,
                      put = __cordl_internal_set__activeNetworkPlayerModelType)) ::GlobalNamespace::UnifiedNetworkPlayerModel_ActiveNetworkPlayerModelType _activeNetworkPlayerModelType;

  /// @brief Field _gameLiftNetworkPlayerModel, offset 0x10, size 0x8
  __declspec(property(get = __cordl_internal_get__gameLiftNetworkPlayerModel, put = __cordl_internal_set__gameLiftNetworkPlayerModel)) ::UnityW<::GlobalNamespace::GameLiftNetworkPlayerModel>
      _gameLiftNetworkPlayerModel;

  /// @brief Field _localServerNetworkPlayerModel, offset 0x18, size 0x8
  __declspec(property(get = __cordl_internal_get__localServerNetworkPlayerModel, put = __cordl_internal_set__localServerNetworkPlayerModel)) ::UnityW<::GlobalNamespace::LocalServerNetworkPlayerModel>
      _localServerNetworkPlayerModel;

  /// @brief Field <localServerPort>k__BackingField, offset 0x5c, size 0x4
  __declspec(property(get = __cordl_internal_get__localServerPort_k__BackingField, put = __cordl_internal_set__localServerPort_k__BackingField)) int32_t _localServerPort_k__BackingField;

  __declspec(property(get = get_activeNetworkPlayerModel)) ::GlobalNamespace::INetworkPlayerModel* activeNetworkPlayerModel;

  __declspec(property(get = get_activeNetworkPlayerModelType)) ::GlobalNamespace::UnifiedNetworkPlayerModel_ActiveNetworkPlayerModelType activeNetworkPlayerModelType;

  __declspec(property(get = get_code)) ::StringW code;

  __declspec(property(get = get_configuration)) ::GlobalNamespace::GameplayServerConfiguration configuration;

  __declspec(property(get = get_connectedPlayerManager)) ::GlobalNamespace::BeatSaberConnectedPlayerManager* connectedPlayerManager;

  /// @brief Field connectedPlayerManagerCreatedEvent, offset 0x20, size 0x8
  __declspec(property(get = __cordl_internal_get_connectedPlayerManagerCreatedEvent,
                      put = __cordl_internal_set_connectedPlayerManagerCreatedEvent)) ::System::Action_1<::GlobalNamespace::INetworkPlayerModel*>* connectedPlayerManagerCreatedEvent;

  /// @brief Field connectedPlayerManagerDestroyedEvent, offset 0x28, size 0x8
  __declspec(property(get = __cordl_internal_get_connectedPlayerManagerDestroyedEvent,
                      put = __cordl_internal_set_connectedPlayerManagerDestroyedEvent)) ::System::Action_1<::GlobalNamespace::INetworkPlayerModel*>* connectedPlayerManagerDestroyedEvent;

  __declspec(property(get = get_currentPartySize)) int32_t currentPartySize;

  __declspec(property(get = get_discoveryEnabled, put = set_discoveryEnabled)) bool discoveryEnabled;

  __declspec(property(get = get_hasNetworkingFailed)) bool hasNetworkingFailed;

  /// @brief Field inviteRequestedEvent, offset 0x50, size 0x8
  __declspec(property(get = __cordl_internal_get_inviteRequestedEvent, put = __cordl_internal_set_inviteRequestedEvent)) ::System::Action_1<::GlobalNamespace::INetworkPlayer*>* inviteRequestedEvent;

  /// @brief Field joinRequestedEvent, offset 0x48, size 0x8
  __declspec(property(get = __cordl_internal_get_joinRequestedEvent, put = __cordl_internal_set_joinRequestedEvent)) ::System::Action_1<::GlobalNamespace::INetworkPlayer*>* joinRequestedEvent;

  __declspec(property(get = get_localPlayerIsPartyOwner)) bool localPlayerIsPartyOwner;

  __declspec(property(get = get_localServerPort, put = set_localServerPort)) int32_t localServerPort;

  __declspec(property(get = get_otherPlayers)) ::System::Collections::Generic::IEnumerable_1<::GlobalNamespace::INetworkPlayer*>* otherPlayers;

  /// @brief Field partyChangedEvent, offset 0x40, size 0x8
  __declspec(property(get = __cordl_internal_get_partyChangedEvent, put = __cordl_internal_set_partyChangedEvent)) ::System::Action_1<::GlobalNamespace::INetworkPlayerModel*>* partyChangedEvent;

  __declspec(property(get = get_partyPlayers)) ::System::Collections::Generic::IEnumerable_1<::GlobalNamespace::INetworkPlayer*>* partyPlayers;

  /// @brief Field partyRefreshingEvent, offset 0x38, size 0x8
  __declspec(property(get = __cordl_internal_get_partyRefreshingEvent, put = __cordl_internal_set_partyRefreshingEvent)) ::System::Action* partyRefreshingEvent;

  /// @brief Field partySizeChangedEvent, offset 0x30, size 0x8
  __declspec(property(get = __cordl_internal_get_partySizeChangedEvent, put = __cordl_internal_set_partySizeChangedEvent)) ::System::Action_1<int32_t>* partySizeChangedEvent;

  __declspec(property(get = get_publicServers)) ::System::Collections::Generic::IEnumerable_1<::GlobalNamespace::INetworkPlayer*>* publicServers;

  __declspec(property(get = get_secret)) ::StringW secret;

  __declspec(property(get = get_selectionMask)) ::GlobalNamespace::BeatmapLevelSelectionMask selectionMask;

  /// @brief Convert operator to "::GlobalNamespace::INetworkPlayerModel"
  constexpr operator ::GlobalNamespace::INetworkPlayerModel*() noexcept;

  /// @brief Convert operator to "::GlobalNamespace::IUnifiedNetworkPlayerModel"
  constexpr operator ::GlobalNamespace::IUnifiedNetworkPlayerModel*() noexcept;

  /// @brief Convert operator to "::System::IDisposable"
  constexpr operator ::System::IDisposable*() noexcept;

  /// @brief Convert operator to "::Zenject::IInitializable"
  constexpr operator ::Zenject::IInitializable*() noexcept;

  /// @brief Method CreatePartyConnection, addr 0x0, size 0xffffffffffffffff, virtual true, abstract: false, final true
  template <typename T>
    requires(::cordl_internals::type_constraint<T, ::GlobalNamespace::INetworkPlayerModel*>)
  inline bool CreatePartyConnection(::GlobalNamespace::INetworkPlayerModelPartyConfig_1<T>* partyConfig);

  /// @brief Method DestroyPartyConnection, addr 0x610f0a4, size 0xc4, virtual true, abstract: false, final true
  inline void DestroyPartyConnection();

  /// @brief Method Dispose, addr 0x610e628, size 0x578, virtual true, abstract: false, final true
  inline void Dispose();

  /// @brief Method HandleConnectedPlayerManagerCreated, addr 0x610ef9c, size 0x54, virtual false, abstract: false, final false
  inline void HandleConnectedPlayerManagerCreated(::GlobalNamespace::INetworkPlayerModel* networkPlayerModel);

  /// @brief Method HandleConnectedPlayerManagerDestroyed, addr 0x610eff0, size 0x54, virtual false, abstract: false, final false
  inline void HandleConnectedPlayerManagerDestroyed(::GlobalNamespace::INetworkPlayerModel* networkPlayerModel);

  /// @brief Method HandleInviteRequested, addr 0x610eef8, size 0x1c, virtual false, abstract: false, final false
  inline void HandleInviteRequested(::GlobalNamespace::INetworkPlayer* player);

  /// @brief Method HandleJoinRequested, addr 0x610ef14, size 0x1c, virtual false, abstract: false, final false
  inline void HandleJoinRequested(::GlobalNamespace::INetworkPlayer* player);

  /// @brief Method HandlePartyChanged, addr 0x610ef30, size 0x20, virtual false, abstract: false, final false
  inline void HandlePartyChanged(::GlobalNamespace::INetworkPlayerModel* playerModel);

  /// @brief Method HandlePartyRefreshing, addr 0x610ef80, size 0x1c, virtual false, abstract: false, final false
  inline void HandlePartyRefreshing();

  /// @brief Method HandlePartySizeChanged, addr 0x610ef50, size 0x30, virtual false, abstract: false, final false
  inline void HandlePartySizeChanged(int32_t size);

  /// @brief Method HandlePlayersChanged, addr 0x610ee94, size 0x64, virtual false, abstract: false, final false
  inline void HandlePlayersChanged();

  /// @brief Method Initialize, addr 0x610e0b0, size 0x578, virtual true, abstract: false, final true
  inline void Initialize();

  static inline ::GlobalNamespace::UnifiedNetworkPlayerModel* New_ctor();

  /// @brief Method ResetMasterServerReachability, addr 0x610f044, size 0x60, virtual true, abstract: false, final true
  inline void ResetMasterServerReachability();

  /// @brief Method SetActiveNetworkPlayerModelType, addr 0x610f168, size 0x3c, virtual true, abstract: false, final true
  inline void SetActiveNetworkPlayerModelType(::GlobalNamespace::UnifiedNetworkPlayerModel_ActiveNetworkPlayerModelType activeNetworkPlayerModelType);

  /// @brief Method SetServerFilter, addr 0x610ecf4, size 0x19c, virtual true, abstract: false, final true
  inline void SetServerFilter(::GlobalNamespace::BeatmapLevelSelectionMask selectionMask, ::GlobalNamespace::GameplayServerConfiguration configuration);

  constexpr ::GlobalNamespace::UnifiedNetworkPlayerModel_ActiveNetworkPlayerModelType const& __cordl_internal_get__activeNetworkPlayerModelType() const;

  constexpr ::GlobalNamespace::UnifiedNetworkPlayerModel_ActiveNetworkPlayerModelType& __cordl_internal_get__activeNetworkPlayerModelType();

  constexpr ::UnityW<::GlobalNamespace::GameLiftNetworkPlayerModel> const& __cordl_internal_get__gameLiftNetworkPlayerModel() const;

  constexpr ::UnityW<::GlobalNamespace::GameLiftNetworkPlayerModel>& __cordl_internal_get__gameLiftNetworkPlayerModel();

  constexpr ::UnityW<::GlobalNamespace::LocalServerNetworkPlayerModel> const& __cordl_internal_get__localServerNetworkPlayerModel() const;

  constexpr ::UnityW<::GlobalNamespace::LocalServerNetworkPlayerModel>& __cordl_internal_get__localServerNetworkPlayerModel();

  constexpr int32_t const& __cordl_internal_get__localServerPort_k__BackingField() const;

  constexpr int32_t& __cordl_internal_get__localServerPort_k__BackingField();

  constexpr ::System::Action_1<::GlobalNamespace::INetworkPlayerModel*>* const& __cordl_internal_get_connectedPlayerManagerCreatedEvent() const;

  constexpr ::System::Action_1<::GlobalNamespace::INetworkPlayerModel*>*& __cordl_internal_get_connectedPlayerManagerCreatedEvent();

  constexpr ::System::Action_1<::GlobalNamespace::INetworkPlayerModel*>* const& __cordl_internal_get_connectedPlayerManagerDestroyedEvent() const;

  constexpr ::System::Action_1<::GlobalNamespace::INetworkPlayerModel*>*& __cordl_internal_get_connectedPlayerManagerDestroyedEvent();

  constexpr ::System::Action_1<::GlobalNamespace::INetworkPlayer*>* const& __cordl_internal_get_inviteRequestedEvent() const;

  constexpr ::System::Action_1<::GlobalNamespace::INetworkPlayer*>*& __cordl_internal_get_inviteRequestedEvent();

  constexpr ::System::Action_1<::GlobalNamespace::INetworkPlayer*>* const& __cordl_internal_get_joinRequestedEvent() const;

  constexpr ::System::Action_1<::GlobalNamespace::INetworkPlayer*>*& __cordl_internal_get_joinRequestedEvent();

  constexpr ::System::Action_1<::GlobalNamespace::INetworkPlayerModel*>* const& __cordl_internal_get_partyChangedEvent() const;

  constexpr ::System::Action_1<::GlobalNamespace::INetworkPlayerModel*>*& __cordl_internal_get_partyChangedEvent();

  constexpr ::System::Action* const& __cordl_internal_get_partyRefreshingEvent() const;

  constexpr ::System::Action*& __cordl_internal_get_partyRefreshingEvent();

  constexpr ::System::Action_1<int32_t>* const& __cordl_internal_get_partySizeChangedEvent() const;

  constexpr ::System::Action_1<int32_t>*& __cordl_internal_get_partySizeChangedEvent();

  constexpr void __cordl_internal_set__activeNetworkPlayerModelType(::GlobalNamespace::UnifiedNetworkPlayerModel_ActiveNetworkPlayerModelType value);

  constexpr void __cordl_internal_set__gameLiftNetworkPlayerModel(::UnityW<::GlobalNamespace::GameLiftNetworkPlayerModel> value);

  constexpr void __cordl_internal_set__localServerNetworkPlayerModel(::UnityW<::GlobalNamespace::LocalServerNetworkPlayerModel> value);

  constexpr void __cordl_internal_set__localServerPort_k__BackingField(int32_t value);

  constexpr void __cordl_internal_set_connectedPlayerManagerCreatedEvent(::System::Action_1<::GlobalNamespace::INetworkPlayerModel*>* value);

  constexpr void __cordl_internal_set_connectedPlayerManagerDestroyedEvent(::System::Action_1<::GlobalNamespace::INetworkPlayerModel*>* value);

  constexpr void __cordl_internal_set_inviteRequestedEvent(::System::Action_1<::GlobalNamespace::INetworkPlayer*>* value);

  constexpr void __cordl_internal_set_joinRequestedEvent(::System::Action_1<::GlobalNamespace::INetworkPlayer*>* value);

  constexpr void __cordl_internal_set_partyChangedEvent(::System::Action_1<::GlobalNamespace::INetworkPlayerModel*>* value);

  constexpr void __cordl_internal_set_partyRefreshingEvent(::System::Action* value);

  constexpr void __cordl_internal_set_partySizeChangedEvent(::System::Action_1<int32_t>* value);

  /// @brief Method .ctor, addr 0x610f1a4, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

  /// [CompilerGenerated]
  /// @brief Method add_connectedPlayerManagerCreatedEvent, addr 0x610ceec, size 0xc0, virtual true, abstract: false, final true
  inline void add_connectedPlayerManagerCreatedEvent(::System::Action_1<::GlobalNamespace::INetworkPlayerModel*>* value);

  /// [CompilerGenerated]
  /// @brief Method add_connectedPlayerManagerDestroyedEvent, addr 0x610d06c, size 0xc0, virtual true, abstract: false, final true
  inline void add_connectedPlayerManagerDestroyedEvent(::System::Action_1<::GlobalNamespace::INetworkPlayerModel*>* value);

  /// [CompilerGenerated]
  /// @brief Method add_inviteRequestedEvent, addr 0x610d7c4, size 0xc0, virtual true, abstract: false, final true
  inline void add_inviteRequestedEvent(::System::Action_1<::GlobalNamespace::INetworkPlayer*>* value);

  /// [CompilerGenerated]
  /// @brief Method add_joinRequestedEvent, addr 0x610d644, size 0xc0, virtual true, abstract: false, final true
  inline void add_joinRequestedEvent(::System::Action_1<::GlobalNamespace::INetworkPlayer*>* value);

  /// [CompilerGenerated]
  /// @brief Method add_partyChangedEvent, addr 0x610d4c4, size 0xc0, virtual true, abstract: false, final true
  inline void add_partyChangedEvent(::System::Action_1<::GlobalNamespace::INetworkPlayerModel*>* value);

  /// [CompilerGenerated]
  /// @brief Method add_partyRefreshingEvent, addr 0x610d36c, size 0xac, virtual true, abstract: false, final true
  inline void add_partyRefreshingEvent(::System::Action* value);

  /// [CompilerGenerated]
  /// @brief Method add_partySizeChangedEvent, addr 0x610d1ec, size 0xc0, virtual true, abstract: false, final true
  inline void add_partySizeChangedEvent(::System::Action_1<int32_t>* value);

  /// @brief Method get_activeNetworkPlayerModel, addr 0x610d944, size 0x2c, virtual false, abstract: false, final false
  inline ::GlobalNamespace::INetworkPlayerModel* get_activeNetworkPlayerModel();

  /// @brief Method get_activeNetworkPlayerModelType, addr 0x610d970, size 0x8, virtual false, abstract: false, final false
  inline ::GlobalNamespace::UnifiedNetworkPlayerModel_ActiveNetworkPlayerModelType get_activeNetworkPlayerModelType();

  /// @brief Method get_code, addr 0x610ddd8, size 0x20, virtual true, abstract: false, final true
  inline ::StringW get_code();

  /// @brief Method get_configuration, addr 0x610dccc, size 0xec, virtual true, abstract: false, final true
  inline ::GlobalNamespace::GameplayServerConfiguration get_configuration();

  /// @brief Method get_connectedPlayerManager, addr 0x610de08, size 0xc4, virtual true, abstract: false, final true
  inline ::GlobalNamespace::BeatSaberConnectedPlayerManager* get_connectedPlayerManager();

  /// @brief Method get_currentPartySize, addr 0x610db18, size 0xc4, virtual true, abstract: false, final true
  inline int32_t get_currentPartySize();

  /// @brief Method get_discoveryEnabled, addr 0x610df1c, size 0xc0, virtual true, abstract: false, final true
  inline bool get_discoveryEnabled();

  /// @brief Method get_hasNetworkingFailed, addr 0x610da48, size 0xd0, virtual true, abstract: false, final true
  inline bool get_hasNetworkingFailed();

  /// @brief Method get_localPlayerIsPartyOwner, addr 0x610d978, size 0xd0, virtual true, abstract: false, final true
  inline bool get_localPlayerIsPartyOwner();

  /// [CompilerGenerated]
  /// @brief Method get_localServerPort, addr 0x610ddf8, size 0x8, virtual true, abstract: false, final true
  inline int32_t get_localServerPort();

  /// [IteratorStateMachine(typeof(UnifiedNetworkPlayerModel::<get_otherPlayers>d__61))]
  /// @brief Method get_otherPlayers, addr 0x610ec64, size 0x70, virtual true, abstract: false, final true
  inline ::System::Collections::Generic::IEnumerable_1<::GlobalNamespace::INetworkPlayer*>* get_otherPlayers();

  /// @brief Method get_partyPlayers, addr 0x610eba0, size 0xc4, virtual true, abstract: false, final true
  inline ::System::Collections::Generic::IEnumerable_1<::GlobalNamespace::INetworkPlayer*>* get_partyPlayers();

  /// @brief Method get_publicServers, addr 0x610decc, size 0x50, virtual true, abstract: false, final true
  inline ::System::Collections::Generic::IEnumerable_1<::GlobalNamespace::INetworkPlayer*>* get_publicServers();

  /// @brief Method get_secret, addr 0x610ddb8, size 0x20, virtual true, abstract: false, final true
  inline ::StringW get_secret();

  /// @brief Method get_selectionMask, addr 0x610dbdc, size 0xf0, virtual true, abstract: false, final true
  inline ::GlobalNamespace::BeatmapLevelSelectionMask get_selectionMask();

  /// @brief Convert to "::GlobalNamespace::INetworkPlayerModel"
  constexpr ::GlobalNamespace::INetworkPlayerModel* i___GlobalNamespace__INetworkPlayerModel() noexcept;

  /// @brief Convert to "::GlobalNamespace::IUnifiedNetworkPlayerModel"
  constexpr ::GlobalNamespace::IUnifiedNetworkPlayerModel* i___GlobalNamespace__IUnifiedNetworkPlayerModel() noexcept;

  /// @brief Convert to "::System::IDisposable"
  constexpr ::System::IDisposable* i___System__IDisposable() noexcept;

  /// @brief Convert to "::Zenject::IInitializable"
  constexpr ::Zenject::IInitializable* i___Zenject__IInitializable() noexcept;

  /// [CompilerGenerated]
  /// @brief Method remove_connectedPlayerManagerCreatedEvent, addr 0x610cfac, size 0xc0, virtual true, abstract: false, final true
  inline void remove_connectedPlayerManagerCreatedEvent(::System::Action_1<::GlobalNamespace::INetworkPlayerModel*>* value);

  /// [CompilerGenerated]
  /// @brief Method remove_connectedPlayerManagerDestroyedEvent, addr 0x610d12c, size 0xc0, virtual true, abstract: false, final true
  inline void remove_connectedPlayerManagerDestroyedEvent(::System::Action_1<::GlobalNamespace::INetworkPlayerModel*>* value);

  /// [CompilerGenerated]
  /// @brief Method remove_inviteRequestedEvent, addr 0x610d884, size 0xc0, virtual true, abstract: false, final true
  inline void remove_inviteRequestedEvent(::System::Action_1<::GlobalNamespace::INetworkPlayer*>* value);

  /// [CompilerGenerated]
  /// @brief Method remove_joinRequestedEvent, addr 0x610d704, size 0xc0, virtual true, abstract: false, final true
  inline void remove_joinRequestedEvent(::System::Action_1<::GlobalNamespace::INetworkPlayer*>* value);

  /// [CompilerGenerated]
  /// @brief Method remove_partyChangedEvent, addr 0x610d584, size 0xc0, virtual true, abstract: false, final true
  inline void remove_partyChangedEvent(::System::Action_1<::GlobalNamespace::INetworkPlayerModel*>* value);

  /// [CompilerGenerated]
  /// @brief Method remove_partyRefreshingEvent, addr 0x610d418, size 0xac, virtual true, abstract: false, final true
  inline void remove_partyRefreshingEvent(::System::Action* value);

  /// [CompilerGenerated]
  /// @brief Method remove_partySizeChangedEvent, addr 0x610d2ac, size 0xc0, virtual true, abstract: false, final true
  inline void remove_partySizeChangedEvent(::System::Action_1<int32_t>* value);

  /// @brief Method set_discoveryEnabled, addr 0x610dfdc, size 0xd4, virtual true, abstract: false, final true
  inline void set_discoveryEnabled(bool value);

  /// [CompilerGenerated]
  /// @brief Method set_localServerPort, addr 0x610de00, size 0x8, virtual true, abstract: false, final true
  inline void set_localServerPort(int32_t value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr UnifiedNetworkPlayerModel();

public:
  // Ctor Parameters [CppParam { name: "", ty: "UnifiedNetworkPlayerModel", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  UnifiedNetworkPlayerModel(UnifiedNetworkPlayerModel&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "UnifiedNetworkPlayerModel", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  UnifiedNetworkPlayerModel(UnifiedNetworkPlayerModel const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 22306 };

  /// [Inject]
  /// @brief Field _gameLiftNetworkPlayerModel, offset: 0x10, size: 0x8, def value: None
  ::UnityW<::GlobalNamespace::GameLiftNetworkPlayerModel> ____gameLiftNetworkPlayerModel;

  /// [Inject]
  /// @brief Field _localServerNetworkPlayerModel, offset: 0x18, size: 0x8, def value: None
  ::UnityW<::GlobalNamespace::LocalServerNetworkPlayerModel> ____localServerNetworkPlayerModel;

  /// [CompilerGenerated]
  /// @brief Field connectedPlayerManagerCreatedEvent, offset: 0x20, size: 0x8, def value: None
  ::System::Action_1<::GlobalNamespace::INetworkPlayerModel*>* ___connectedPlayerManagerCreatedEvent;

  /// [CompilerGenerated]
  /// @brief Field connectedPlayerManagerDestroyedEvent, offset: 0x28, size: 0x8, def value: None
  ::System::Action_1<::GlobalNamespace::INetworkPlayerModel*>* ___connectedPlayerManagerDestroyedEvent;

  /// [CompilerGenerated]
  /// @brief Field partySizeChangedEvent, offset: 0x30, size: 0x8, def value: None
  ::System::Action_1<int32_t>* ___partySizeChangedEvent;

  /// [CompilerGenerated]
  /// @brief Field partyRefreshingEvent, offset: 0x38, size: 0x8, def value: None
  ::System::Action* ___partyRefreshingEvent;

  /// [CompilerGenerated]
  /// @brief Field partyChangedEvent, offset: 0x40, size: 0x8, def value: None
  ::System::Action_1<::GlobalNamespace::INetworkPlayerModel*>* ___partyChangedEvent;

  /// [CompilerGenerated]
  /// @brief Field joinRequestedEvent, offset: 0x48, size: 0x8, def value: None
  ::System::Action_1<::GlobalNamespace::INetworkPlayer*>* ___joinRequestedEvent;

  /// [CompilerGenerated]
  /// @brief Field inviteRequestedEvent, offset: 0x50, size: 0x8, def value: None
  ::System::Action_1<::GlobalNamespace::INetworkPlayer*>* ___inviteRequestedEvent;

  /// @brief Field _activeNetworkPlayerModelType, offset: 0x58, size: 0x4, def value: None
  ::GlobalNamespace::UnifiedNetworkPlayerModel_ActiveNetworkPlayerModelType ____activeNetworkPlayerModelType;

  /// [CompilerGenerated]
  /// @brief Field <localServerPort>k__BackingField, offset: 0x5c, size: 0x4, def value: None
  int32_t ____localServerPort_k__BackingField;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::GlobalNamespace::UnifiedNetworkPlayerModel, ____gameLiftNetworkPlayerModel) == 0x10, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::UnifiedNetworkPlayerModel, ____localServerNetworkPlayerModel) == 0x18, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::UnifiedNetworkPlayerModel, ___connectedPlayerManagerCreatedEvent) == 0x20, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::UnifiedNetworkPlayerModel, ___connectedPlayerManagerDestroyedEvent) == 0x28, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::UnifiedNetworkPlayerModel, ___partySizeChangedEvent) == 0x30, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::UnifiedNetworkPlayerModel, ___partyRefreshingEvent) == 0x38, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::UnifiedNetworkPlayerModel, ___partyChangedEvent) == 0x40, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::UnifiedNetworkPlayerModel, ___joinRequestedEvent) == 0x48, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::UnifiedNetworkPlayerModel, ___inviteRequestedEvent) == 0x50, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::UnifiedNetworkPlayerModel, ____activeNetworkPlayerModelType) == 0x58, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::UnifiedNetworkPlayerModel, ____localServerPort_k__BackingField) == 0x5c, "Offset mismatch!");

static_assert(sizeof(::GlobalNamespace::UnifiedNetworkPlayerModel) == 0x60, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
