#pragma once
// IWYU pragma private; include "UnityEngine/Internal/InputUnsafeUtility.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
#include "beatsaber-hook/stringw.hpp"
#include <cmath>
#include <cstdint>
CORDL_MODULE_EXPORT(InputUnsafeUtility)
namespace UnityEngine::Bindings {
struct ManagedSpanWrapper;
}
// Forward declare root types
namespace UnityEngine::Internal {
class InputUnsafeUtility;
}
// Write type traits
MARK_REF_T(::UnityEngine::Internal::InputUnsafeUtility*);
DEFINE_IL2CPP_CLASS(::UnityEngine::Internal::InputUnsafeUtility*, "UnityEngine.Internal", "InputUnsafeUtility");
// [NativeHeader("Runtime/Input/InputBindings.h")]
// Dependencies System.Object
namespace UnityEngine::Internal {
// Is value type: false
// CS Name: UnityEngine.Internal.InputUnsafeUtility
class CORDL_TYPE InputUnsafeUtility : public ::System::Object {
public:
  // Declarations
  /// [NativeThrows]
  /// @brief Method GetAxis, addr 0x6fe66a0, size 0x128, virtual false, abstract: false, final false
  static inline float_t GetAxis(::StringW axisName);

  /// [NativeThrows]
  /// @brief Method GetAxisRaw, addr 0x6fe67cc, size 0x128, virtual false, abstract: false, final false
  static inline float_t GetAxisRaw(::StringW axisName);

  /// @brief Method GetAxisRaw_Injected, addr 0x6fe8994, size 0x3c, virtual false, abstract: false, final false
  static inline float_t GetAxisRaw_Injected(::by_ref<::UnityEngine::Bindings::ManagedSpanWrapper> axisName);

  /// [NativeThrows]
  /// @brief Method GetAxisRaw__Unmanaged, addr 0x6fe89d0, size 0x44, virtual false, abstract: false, final false
  static inline float_t GetAxisRaw__Unmanaged(uint8_t* axisName, int32_t axisNameLen);

  /// @brief Method GetAxis_Injected, addr 0x6fe8914, size 0x3c, virtual false, abstract: false, final false
  static inline float_t GetAxis_Injected(::by_ref<::UnityEngine::Bindings::ManagedSpanWrapper> axisName);

  /// [NativeThrows]
  /// @brief Method GetAxis__Unmanaged, addr 0x6fe8950, size 0x44, virtual false, abstract: false, final false
  static inline float_t GetAxis__Unmanaged(uint8_t* axisName, int32_t axisNameLen);

  /// [NativeThrows]
  /// @brief Method GetButton, addr 0x6fe68f8, size 0x130, virtual false, abstract: false, final false
  static inline bool GetButton(::StringW buttonName);

  /// [NativeThrows]
  /// @brief Method GetButtonDown, addr 0x6fe6a2c, size 0x130, virtual false, abstract: false, final false
  static inline bool GetButtonDown(::StringW buttonName);

  /// @brief Method GetButtonDown_Injected, addr 0x6fe8a94, size 0x3c, virtual false, abstract: false, final false
  static inline bool GetButtonDown_Injected(::by_ref<::UnityEngine::Bindings::ManagedSpanWrapper> buttonName);

  /// [NativeThrows]
  /// @brief Method GetButtonDown__Unmanaged, addr 0x6fe8ad0, size 0x44, virtual false, abstract: false, final false
  static inline uint8_t GetButtonDown__Unmanaged(uint8_t* buttonName, int32_t buttonNameLen);

  /// [NativeThrows]
  /// @brief Method GetButtonUp__Unmanaged, addr 0x6fe8b14, size 0x44, virtual false, abstract: false, final false
  static inline bool GetButtonUp__Unmanaged(uint8_t* buttonName, int32_t buttonNameLen);

  /// @brief Method GetButton_Injected, addr 0x6fe8a14, size 0x3c, virtual false, abstract: false, final false
  static inline bool GetButton_Injected(::by_ref<::UnityEngine::Bindings::ManagedSpanWrapper> buttonName);

  /// [NativeThrows]
  /// @brief Method GetButton__Unmanaged, addr 0x6fe8a50, size 0x44, virtual false, abstract: false, final false
  static inline bool GetButton__Unmanaged(uint8_t* buttonName, int32_t buttonNameLen);

  /// [NativeThrows]
  /// @brief Method GetKeyDownString__Unmanaged, addr 0x6fe88d0, size 0x44, virtual false, abstract: false, final false
  static inline bool GetKeyDownString__Unmanaged(uint8_t* name, int32_t nameLen);

  /// [NativeThrows]
  /// @brief Method GetKeyString__Unmanaged, addr 0x6fe8848, size 0x44, virtual false, abstract: false, final false
  static inline bool GetKeyString__Unmanaged(uint8_t* name, int32_t nameLen);

  /// [NativeThrows]
  /// @brief Method GetKeyUpString__Unmanaged, addr 0x6fe888c, size 0x44, virtual false, abstract: false, final false
  static inline bool GetKeyUpString__Unmanaged(uint8_t* name, int32_t nameLen);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr InputUnsafeUtility();

public:
  // Ctor Parameters [CppParam { name: "", ty: "InputUnsafeUtility", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  InputUnsafeUtility(InputUnsafeUtility&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "InputUnsafeUtility", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  InputUnsafeUtility(InputUnsafeUtility const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 23265 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::UnityEngine::Internal::InputUnsafeUtility) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::Internal
