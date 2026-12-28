#pragma once
// IWYU pragma private; include "UnityEngine/Rendering/NoInterpMaxIntParameter.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "UnityEngine/Rendering/zzzz__VolumeParameter_1_def.hpp"
#include <cstdint>
CORDL_MODULE_EXPORT(NoInterpMaxIntParameter)
// Forward declare root types
namespace UnityEngine::Rendering {
class NoInterpMaxIntParameter;
}
// Write type traits
MARK_REF_T(::UnityEngine::Rendering::NoInterpMaxIntParameter*);
DEFINE_IL2CPP_CLASS(::UnityEngine::Rendering::NoInterpMaxIntParameter*, "UnityEngine.Rendering", "NoInterpMaxIntParameter");
// [DebuggerDisplay("{m_Value} ({m_OverrideState})")]
// Dependencies UnityEngine.Rendering.VolumeParameter`1<T>
namespace UnityEngine::Rendering {
// Is value type: false
// CS Name: UnityEngine.Rendering.NoInterpMaxIntParameter
class CORDL_TYPE NoInterpMaxIntParameter : public ::UnityEngine::Rendering::VolumeParameter_1<int32_t> {
public:
  // Declarations
  /// @brief Field max, offset 0x18, size 0x4
  __declspec(property(get = __cordl_internal_get_max, put = __cordl_internal_set_max)) int32_t max;

  __declspec(property(get = get_value, put = set_value)) int32_t value;

  static inline ::UnityEngine::Rendering::NoInterpMaxIntParameter* New_ctor(int32_t value, int32_t max, bool overrideState);

  constexpr int32_t const& __cordl_internal_get_max() const;

  constexpr int32_t& __cordl_internal_get_max();

  constexpr void __cordl_internal_set_max(int32_t value);

  /// @brief Method .ctor, addr 0x6c0fa94, size 0x78, virtual false, abstract: false, final false
  inline void _ctor(int32_t value, int32_t max, bool overrideState);

  /// @brief Method get_value, addr 0x6c0fa78, size 0x8, virtual true, abstract: false, final false
  inline int32_t get_value();

  /// @brief Method set_value, addr 0x6c0fa80, size 0x14, virtual true, abstract: false, final false
  inline void set_value(int32_t value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr NoInterpMaxIntParameter();

public:
  // Ctor Parameters [CppParam { name: "", ty: "NoInterpMaxIntParameter", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  NoInterpMaxIntParameter(NoInterpMaxIntParameter&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "NoInterpMaxIntParameter", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  NoInterpMaxIntParameter(NoInterpMaxIntParameter const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 9228 };

  /// @brief Field max, offset: 0x18, size: 0x4, def value: None
  int32_t ___max;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::Rendering::NoInterpMaxIntParameter, ___max) == 0x18, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::Rendering::NoInterpMaxIntParameter) == 0x20, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::Rendering
