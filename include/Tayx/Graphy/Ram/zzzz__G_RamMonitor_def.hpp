#pragma once
// IWYU pragma private; include "Tayx/Graphy/Ram/G_RamMonitor.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "UnityEngine/zzzz__MonoBehaviour_def.hpp"
#include <cmath>
CORDL_MODULE_EXPORT(G_RamMonitor)
// Forward declare root types
namespace Tayx::Graphy::Ram {
class G_RamMonitor;
}
// Write type traits
MARK_REF_T(::Tayx::Graphy::Ram::G_RamMonitor*);
DEFINE_IL2CPP_CLASS(::Tayx::Graphy::Ram::G_RamMonitor*, "Tayx.Graphy.Ram", "G_RamMonitor");
// Dependencies UnityEngine.MonoBehaviour
namespace Tayx::Graphy::Ram {
// Is value type: false
// CS Name: Tayx.Graphy.Ram.G_RamMonitor
class CORDL_TYPE G_RamMonitor : public ::UnityEngine::MonoBehaviour {
public:
  // Declarations
  __declspec(property(get = get_AllocatedRam, put = set_AllocatedRam)) float_t AllocatedRam;

  __declspec(property(get = get_MonoRam, put = set_MonoRam)) float_t MonoRam;

  __declspec(property(get = get_ReservedRam, put = set_ReservedRam)) float_t ReservedRam;

  /// @brief Field <AllocatedRam>k__BackingField, offset 0x20, size 0x4
  __declspec(property(get = __cordl_internal_get__AllocatedRam_k__BackingField, put = __cordl_internal_set__AllocatedRam_k__BackingField)) float_t _AllocatedRam_k__BackingField;

  /// @brief Field <MonoRam>k__BackingField, offset 0x28, size 0x4
  __declspec(property(get = __cordl_internal_get__MonoRam_k__BackingField, put = __cordl_internal_set__MonoRam_k__BackingField)) float_t _MonoRam_k__BackingField;

  /// @brief Field <ReservedRam>k__BackingField, offset 0x24, size 0x4
  __declspec(property(get = __cordl_internal_get__ReservedRam_k__BackingField, put = __cordl_internal_set__ReservedRam_k__BackingField)) float_t _ReservedRam_k__BackingField;

  /// @brief Method Init, addr 0x688791c, size 0x4, virtual false, abstract: false, final false
  inline void Init();

  static inline ::Tayx::Graphy::Ram::G_RamMonitor* New_ctor();

  /// @brief Method Update, addr 0x688c164, size 0x94, virtual false, abstract: false, final false
  inline void Update();

  constexpr float_t const& __cordl_internal_get__AllocatedRam_k__BackingField() const;

  constexpr float_t& __cordl_internal_get__AllocatedRam_k__BackingField();

  constexpr float_t const& __cordl_internal_get__MonoRam_k__BackingField() const;

  constexpr float_t& __cordl_internal_get__MonoRam_k__BackingField();

  constexpr float_t const& __cordl_internal_get__ReservedRam_k__BackingField() const;

  constexpr float_t& __cordl_internal_get__ReservedRam_k__BackingField();

  constexpr void __cordl_internal_set__AllocatedRam_k__BackingField(float_t value);

  constexpr void __cordl_internal_set__MonoRam_k__BackingField(float_t value);

  constexpr void __cordl_internal_set__ReservedRam_k__BackingField(float_t value);

  /// @brief Method .ctor, addr 0x688c1f8, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

  /// [CompilerGenerated]
  /// @brief Method get_AllocatedRam, addr 0x688c134, size 0x8, virtual false, abstract: false, final false
  inline float_t get_AllocatedRam();

  /// [CompilerGenerated]
  /// @brief Method get_MonoRam, addr 0x688c154, size 0x8, virtual false, abstract: false, final false
  inline float_t get_MonoRam();

  /// [CompilerGenerated]
  /// @brief Method get_ReservedRam, addr 0x688c144, size 0x8, virtual false, abstract: false, final false
  inline float_t get_ReservedRam();

  /// [CompilerGenerated]
  /// @brief Method set_AllocatedRam, addr 0x688c13c, size 0x8, virtual false, abstract: false, final false
  inline void set_AllocatedRam(float_t value);

  /// [CompilerGenerated]
  /// @brief Method set_MonoRam, addr 0x688c15c, size 0x8, virtual false, abstract: false, final false
  inline void set_MonoRam(float_t value);

  /// [CompilerGenerated]
  /// @brief Method set_ReservedRam, addr 0x688c14c, size 0x8, virtual false, abstract: false, final false
  inline void set_ReservedRam(float_t value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr G_RamMonitor();

public:
  // Ctor Parameters [CppParam { name: "", ty: "G_RamMonitor", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  G_RamMonitor(G_RamMonitor&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "G_RamMonitor", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  G_RamMonitor(G_RamMonitor const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 22191 };

  /// [CompilerGenerated]
  /// @brief Field <AllocatedRam>k__BackingField, offset: 0x20, size: 0x4, def value: None
  float_t ____AllocatedRam_k__BackingField;

  /// [CompilerGenerated]
  /// @brief Field <ReservedRam>k__BackingField, offset: 0x24, size: 0x4, def value: None
  float_t ____ReservedRam_k__BackingField;

  /// [CompilerGenerated]
  /// @brief Field <MonoRam>k__BackingField, offset: 0x28, size: 0x4, def value: None
  float_t ____MonoRam_k__BackingField;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::Tayx::Graphy::Ram::G_RamMonitor, ____AllocatedRam_k__BackingField) == 0x20, "Offset mismatch!");

static_assert(offsetof(::Tayx::Graphy::Ram::G_RamMonitor, ____ReservedRam_k__BackingField) == 0x24, "Offset mismatch!");

static_assert(offsetof(::Tayx::Graphy::Ram::G_RamMonitor, ____MonoRam_k__BackingField) == 0x28, "Offset mismatch!");

static_assert(sizeof(::Tayx::Graphy::Ram::G_RamMonitor) == 0x30, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Tayx::Graphy::Ram
