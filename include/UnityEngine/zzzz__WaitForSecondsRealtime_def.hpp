#pragma once
// IWYU pragma private; include "UnityEngine/WaitForSecondsRealtime.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "UnityEngine/zzzz__CustomYieldInstruction_def.hpp"
#include <cmath>
CORDL_MODULE_EXPORT(WaitForSecondsRealtime)
// Forward declare root types
namespace UnityEngine {
class WaitForSecondsRealtime;
}
// Write type traits
MARK_REF_T(::UnityEngine::WaitForSecondsRealtime*);
DEFINE_IL2CPP_CLASS(::UnityEngine::WaitForSecondsRealtime*, "UnityEngine", "WaitForSecondsRealtime");
// Dependencies UnityEngine.CustomYieldInstruction
namespace UnityEngine {
// Is value type: false
// CS Name: UnityEngine.WaitForSecondsRealtime
class CORDL_TYPE WaitForSecondsRealtime : public ::UnityEngine::CustomYieldInstruction {
public:
  // Declarations
  /// @brief Field <waitTime>k__BackingField, offset 0x10, size 0x4
  __declspec(property(get = __cordl_internal_get__waitTime_k__BackingField, put = __cordl_internal_set__waitTime_k__BackingField)) float_t _waitTime_k__BackingField;

  __declspec(property(get = get_keepWaiting)) bool keepWaiting;

  /// @brief Field m_WaitUntilTime, offset 0x14, size 0x4
  __declspec(property(get = __cordl_internal_get_m_WaitUntilTime, put = __cordl_internal_set_m_WaitUntilTime)) float_t m_WaitUntilTime;

  __declspec(property(get = get_waitTime, put = set_waitTime)) float_t waitTime;

  static inline ::UnityEngine::WaitForSecondsRealtime* New_ctor(float_t time);

  /// @brief Method Reset, addr 0x6f6bff8, size 0xc, virtual true, abstract: false, final false
  inline void Reset();

  constexpr float_t const& __cordl_internal_get__waitTime_k__BackingField() const;

  constexpr float_t& __cordl_internal_get__waitTime_k__BackingField();

  constexpr float_t const& __cordl_internal_get_m_WaitUntilTime() const;

  constexpr float_t& __cordl_internal_get_m_WaitUntilTime();

  constexpr void __cordl_internal_set__waitTime_k__BackingField(float_t value);

  constexpr void __cordl_internal_set_m_WaitUntilTime(float_t value);

  /// @brief Method .ctor, addr 0x6f6bfe8, size 0x10, virtual false, abstract: false, final false
  inline void _ctor(float_t time);

  /// @brief Method get_keepWaiting, addr 0x6f6bf24, size 0x9c, virtual true, abstract: false, final false
  inline bool get_keepWaiting();

  /// [CompilerGenerated]
  /// @brief Method get_waitTime, addr 0x6f6bf14, size 0x8, virtual false, abstract: false, final false
  inline float_t get_waitTime();

  /// [CompilerGenerated]
  /// @brief Method set_waitTime, addr 0x6f6bf1c, size 0x8, virtual false, abstract: false, final false
  inline void set_waitTime(float_t value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr WaitForSecondsRealtime();

public:
  // Ctor Parameters [CppParam { name: "", ty: "WaitForSecondsRealtime", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  WaitForSecondsRealtime(WaitForSecondsRealtime&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "WaitForSecondsRealtime", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  WaitForSecondsRealtime(WaitForSecondsRealtime const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 9978 };

  /// [CompilerGenerated]
  /// [DebuggerBrowsable((System.Diagnostics.DebuggerBrowsableState)0)]
  /// @brief Field <waitTime>k__BackingField, offset: 0x10, size: 0x4, def value: None
  float_t ____waitTime_k__BackingField;

  /// @brief Field m_WaitUntilTime, offset: 0x14, size: 0x4, def value: None
  float_t ___m_WaitUntilTime;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::WaitForSecondsRealtime, ____waitTime_k__BackingField) == 0x10, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::WaitForSecondsRealtime, ___m_WaitUntilTime) == 0x14, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::WaitForSecondsRealtime) == 0x18, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine
