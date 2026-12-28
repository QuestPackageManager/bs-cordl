#pragma once
// IWYU pragma private; include "GlobalNamespace/IPAPluginsDirDeleter.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "UnityEngine/zzzz__MonoBehaviour_def.hpp"
CORDL_MODULE_EXPORT(IPAPluginsDirDeleter)
// Forward declare root types
namespace GlobalNamespace {
class IPAPluginsDirDeleter;
}
// Write type traits
MARK_REF_T(::GlobalNamespace::IPAPluginsDirDeleter*);
DEFINE_IL2CPP_CLASS(::GlobalNamespace::IPAPluginsDirDeleter*, "", "IPAPluginsDirDeleter");
// Dependencies UnityEngine.MonoBehaviour
namespace GlobalNamespace {
// Is value type: false
// CS Name: IPAPluginsDirDeleter
class CORDL_TYPE IPAPluginsDirDeleter : public ::UnityEngine::MonoBehaviour {
public:
  // Declarations
  static inline ::GlobalNamespace::IPAPluginsDirDeleter* New_ctor();

  /// @brief Method .ctor, addr 0x5c86960, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr IPAPluginsDirDeleter();

public:
  // Ctor Parameters [CppParam { name: "", ty: "IPAPluginsDirDeleter", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  IPAPluginsDirDeleter(IPAPluginsDirDeleter&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "IPAPluginsDirDeleter", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  IPAPluginsDirDeleter(IPAPluginsDirDeleter const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 23542 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::GlobalNamespace::IPAPluginsDirDeleter) == 0x20, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
