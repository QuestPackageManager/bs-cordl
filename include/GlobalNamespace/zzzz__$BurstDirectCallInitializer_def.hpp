#pragma once
// IWYU pragma private; include "GlobalNamespace/$BurstDirectCallInitializer.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
CORDL_MODULE_EXPORT($BurstDirectCallInitializer)
// Forward declare root types
namespace GlobalNamespace {
class $BurstDirectCallInitializer;
}
// Write type traits
MARK_REF_T(::GlobalNamespace::$BurstDirectCallInitializer*);
DEFINE_IL2CPP_CLASS(::GlobalNamespace::$BurstDirectCallInitializer*, "", "$BurstDirectCallInitializer");
// Dependencies System.Object
namespace GlobalNamespace {
// Is value type: false
// CS Name: $BurstDirectCallInitializer
class CORDL_TYPE $BurstDirectCallInitializer : public ::System::Object {
public:
  // Declarations
  /// [RuntimeInitializeOnLoadMethod((UnityEngine.RuntimeInitializeLoadType)2)]
  /// @brief Method Initialize, addr 0x6c95a50, size 0xf40, virtual false, abstract: false, final false
  static inline void Initialize();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr $BurstDirectCallInitializer();

public:
  // Ctor Parameters [CppParam { name: "", ty: "$BurstDirectCallInitializer", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  $BurstDirectCallInitializer($BurstDirectCallInitializer&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "$BurstDirectCallInitializer", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  $BurstDirectCallInitializer($BurstDirectCallInitializer const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 18381 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::GlobalNamespace::$BurstDirectCallInitializer) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
