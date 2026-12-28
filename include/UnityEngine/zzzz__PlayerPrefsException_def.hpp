#pragma once
// IWYU pragma private; include "UnityEngine/PlayerPrefsException.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Exception_def.hpp"
#include "beatsaber-hook/stringw.hpp"
CORDL_MODULE_EXPORT(PlayerPrefsException)
// Forward declare root types
namespace UnityEngine {
class PlayerPrefsException;
}
// Write type traits
MARK_REF_T(::UnityEngine::PlayerPrefsException*);
DEFINE_IL2CPP_CLASS(::UnityEngine::PlayerPrefsException*, "UnityEngine", "PlayerPrefsException");
// Dependencies System.Exception
namespace UnityEngine {
// Is value type: false
// CS Name: UnityEngine.PlayerPrefsException
class CORDL_TYPE PlayerPrefsException : public ::System::Exception {
public:
  // Declarations
  static inline ::UnityEngine::PlayerPrefsException* New_ctor(::StringW error);

  /// @brief Method .ctor, addr 0x6f565dc, size 0x6c, virtual false, abstract: false, final false
  inline void _ctor(::StringW error);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr PlayerPrefsException();

public:
  // Ctor Parameters [CppParam { name: "", ty: "PlayerPrefsException", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  PlayerPrefsException(PlayerPrefsException&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "PlayerPrefsException", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  PlayerPrefsException(PlayerPrefsException const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 9865 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::UnityEngine::PlayerPrefsException) == 0x90, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine
