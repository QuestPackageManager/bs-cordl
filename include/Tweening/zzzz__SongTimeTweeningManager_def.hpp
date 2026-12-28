#pragma once
// IWYU pragma private; include "Tweening/SongTimeTweeningManager.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "Tweening/zzzz__TweeningManager_def.hpp"
#include <cmath>
CORDL_MODULE_EXPORT(SongTimeTweeningManager)
namespace GlobalNamespace {
class IAudioTimeSource;
}
// Forward declare root types
namespace Tweening {
class SongTimeTweeningManager;
}
// Write type traits
MARK_REF_T(::Tweening::SongTimeTweeningManager*);
DEFINE_IL2CPP_CLASS(::Tweening::SongTimeTweeningManager*, "Tweening", "SongTimeTweeningManager");
// Dependencies Tweening.TweeningManager
namespace Tweening {
// Is value type: false
// CS Name: Tweening.SongTimeTweeningManager
class CORDL_TYPE SongTimeTweeningManager : public ::Tweening::TweeningManager {
public:
  // Declarations
  /// @brief Field _audioTimeSource, offset 0x48, size 0x8
  __declspec(property(get = __cordl_internal_get__audioTimeSource, put = __cordl_internal_set__audioTimeSource)) ::GlobalNamespace::IAudioTimeSource* _audioTimeSource;

  /// @brief Method GetTime, addr 0x5db2c54, size 0xa4, virtual true, abstract: false, final false
  inline float_t GetTime();

  static inline ::Tweening::SongTimeTweeningManager* New_ctor();

  constexpr ::GlobalNamespace::IAudioTimeSource* const& __cordl_internal_get__audioTimeSource() const;

  constexpr ::GlobalNamespace::IAudioTimeSource*& __cordl_internal_get__audioTimeSource();

  constexpr void __cordl_internal_set__audioTimeSource(::GlobalNamespace::IAudioTimeSource* value);

  /// @brief Method .ctor, addr 0x5db2cf8, size 0x8, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr SongTimeTweeningManager();

public:
  // Ctor Parameters [CppParam { name: "", ty: "SongTimeTweeningManager", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  SongTimeTweeningManager(SongTimeTweeningManager&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "SongTimeTweeningManager", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  SongTimeTweeningManager(SongTimeTweeningManager const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 7157 };

  /// [Inject]
  /// @brief Field _audioTimeSource, offset: 0x48, size: 0x8, def value: None
  ::GlobalNamespace::IAudioTimeSource* ____audioTimeSource;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::Tweening::SongTimeTweeningManager, ____audioTimeSource) == 0x48, "Offset mismatch!");

static_assert(sizeof(::Tweening::SongTimeTweeningManager) == 0x50, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Tweening
