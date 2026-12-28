#pragma once
// IWYU pragma private; include "UnityEngine/BootConfigData.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__IntPtr_def.hpp"
#include "System/zzzz__Object_def.hpp"
CORDL_MODULE_EXPORT(BootConfigData)
namespace System {
struct IntPtr;
}
// Forward declare root types
namespace UnityEngine {
class BootConfigData;
}
// Write type traits
MARK_REF_T(::UnityEngine::BootConfigData*);
DEFINE_IL2CPP_CLASS(::UnityEngine::BootConfigData*, "UnityEngine", "BootConfigData");
// [NativeHeader("Runtime/Export/Bootstrap/BootConfig.bindings.h")]
// Dependencies System.IntPtr, System.Object
namespace UnityEngine {
// Is value type: false
// CS Name: UnityEngine.BootConfigData
class CORDL_TYPE BootConfigData : public ::System::Object {
public:
  // Declarations
  /// @brief Field m_Ptr, offset 0x10, size 0x8
  __declspec(property(get = __cordl_internal_get_m_Ptr, put = __cordl_internal_set_m_Ptr)) ::System::IntPtr m_Ptr;

  static inline ::UnityEngine::BootConfigData* New_ctor(::System::IntPtr nativeHandle);

  /// [RequiredByNativeCode]
  /// @brief Method WrapBootConfigData, addr 0x6ee0990, size 0x5c, virtual false, abstract: false, final false
  static inline ::UnityEngine::BootConfigData* WrapBootConfigData(::System::IntPtr nativeHandle);

  constexpr ::System::IntPtr const& __cordl_internal_get_m_Ptr() const;

  constexpr ::System::IntPtr& __cordl_internal_get_m_Ptr();

  constexpr void __cordl_internal_set_m_Ptr(::System::IntPtr value);

  /// @brief Method .ctor, addr 0x6ee09ec, size 0x58, virtual false, abstract: false, final false
  inline void _ctor(::System::IntPtr nativeHandle);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr BootConfigData();

public:
  // Ctor Parameters [CppParam { name: "", ty: "BootConfigData", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  BootConfigData(BootConfigData&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "BootConfigData", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  BootConfigData(BootConfigData const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 9655 };

  /// @brief Field m_Ptr, offset: 0x10, size: 0x8, def value: None
  ::System::IntPtr ___m_Ptr;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::BootConfigData, ___m_Ptr) == 0x10, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::BootConfigData) == 0x18, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine
