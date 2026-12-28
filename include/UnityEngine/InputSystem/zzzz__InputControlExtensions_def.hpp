#pragma once
// IWYU pragma private; include "UnityEngine/InputSystem/InputControlExtensions.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
#include "UnityEngine/InputSystem/LowLevel/zzzz__IInputStateTypeInfo_def.hpp"
#include "UnityEngine/InputSystem/LowLevel/zzzz__InputEventPtr_def.hpp"
#include "UnityEngine/InputSystem/zzzz__InputControl_def.hpp"
#include "UnityEngine/InputSystem/zzzz__InputProcessor_1_def.hpp"
#include "beatsaber-hook/arrayw.hpp"
#include "beatsaber-hook/stringw.hpp"
#include <cmath>
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(InputControlExtensions)
namespace System::Collections::Generic {
template <typename T> class IEnumerable_1;
}
namespace System::Collections::Generic {
template <typename T> class IEnumerator_1;
}
namespace System::Collections::Generic {
template <typename T> class IList_1;
}
namespace System::Collections {
class IEnumerable;
}
namespace System::Collections {
class IEnumerator;
}
namespace System::Text {
class StringBuilder;
}
namespace System {
template <typename T, typename TResult> class Func_2;
}
namespace System {
class IDisposable;
}
namespace System {
class Object;
}
namespace UnityEngine::InputSystem::LowLevel {
struct InputEventPtr;
}
namespace UnityEngine::InputSystem::LowLevel {
struct InputStateBlock;
}
namespace UnityEngine::InputSystem::Utilities {
struct FourCC;
}
namespace UnityEngine::InputSystem::Utilities {
struct InternedString;
}
namespace UnityEngine::InputSystem::Utilities {
struct PrimitiveValue;
}
namespace UnityEngine::InputSystem {
struct InputControlExtensions_ControlBuilder;
}
namespace UnityEngine::InputSystem {
struct InputControlExtensions_DeviceBuilder;
}
namespace UnityEngine::InputSystem {
struct InputControlExtensions_Enumerate;
}
namespace UnityEngine::InputSystem {
struct InputControlExtensions_InputEventControlCollection;
}
namespace UnityEngine::InputSystem {
struct InputControlExtensions_InputEventControlEnumerator;
}
namespace UnityEngine::InputSystem {
class InputControlExtensions__GetAllButtonPresses_d__43;
}
namespace UnityEngine::InputSystem {
template <typename TValue> class InputControl_1;
}
namespace UnityEngine::InputSystem {
class InputControl;
}
namespace UnityEngine::InputSystem {
class InputDevice;
}
namespace UnityEngine {
struct Vector2;
}
// Forward declare root types
namespace UnityEngine::InputSystem {
struct InputControlExtensions_Enumerate;
}
namespace UnityEngine::InputSystem {
class InputControlExtensions;
}
namespace UnityEngine::InputSystem {
class InputControlExtensions__GetAllButtonPresses_d__43;
}
namespace UnityEngine::InputSystem {
struct InputControlExtensions_ControlBuilder;
}
namespace UnityEngine::InputSystem {
struct InputControlExtensions_DeviceBuilder;
}
namespace UnityEngine::InputSystem {
struct InputControlExtensions_InputEventControlCollection;
}
namespace UnityEngine::InputSystem {
struct InputControlExtensions_InputEventControlEnumerator;
}
// Write type traits
MARK_VAL_T(::UnityEngine::InputSystem::InputControlExtensions_Enumerate);
MARK_REF_T(::UnityEngine::InputSystem::InputControlExtensions*);
MARK_REF_T(::UnityEngine::InputSystem::InputControlExtensions__GetAllButtonPresses_d__43*);
MARK_VAL_T(::UnityEngine::InputSystem::InputControlExtensions_ControlBuilder);
MARK_VAL_T(::UnityEngine::InputSystem::InputControlExtensions_DeviceBuilder);
MARK_VAL_T(::UnityEngine::InputSystem::InputControlExtensions_InputEventControlCollection);
MARK_VAL_T(::UnityEngine::InputSystem::InputControlExtensions_InputEventControlEnumerator);
DEFINE_IL2CPP_CLASS(::UnityEngine::InputSystem::InputControlExtensions_Enumerate, "UnityEngine.InputSystem", "InputControlExtensions/Enumerate");
DEFINE_IL2CPP_CLASS(::UnityEngine::InputSystem::InputControlExtensions*, "UnityEngine.InputSystem", "InputControlExtensions");
DEFINE_IL2CPP_CLASS(::UnityEngine::InputSystem::InputControlExtensions__GetAllButtonPresses_d__43*, "UnityEngine.InputSystem", "InputControlExtensions/<GetAllButtonPresses>d__43");
DEFINE_IL2CPP_CLASS(::UnityEngine::InputSystem::InputControlExtensions_ControlBuilder, "UnityEngine.InputSystem", "InputControlExtensions/ControlBuilder");
DEFINE_IL2CPP_CLASS(::UnityEngine::InputSystem::InputControlExtensions_DeviceBuilder, "UnityEngine.InputSystem", "InputControlExtensions/DeviceBuilder");
DEFINE_IL2CPP_CLASS(::UnityEngine::InputSystem::InputControlExtensions_InputEventControlCollection, "UnityEngine.InputSystem", "InputControlExtensions/InputEventControlCollection");
DEFINE_IL2CPP_CLASS(::UnityEngine::InputSystem::InputControlExtensions_InputEventControlEnumerator, "UnityEngine.InputSystem", "InputControlExtensions/InputEventControlEnumerator");
// [Flags]
// Dependencies
namespace UnityEngine::InputSystem {
// Is value type: true
// CS Name: UnityEngine.InputSystem.InputControlExtensions/Enumerate
struct CORDL_TYPE InputControlExtensions_Enumerate {
public:
  // Declarations
  using __CORDL_BACKING_ENUM_TYPE = int32_t;

  /// @brief Nested struct __InputControlExtensions_Enumerate_Unwrapped
  enum struct __InputControlExtensions_Enumerate_Unwrapped : int32_t {
    __E_IgnoreControlsInDefaultState = static_cast<int32_t>(0x1),
    __E_IgnoreControlsInCurrentState = static_cast<int32_t>(0x2),
    __E_IncludeSyntheticControls = static_cast<int32_t>(0x4),
    __E_IncludeNoisyControls = static_cast<int32_t>(0x8),
    __E_IncludeNonLeafControls = static_cast<int32_t>(0x10),
  };

  /// @brief Conversion into unwrapped enum value
  constexpr operator __InputControlExtensions_Enumerate_Unwrapped() const noexcept {
    return static_cast<__InputControlExtensions_Enumerate_Unwrapped>(this->value__);
  }

  /// @brief Conversion into unwrapped enum value
  constexpr explicit operator int32_t() const noexcept {
    return static_cast<int32_t>(this->value__);
  }

  // Ctor Parameters []
  // @brief default ctor
  constexpr InputControlExtensions_Enumerate();

  // Ctor Parameters [CppParam { name: "value__", ty: "int32_t", modifiers: "", def_value: None, comment: None }]
  constexpr InputControlExtensions_Enumerate(int32_t value__) noexcept;

  /// @brief Field IgnoreControlsInCurrentState value: I32(2)
  static ::UnityEngine::InputSystem::InputControlExtensions_Enumerate const IgnoreControlsInCurrentState;

  /// @brief Field IgnoreControlsInDefaultState value: I32(1)
  static ::UnityEngine::InputSystem::InputControlExtensions_Enumerate const IgnoreControlsInDefaultState;

  /// @brief Field IncludeNoisyControls value: I32(8)
  static ::UnityEngine::InputSystem::InputControlExtensions_Enumerate const IncludeNoisyControls;

  /// @brief Field IncludeNonLeafControls value: I32(16)
  static ::UnityEngine::InputSystem::InputControlExtensions_Enumerate const IncludeNonLeafControls;

  /// @brief Field IncludeSyntheticControls value: I32(4)
  static ::UnityEngine::InputSystem::InputControlExtensions_Enumerate const IncludeSyntheticControls;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 10666 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x4 };

  /// @brief Field value__, offset: 0x0, size: 0x4, def value: None
  int32_t value__;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::InputSystem::InputControlExtensions_Enumerate, value__) == 0x0, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::InputSystem::InputControlExtensions_Enumerate) == 0x4, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::InputSystem
// Dependencies UnityEngine.InputSystem.InputControlExtensions::Enumerate, UnityEngine.InputSystem.LowLevel.InputEventPtr
namespace UnityEngine::InputSystem {
// Is value type: true
// CS Name: UnityEngine.InputSystem.InputControlExtensions/InputEventControlCollection
struct CORDL_TYPE InputControlExtensions_InputEventControlCollection {
public:
  // Declarations
  __declspec(property(get = get_eventPtr)) ::UnityEngine::InputSystem::LowLevel::InputEventPtr eventPtr;

  /// @brief Convert operator to "::System::Collections::Generic::IEnumerable_1<::UnityEngine::InputSystem::InputControl*>"
  constexpr operator ::System::Collections::Generic::IEnumerable_1<::UnityEngine::InputSystem::InputControl*>*();

  /// @brief Convert operator to "::System::Collections::IEnumerable"
  constexpr operator ::System::Collections::IEnumerable*();

  /// @brief Method GetEnumerator, addr 0x696853c, size 0x28, virtual false, abstract: false, final false
  inline ::UnityEngine::InputSystem::InputControlExtensions_InputEventControlEnumerator GetEnumerator();

  /// @brief Method System.Collections.Generic.IEnumerable<UnityEngine.InputSystem.InputControl>.GetEnumerator, addr 0x6968e24, size 0x80, virtual true, abstract: false, final true
  inline ::System::Collections::Generic::IEnumerator_1<::UnityEngine::InputSystem::InputControl*>* System_Collections_Generic_IEnumerable_UnityEngine_InputSystem_InputControl__GetEnumerator();

  /// @brief Method System.Collections.IEnumerable.GetEnumerator, addr 0x6968ea4, size 0x80, virtual true, abstract: false, final true
  inline ::System::Collections::IEnumerator* System_Collections_IEnumerable_GetEnumerator();

  /// @brief Method get_eventPtr, addr 0x6968c5c, size 0x8, virtual false, abstract: false, final false
  inline ::UnityEngine::InputSystem::LowLevel::InputEventPtr get_eventPtr();

  /// @brief Convert to "::System::Collections::Generic::IEnumerable_1<::UnityEngine::InputSystem::InputControl*>"
  constexpr ::System::Collections::Generic::IEnumerable_1<::UnityEngine::InputSystem::InputControl*>* i___System__Collections__Generic__IEnumerable_1___UnityEngine__InputSystem__InputControl__();

  /// @brief Convert to "::System::Collections::IEnumerable"
  constexpr ::System::Collections::IEnumerable* i___System__Collections__IEnumerable();

  // Ctor Parameters []
  // @brief default ctor
  constexpr InputControlExtensions_InputEventControlCollection();

  // Ctor Parameters [CppParam { name: "m_Device", ty: "::UnityEngine::InputSystem::InputDevice*", modifiers: "", def_value: None, comment: None }, CppParam { name: "m_EventPtr", ty:
  // "::UnityEngine::InputSystem::LowLevel::InputEventPtr", modifiers: "", def_value: None, comment: None }, CppParam { name: "m_Flags", ty:
  // "::UnityEngine::InputSystem::InputControlExtensions_Enumerate", modifiers: "", def_value: None, comment: None }, CppParam { name: "m_MagnitudeThreshold", ty: "float_t", modifiers: "", def_value:
  // None, comment: None }]
  constexpr InputControlExtensions_InputEventControlCollection(::UnityEngine::InputSystem::InputDevice* m_Device, ::UnityEngine::InputSystem::LowLevel::InputEventPtr m_EventPtr,
                                                               ::UnityEngine::InputSystem::InputControlExtensions_Enumerate m_Flags, float_t m_MagnitudeThreshold) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 10667 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x18 };

  /// @brief Field m_Device, offset: 0x0, size: 0x8, def value: None
  ::UnityEngine::InputSystem::InputDevice* m_Device;

  /// @brief Field m_EventPtr, offset: 0x8, size: 0x8, def value: None
  ::UnityEngine::InputSystem::LowLevel::InputEventPtr m_EventPtr;

  /// @brief Field m_Flags, offset: 0x10, size: 0x4, def value: None
  ::UnityEngine::InputSystem::InputControlExtensions_Enumerate m_Flags;

  /// @brief Field m_MagnitudeThreshold, offset: 0x14, size: 0x4, def value: None
  float_t m_MagnitudeThreshold;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::InputSystem::InputControlExtensions_InputEventControlCollection, m_Device) == 0x0, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::InputSystem::InputControlExtensions_InputEventControlCollection, m_EventPtr) == 0x8, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::InputSystem::InputControlExtensions_InputEventControlCollection, m_Flags) == 0x10, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::InputSystem::InputControlExtensions_InputEventControlCollection, m_MagnitudeThreshold) == 0x14, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::InputSystem::InputControlExtensions_InputEventControlCollection) == 0x18, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::InputSystem
// Dependencies UnityEngine.InputSystem.InputControl, UnityEngine.InputSystem.InputControlExtensions::Enumerate, UnityEngine.InputSystem.LowLevel.InputEventPtr
namespace UnityEngine::InputSystem {
// Is value type: true
// CS Name: UnityEngine.InputSystem.InputControlExtensions/InputEventControlEnumerator
struct CORDL_TYPE InputControlExtensions_InputEventControlEnumerator {
public:
  // Declarations
  __declspec(property(get = get_Current)) ::UnityEngine::InputSystem::InputControl* Current;

  __declspec(property(get = System_Collections_IEnumerator_get_Current)) ::System::Object* System_Collections_IEnumerator_Current;

  /// @brief Convert operator to "::System::Collections::Generic::IEnumerator_1<::UnityEngine::InputSystem::InputControl*>"
  constexpr operator ::System::Collections::Generic::IEnumerator_1<::UnityEngine::InputSystem::InputControl*>*();

  /// @brief Convert operator to "::System::Collections::IEnumerator"
  constexpr operator ::System::Collections::IEnumerator*();

  /// @brief Convert operator to "::System::IDisposable"
  constexpr operator ::System::IDisposable*();

  /// @brief Method CheckCurrent, addr 0x6969348, size 0x1c, virtual false, abstract: false, final false
  inline bool CheckCurrent(uint32_t numBits);

  /// @brief Method CheckDefault, addr 0x6969328, size 0x20, virtual false, abstract: false, final false
  inline bool CheckDefault(uint32_t numBits);

  /// @brief Method Dispose, addr 0x6969380, size 0x8, virtual true, abstract: false, final true
  inline void Dispose();

  /// @brief Method MoveNext, addr 0x6968564, size 0x388, virtual true, abstract: false, final true
  inline bool MoveNext();

  /// @brief Method Reset, addr 0x6968f24, size 0x404, virtual true, abstract: false, final true
  inline void Reset();

  /// @brief Method System.Collections.IEnumerator.get_Current, addr 0x6969390, size 0x8, virtual true, abstract: false, final true
  inline ::System::Object* System_Collections_IEnumerator_get_Current();

  /// @brief Method .ctor, addr 0x6968c64, size 0x1c0, virtual false, abstract: false, final false
  inline void _ctor(::UnityEngine::InputSystem::LowLevel::InputEventPtr eventPtr, ::UnityEngine::InputSystem::InputDevice* device, ::UnityEngine::InputSystem::InputControlExtensions_Enumerate flags,
                    float_t magnitudeThreshold);

  /// @brief Method get_Current, addr 0x6969388, size 0x8, virtual true, abstract: false, final true
  inline ::UnityEngine::InputSystem::InputControl* get_Current();

  /// @brief Convert to "::System::Collections::Generic::IEnumerator_1<::UnityEngine::InputSystem::InputControl*>"
  constexpr ::System::Collections::Generic::IEnumerator_1<::UnityEngine::InputSystem::InputControl*>* i___System__Collections__Generic__IEnumerator_1___UnityEngine__InputSystem__InputControl__();

  /// @brief Convert to "::System::Collections::IEnumerator"
  constexpr ::System::Collections::IEnumerator* i___System__Collections__IEnumerator();

  /// @brief Convert to "::System::IDisposable"
  constexpr ::System::IDisposable* i___System__IDisposable();

  // Ctor Parameters []
  // @brief default ctor
  constexpr InputControlExtensions_InputEventControlEnumerator();

  // Ctor Parameters [CppParam { name: "m_Flags", ty: "::UnityEngine::InputSystem::InputControlExtensions_Enumerate", modifiers: "", def_value: None, comment: None }, CppParam { name: "m_Device", ty:
  // "::UnityEngine::InputSystem::InputDevice*", modifiers: "", def_value: None, comment: None }, CppParam { name: "m_StateOffsetToControlIndex", ty: "::ArrayW<uint32_t>", modifiers: "", def_value:
  // None, comment: None }, CppParam { name: "m_StateOffsetToControlIndexLength", ty: "int32_t", modifiers: "", def_value: None, comment: None }, CppParam { name: "m_AllControls", ty:
  // "::ArrayW<::UnityEngine::InputSystem::InputControl*>", modifiers: "", def_value: None, comment: None }, CppParam { name: "m_DefaultState", ty: "uint8_t*", modifiers: "", def_value: None, comment:
  // None }, CppParam { name: "m_CurrentState", ty: "uint8_t*", modifiers: "", def_value: None, comment: None }, CppParam { name: "m_NoiseMask", ty: "uint8_t*", modifiers: "", def_value: None,
  // comment: None }, CppParam { name: "m_EventPtr", ty: "::UnityEngine::InputSystem::LowLevel::InputEventPtr", modifiers: "", def_value: None, comment: None }, CppParam { name: "m_CurrentControl",
  // ty: "::UnityEngine::InputSystem::InputControl*", modifiers: "", def_value: None, comment: None }, CppParam { name: "m_CurrentIndexInStateOffsetToControlIndexMap", ty: "int32_t", modifiers: "",
  // def_value: None, comment: None }, CppParam { name: "m_CurrentControlStateBitOffset", ty: "uint32_t", modifiers: "", def_value: None, comment: None }, CppParam { name: "m_EventState", ty:
  // "uint8_t*", modifiers: "", def_value: None, comment: None }, CppParam { name: "m_CurrentBitOffset", ty: "uint32_t", modifiers: "", def_value: None, comment: None }, CppParam { name:
  // "m_EndBitOffset", ty: "uint32_t", modifiers: "", def_value: None, comment: None }, CppParam { name: "m_MagnitudeThreshold", ty: "float_t", modifiers: "", def_value: None, comment: None }]
  constexpr InputControlExtensions_InputEventControlEnumerator(::UnityEngine::InputSystem::InputControlExtensions_Enumerate m_Flags, ::UnityEngine::InputSystem::InputDevice* m_Device,
                                                               ::ArrayW<uint32_t> m_StateOffsetToControlIndex, int32_t m_StateOffsetToControlIndexLength,
                                                               ::ArrayW<::UnityEngine::InputSystem::InputControl*> m_AllControls, uint8_t* m_DefaultState, uint8_t* m_CurrentState,
                                                               uint8_t* m_NoiseMask, ::UnityEngine::InputSystem::LowLevel::InputEventPtr m_EventPtr,
                                                               ::UnityEngine::InputSystem::InputControl* m_CurrentControl, int32_t m_CurrentIndexInStateOffsetToControlIndexMap,
                                                               uint32_t m_CurrentControlStateBitOffset, uint8_t* m_EventState, uint32_t m_CurrentBitOffset, uint32_t m_EndBitOffset,
                                                               float_t m_MagnitudeThreshold) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 10668 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x70 };

  /// @brief Field m_Flags, offset: 0x0, size: 0x4, def value: None
  ::UnityEngine::InputSystem::InputControlExtensions_Enumerate m_Flags;

  /// @brief Field m_Device, offset: 0x8, size: 0x8, def value: None
  ::UnityEngine::InputSystem::InputDevice* m_Device;

  /// @brief Field m_StateOffsetToControlIndex, offset: 0x10, size: 0x8, def value: None
  ::ArrayW<uint32_t> m_StateOffsetToControlIndex;

  /// @brief Field m_StateOffsetToControlIndexLength, offset: 0x18, size: 0x4, def value: None
  int32_t m_StateOffsetToControlIndexLength;

  /// @brief Field m_AllControls, offset: 0x20, size: 0x8, def value: None
  ::ArrayW<::UnityEngine::InputSystem::InputControl*> m_AllControls;

  /// @brief Field m_DefaultState, offset: 0x28, size: 0x8, def value: None
  uint8_t* m_DefaultState;

  /// @brief Field m_CurrentState, offset: 0x30, size: 0x8, def value: None
  uint8_t* m_CurrentState;

  /// @brief Field m_NoiseMask, offset: 0x38, size: 0x8, def value: None
  uint8_t* m_NoiseMask;

  /// @brief Field m_EventPtr, offset: 0x40, size: 0x8, def value: None
  ::UnityEngine::InputSystem::LowLevel::InputEventPtr m_EventPtr;

  /// @brief Field m_CurrentControl, offset: 0x48, size: 0x8, def value: None
  ::UnityEngine::InputSystem::InputControl* m_CurrentControl;

  /// @brief Field m_CurrentIndexInStateOffsetToControlIndexMap, offset: 0x50, size: 0x4, def value: None
  int32_t m_CurrentIndexInStateOffsetToControlIndexMap;

  /// @brief Field m_CurrentControlStateBitOffset, offset: 0x54, size: 0x4, def value: None
  uint32_t m_CurrentControlStateBitOffset;

  /// @brief Field m_EventState, offset: 0x58, size: 0x8, def value: None
  uint8_t* m_EventState;

  /// @brief Field m_CurrentBitOffset, offset: 0x60, size: 0x4, def value: None
  uint32_t m_CurrentBitOffset;

  /// @brief Field m_EndBitOffset, offset: 0x64, size: 0x4, def value: None
  uint32_t m_EndBitOffset;

  /// @brief Field m_MagnitudeThreshold, offset: 0x68, size: 0x4, def value: None
  float_t m_MagnitudeThreshold;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::InputSystem::InputControlExtensions_InputEventControlEnumerator, m_Flags) == 0x0, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::InputSystem::InputControlExtensions_InputEventControlEnumerator, m_Device) == 0x8, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::InputSystem::InputControlExtensions_InputEventControlEnumerator, m_StateOffsetToControlIndex) == 0x10, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::InputSystem::InputControlExtensions_InputEventControlEnumerator, m_StateOffsetToControlIndexLength) == 0x18, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::InputSystem::InputControlExtensions_InputEventControlEnumerator, m_AllControls) == 0x20, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::InputSystem::InputControlExtensions_InputEventControlEnumerator, m_DefaultState) == 0x28, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::InputSystem::InputControlExtensions_InputEventControlEnumerator, m_CurrentState) == 0x30, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::InputSystem::InputControlExtensions_InputEventControlEnumerator, m_NoiseMask) == 0x38, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::InputSystem::InputControlExtensions_InputEventControlEnumerator, m_EventPtr) == 0x40, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::InputSystem::InputControlExtensions_InputEventControlEnumerator, m_CurrentControl) == 0x48, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::InputSystem::InputControlExtensions_InputEventControlEnumerator, m_CurrentIndexInStateOffsetToControlIndexMap) == 0x50, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::InputSystem::InputControlExtensions_InputEventControlEnumerator, m_CurrentControlStateBitOffset) == 0x54, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::InputSystem::InputControlExtensions_InputEventControlEnumerator, m_EventState) == 0x58, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::InputSystem::InputControlExtensions_InputEventControlEnumerator, m_CurrentBitOffset) == 0x60, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::InputSystem::InputControlExtensions_InputEventControlEnumerator, m_EndBitOffset) == 0x64, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::InputSystem::InputControlExtensions_InputEventControlEnumerator, m_MagnitudeThreshold) == 0x68, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::InputSystem::InputControlExtensions_InputEventControlEnumerator) == 0x70, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::InputSystem
// Dependencies UnityEngine.InputSystem.InputProcessor`1<TValue>
namespace UnityEngine::InputSystem {
// Is value type: true
// CS Name: UnityEngine.InputSystem.InputControlExtensions/ControlBuilder
struct CORDL_TYPE InputControlExtensions_ControlBuilder {
public:
  // Declarations
  __declspec(property(get = get_control, put = set_control)) ::UnityEngine::InputSystem::InputControl* control;

  /// @brief Method At, addr 0x69693a8, size 0x88, virtual false, abstract: false, final false
  inline ::UnityEngine::InputSystem::InputControlExtensions_ControlBuilder At(::UnityEngine::InputSystem::InputDevice* device, int32_t index);

  /// @brief Method DontReset, addr 0x69696bc, size 0x50, virtual false, abstract: false, final false
  inline ::UnityEngine::InputSystem::InputControlExtensions_ControlBuilder DontReset(bool value);

  /// @brief Method Finish, addr 0x6969760, size 0x20, virtual false, abstract: false, final false
  inline void Finish();

  /// @brief Method IsButton, addr 0x696972c, size 0x34, virtual false, abstract: false, final false
  inline ::UnityEngine::InputSystem::InputControlExtensions_ControlBuilder IsButton(bool value);

  /// @brief Method IsNoisy, addr 0x6969660, size 0x28, virtual false, abstract: false, final false
  inline ::UnityEngine::InputSystem::InputControlExtensions_ControlBuilder IsNoisy(bool value);

  /// @brief Method IsSynthetic, addr 0x6969688, size 0x34, virtual false, abstract: false, final false
  inline ::UnityEngine::InputSystem::InputControlExtensions_ControlBuilder IsSynthetic(bool value);

  /// @brief Method WithAliases, addr 0x6969584, size 0x1c, virtual false, abstract: false, final false
  inline ::UnityEngine::InputSystem::InputControlExtensions_ControlBuilder WithAliases(int32_t startIndex, int32_t count);

  /// @brief Method WithChildren, addr 0x69695a0, size 0x1c, virtual false, abstract: false, final false
  inline ::UnityEngine::InputSystem::InputControlExtensions_ControlBuilder WithChildren(int32_t startIndex, int32_t count);

  /// @brief Method WithDefaultState, addr 0x69695d8, size 0x3c, virtual false, abstract: false, final false
  inline ::UnityEngine::InputSystem::InputControlExtensions_ControlBuilder WithDefaultState(::UnityEngine::InputSystem::Utilities::PrimitiveValue value);

  /// @brief Method WithDisplayName, addr 0x6969494, size 0x5c, virtual false, abstract: false, final false
  inline ::UnityEngine::InputSystem::InputControlExtensions_ControlBuilder WithDisplayName(::StringW displayName);

  /// @brief Method WithLayout, addr 0x696954c, size 0x1c, virtual false, abstract: false, final false
  inline ::UnityEngine::InputSystem::InputControlExtensions_ControlBuilder WithLayout(::UnityEngine::InputSystem::Utilities::InternedString layout);

  /// @brief Method WithMinAndMax, addr 0x6969634, size 0x2c, virtual false, abstract: false, final false
  inline ::UnityEngine::InputSystem::InputControlExtensions_ControlBuilder WithMinAndMax(::UnityEngine::InputSystem::Utilities::PrimitiveValue min,
                                                                                         ::UnityEngine::InputSystem::Utilities::PrimitiveValue max);

  /// @brief Method WithName, addr 0x696944c, size 0x48, virtual false, abstract: false, final false
  inline ::UnityEngine::InputSystem::InputControlExtensions_ControlBuilder WithName(::StringW name);

  /// @brief Method WithParent, addr 0x6969430, size 0x1c, virtual false, abstract: false, final false
  inline ::UnityEngine::InputSystem::InputControlExtensions_ControlBuilder WithParent(::UnityEngine::InputSystem::InputControl* parent);

  /// @brief Method WithProcessor, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename TProcessor, typename TValue>
    requires(::cordl_internals::type_constraint<TProcessor, ::UnityEngine::InputSystem::InputProcessor_1<TValue>*> && ::cordl_internals::value_type_constraint<TValue> &&
             ::cordl_internals::default_constructor_constraint<TValue>)
  inline ::UnityEngine::InputSystem::InputControlExtensions_ControlBuilder WithProcessor(TProcessor processor);

  /// @brief Method WithShortDisplayName, addr 0x69694f0, size 0x5c, virtual false, abstract: false, final false
  inline ::UnityEngine::InputSystem::InputControlExtensions_ControlBuilder WithShortDisplayName(::StringW shortDisplayName);

  /// @brief Method WithStateBlock, addr 0x69695bc, size 0x1c, virtual false, abstract: false, final false
  inline ::UnityEngine::InputSystem::InputControlExtensions_ControlBuilder WithStateBlock(::UnityEngine::InputSystem::LowLevel::InputStateBlock stateBlock);

  /// @brief Method WithUsages, addr 0x6969568, size 0x1c, virtual false, abstract: false, final false
  inline ::UnityEngine::InputSystem::InputControlExtensions_ControlBuilder WithUsages(int32_t startIndex, int32_t count);

  /// [IsReadOnly]
  /// [CompilerGenerated]
  /// @brief Method get_control, addr 0x6969398, size 0x8, virtual false, abstract: false, final false
  inline ::UnityEngine::InputSystem::InputControl* get_control();

  /// [CompilerGenerated]
  /// @brief Method set_control, addr 0x69693a0, size 0x8, virtual false, abstract: false, final false
  inline void set_control(::UnityEngine::InputSystem::InputControl* value);

  // Ctor Parameters []
  // @brief default ctor
  constexpr InputControlExtensions_ControlBuilder();

  // Ctor Parameters [CppParam { name: "_control_k__BackingField", ty: "::UnityEngine::InputSystem::InputControl*", modifiers: "", def_value: None, comment: None }]
  constexpr InputControlExtensions_ControlBuilder(::UnityEngine::InputSystem::InputControl* _control_k__BackingField) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 10669 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x8 };

  /// [CompilerGenerated]
  /// @brief Field <control>k__BackingField, offset: 0x0, size: 0x8, def value: None
  ::UnityEngine::InputSystem::InputControl* _control_k__BackingField;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::InputSystem::InputControlExtensions_ControlBuilder, _control_k__BackingField) == 0x0, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::InputSystem::InputControlExtensions_ControlBuilder) == 0x8, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::InputSystem
// Dependencies
namespace UnityEngine::InputSystem {
// Is value type: true
// CS Name: UnityEngine.InputSystem.InputControlExtensions/DeviceBuilder
struct CORDL_TYPE InputControlExtensions_DeviceBuilder {
public:
  // Declarations
  __declspec(property(get = get_device, put = set_device)) ::UnityEngine::InputSystem::InputDevice* device;

  /// @brief Method Finish, addr 0x6969b48, size 0x274, virtual false, abstract: false, final false
  inline void Finish();

  /// @brief Method IsNoisy, addr 0x69698e4, size 0x28, virtual false, abstract: false, final false
  inline ::UnityEngine::InputSystem::InputControlExtensions_DeviceBuilder IsNoisy(bool value);

  /// @brief Method WithChildren, addr 0x69698ac, size 0x1c, virtual false, abstract: false, final false
  inline ::UnityEngine::InputSystem::InputControlExtensions_DeviceBuilder WithChildren(int32_t startIndex, int32_t count);

  /// @brief Method WithControlAlias, addr 0x69699b0, size 0x3c, virtual false, abstract: false, final false
  inline ::UnityEngine::InputSystem::InputControlExtensions_DeviceBuilder WithControlAlias(int32_t controlIndex, ::UnityEngine::InputSystem::Utilities::InternedString alias);

  /// @brief Method WithControlTree, addr 0x6969a08, size 0x140, virtual false, abstract: false, final false
  inline ::UnityEngine::InputSystem::InputControlExtensions_DeviceBuilder WithControlTree(::ArrayW<uint8_t> controlTreeNodes, ::ArrayW<uint16_t> controlTreeIndicies);

  /// @brief Method WithControlUsage, addr 0x696990c, size 0xa4, virtual false, abstract: false, final false
  inline ::UnityEngine::InputSystem::InputControlExtensions_DeviceBuilder WithControlUsage(int32_t controlIndex, ::UnityEngine::InputSystem::Utilities::InternedString usage,
                                                                                           ::UnityEngine::InputSystem::InputControl* control);

  /// @brief Method WithDisplayName, addr 0x69697d8, size 0x5c, virtual false, abstract: false, final false
  inline ::UnityEngine::InputSystem::InputControlExtensions_DeviceBuilder WithDisplayName(::StringW displayName);

  /// @brief Method WithLayout, addr 0x6969890, size 0x1c, virtual false, abstract: false, final false
  inline ::UnityEngine::InputSystem::InputControlExtensions_DeviceBuilder WithLayout(::UnityEngine::InputSystem::Utilities::InternedString layout);

  /// @brief Method WithName, addr 0x6969790, size 0x48, virtual false, abstract: false, final false
  inline ::UnityEngine::InputSystem::InputControlExtensions_DeviceBuilder WithName(::StringW name);

  /// @brief Method WithShortDisplayName, addr 0x6969834, size 0x5c, virtual false, abstract: false, final false
  inline ::UnityEngine::InputSystem::InputControlExtensions_DeviceBuilder WithShortDisplayName(::StringW shortDisplayName);

  /// @brief Method WithStateBlock, addr 0x69698c8, size 0x1c, virtual false, abstract: false, final false
  inline ::UnityEngine::InputSystem::InputControlExtensions_DeviceBuilder WithStateBlock(::UnityEngine::InputSystem::LowLevel::InputStateBlock stateBlock);

  /// @brief Method WithStateOffsetToControlIndexMap, addr 0x69699ec, size 0x1c, virtual false, abstract: false, final false
  inline ::UnityEngine::InputSystem::InputControlExtensions_DeviceBuilder WithStateOffsetToControlIndexMap(::ArrayW<uint32_t> map);

  /// [IsReadOnly]
  /// [CompilerGenerated]
  /// @brief Method get_device, addr 0x6969780, size 0x8, virtual false, abstract: false, final false
  inline ::UnityEngine::InputSystem::InputDevice* get_device();

  /// [CompilerGenerated]
  /// @brief Method set_device, addr 0x6969788, size 0x8, virtual false, abstract: false, final false
  inline void set_device(::UnityEngine::InputSystem::InputDevice* value);

  // Ctor Parameters []
  // @brief default ctor
  constexpr InputControlExtensions_DeviceBuilder();

  // Ctor Parameters [CppParam { name: "_device_k__BackingField", ty: "::UnityEngine::InputSystem::InputDevice*", modifiers: "", def_value: None, comment: None }]
  constexpr InputControlExtensions_DeviceBuilder(::UnityEngine::InputSystem::InputDevice* _device_k__BackingField) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 10670 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x8 };

  /// [CompilerGenerated]
  /// @brief Field <device>k__BackingField, offset: 0x0, size: 0x8, def value: None
  ::UnityEngine::InputSystem::InputDevice* _device_k__BackingField;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::InputSystem::InputControlExtensions_DeviceBuilder, _device_k__BackingField) == 0x0, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::InputSystem::InputControlExtensions_DeviceBuilder) == 0x8, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::InputSystem
// [CompilerGenerated]
// Dependencies System.Object, UnityEngine.InputSystem.InputControlExtensions::InputEventControlEnumerator, UnityEngine.InputSystem.LowLevel.InputEventPtr
namespace UnityEngine::InputSystem {
// Is value type: false
// CS Name: UnityEngine.InputSystem.InputControlExtensions/<GetAllButtonPresses>d__43
class CORDL_TYPE InputControlExtensions__GetAllButtonPresses_d__43 : public ::System::Object {
public:
  // Declarations
  __declspec(property(get = System_Collections_Generic_IEnumerator_UnityEngine_InputSystem_InputControl__get_Current)) ::UnityEngine::InputSystem::InputControl*
      System_Collections_Generic_IEnumerator_UnityEngine_InputSystem_InputControl__Current;

  __declspec(property(get = System_Collections_IEnumerator_get_Current)) ::System::Object* System_Collections_IEnumerator_Current;

  /// @brief Field <>1__state, offset 0x10, size 0x4
  __declspec(property(get = __cordl_internal_get___1__state, put = __cordl_internal_set___1__state)) int32_t __1__state;

  /// @brief Field <>2__current, offset 0x18, size 0x8
  __declspec(property(get = __cordl_internal_get___2__current, put = __cordl_internal_set___2__current)) ::UnityEngine::InputSystem::InputControl* __2__current;

  /// @brief Field <>3__buttonControlsOnly, offset 0x41, size 0x1
  __declspec(property(get = __cordl_internal_get___3__buttonControlsOnly, put = __cordl_internal_set___3__buttonControlsOnly)) bool __3__buttonControlsOnly;

  /// @brief Field <>3__eventPtr, offset 0x30, size 0x8
  __declspec(property(get = __cordl_internal_get___3__eventPtr, put = __cordl_internal_set___3__eventPtr)) ::UnityEngine::InputSystem::LowLevel::InputEventPtr __3__eventPtr;

  /// @brief Field <>3__magnitude, offset 0x3c, size 0x4
  __declspec(property(get = __cordl_internal_get___3__magnitude, put = __cordl_internal_set___3__magnitude)) float_t __3__magnitude;

  /// @brief Field <>7__wrap1, offset 0x48, size 0x70
  __declspec(property(get = __cordl_internal_get___7__wrap1, put = __cordl_internal_set___7__wrap1)) ::UnityEngine::InputSystem::InputControlExtensions_InputEventControlEnumerator __7__wrap1;

  /// @brief Field <>l__initialThreadId, offset 0x20, size 0x4
  __declspec(property(get = __cordl_internal_get___l__initialThreadId, put = __cordl_internal_set___l__initialThreadId)) int32_t __l__initialThreadId;

  /// @brief Field buttonControlsOnly, offset 0x40, size 0x1
  __declspec(property(get = __cordl_internal_get_buttonControlsOnly, put = __cordl_internal_set_buttonControlsOnly)) bool buttonControlsOnly;

  /// @brief Field eventPtr, offset 0x28, size 0x8
  __declspec(property(get = __cordl_internal_get_eventPtr, put = __cordl_internal_set_eventPtr)) ::UnityEngine::InputSystem::LowLevel::InputEventPtr eventPtr;

  /// @brief Field magnitude, offset 0x38, size 0x4
  __declspec(property(get = __cordl_internal_get_magnitude, put = __cordl_internal_set_magnitude)) float_t magnitude;

  /// @brief Convert operator to "::System::Collections::Generic::IEnumerable_1<::UnityEngine::InputSystem::InputControl*>"
  constexpr operator ::System::Collections::Generic::IEnumerable_1<::UnityEngine::InputSystem::InputControl*>*() noexcept;

  /// @brief Convert operator to "::System::Collections::Generic::IEnumerator_1<::UnityEngine::InputSystem::InputControl*>"
  constexpr operator ::System::Collections::Generic::IEnumerator_1<::UnityEngine::InputSystem::InputControl*>*() noexcept;

  /// @brief Convert operator to "::System::Collections::IEnumerable"
  constexpr operator ::System::Collections::IEnumerable*() noexcept;

  /// @brief Convert operator to "::System::Collections::IEnumerator"
  constexpr operator ::System::Collections::IEnumerator*() noexcept;

  /// @brief Convert operator to "::System::IDisposable"
  constexpr operator ::System::IDisposable*() noexcept;

  /// @brief Method MoveNext, addr 0x6969e38, size 0x234, virtual true, abstract: false, final true
  inline bool MoveNext();

  /// @brief [DebuggerHidden]
  static inline ::UnityEngine::InputSystem::InputControlExtensions__GetAllButtonPresses_d__43* New_ctor(int32_t __1__state);

  /// [DebuggerHidden]
  /// @brief Method System.Collections.Generic.IEnumerable<UnityEngine.InputSystem.InputControl>.GetEnumerator, addr 0x696a0c4, size 0xa8, virtual true, abstract: false, final true
  inline ::System::Collections::Generic::IEnumerator_1<::UnityEngine::InputSystem::InputControl*>* System_Collections_Generic_IEnumerable_UnityEngine_InputSystem_InputControl__GetEnumerator();

  /// [DebuggerHidden]
  /// @brief Method System.Collections.Generic.IEnumerator<UnityEngine.InputSystem.InputControl>.get_Current, addr 0x696a07c, size 0x8, virtual true, abstract: false, final true
  inline ::UnityEngine::InputSystem::InputControl* System_Collections_Generic_IEnumerator_UnityEngine_InputSystem_InputControl__get_Current();

  /// [DebuggerHidden]
  /// @brief Method System.Collections.IEnumerable.GetEnumerator, addr 0x696a16c, size 0x4, virtual true, abstract: false, final true
  inline ::System::Collections::IEnumerator* System_Collections_IEnumerable_GetEnumerator();

  /// [DebuggerHidden]
  /// @brief Method System.Collections.IEnumerator.Reset, addr 0x696a084, size 0x38, virtual true, abstract: false, final true
  inline void System_Collections_IEnumerator_Reset();

  /// [DebuggerHidden]
  /// @brief Method System.Collections.IEnumerator.get_Current, addr 0x696a0bc, size 0x8, virtual true, abstract: false, final true
  inline ::System::Object* System_Collections_IEnumerator_get_Current();

  /// [DebuggerHidden]
  /// @brief Method System.IDisposable.Dispose, addr 0x6969e14, size 0x24, virtual true, abstract: false, final true
  inline void System_IDisposable_Dispose();

  constexpr int32_t const& __cordl_internal_get___1__state() const;

  constexpr int32_t& __cordl_internal_get___1__state();

  constexpr ::UnityEngine::InputSystem::InputControl* const& __cordl_internal_get___2__current() const;

  constexpr ::UnityEngine::InputSystem::InputControl*& __cordl_internal_get___2__current();

  constexpr bool const& __cordl_internal_get___3__buttonControlsOnly() const;

  constexpr bool& __cordl_internal_get___3__buttonControlsOnly();

  constexpr ::UnityEngine::InputSystem::LowLevel::InputEventPtr const& __cordl_internal_get___3__eventPtr() const;

  constexpr ::UnityEngine::InputSystem::LowLevel::InputEventPtr& __cordl_internal_get___3__eventPtr();

  constexpr float_t const& __cordl_internal_get___3__magnitude() const;

  constexpr float_t& __cordl_internal_get___3__magnitude();

  constexpr ::UnityEngine::InputSystem::InputControlExtensions_InputEventControlEnumerator const& __cordl_internal_get___7__wrap1() const;

  constexpr ::UnityEngine::InputSystem::InputControlExtensions_InputEventControlEnumerator& __cordl_internal_get___7__wrap1();

  constexpr int32_t const& __cordl_internal_get___l__initialThreadId() const;

  constexpr int32_t& __cordl_internal_get___l__initialThreadId();

  constexpr bool const& __cordl_internal_get_buttonControlsOnly() const;

  constexpr bool& __cordl_internal_get_buttonControlsOnly();

  constexpr ::UnityEngine::InputSystem::LowLevel::InputEventPtr const& __cordl_internal_get_eventPtr() const;

  constexpr ::UnityEngine::InputSystem::LowLevel::InputEventPtr& __cordl_internal_get_eventPtr();

  constexpr float_t const& __cordl_internal_get_magnitude() const;

  constexpr float_t& __cordl_internal_get_magnitude();

  constexpr void __cordl_internal_set___1__state(int32_t value);

  constexpr void __cordl_internal_set___2__current(::UnityEngine::InputSystem::InputControl* value);

  constexpr void __cordl_internal_set___3__buttonControlsOnly(bool value);

  constexpr void __cordl_internal_set___3__eventPtr(::UnityEngine::InputSystem::LowLevel::InputEventPtr value);

  constexpr void __cordl_internal_set___3__magnitude(float_t value);

  constexpr void __cordl_internal_set___7__wrap1(::UnityEngine::InputSystem::InputControlExtensions_InputEventControlEnumerator value);

  constexpr void __cordl_internal_set___l__initialThreadId(int32_t value);

  constexpr void __cordl_internal_set_buttonControlsOnly(bool value);

  constexpr void __cordl_internal_set_eventPtr(::UnityEngine::InputSystem::LowLevel::InputEventPtr value);

  constexpr void __cordl_internal_set_magnitude(float_t value);

  /// @brief Method <>m__Finally1, addr 0x696a06c, size 0x10, virtual false, abstract: false, final false
  inline void __m__Finally1();

  /// [DebuggerHidden]
  /// @brief Method .ctor, addr 0x696897c, size 0x20, virtual false, abstract: false, final false
  inline void _ctor(int32_t __1__state);

  /// @brief Convert to "::System::Collections::Generic::IEnumerable_1<::UnityEngine::InputSystem::InputControl*>"
  constexpr ::System::Collections::Generic::IEnumerable_1<::UnityEngine::InputSystem::InputControl*>*
  i___System__Collections__Generic__IEnumerable_1___UnityEngine__InputSystem__InputControl__() noexcept;

  /// @brief Convert to "::System::Collections::Generic::IEnumerator_1<::UnityEngine::InputSystem::InputControl*>"
  constexpr ::System::Collections::Generic::IEnumerator_1<::UnityEngine::InputSystem::InputControl*>*
  i___System__Collections__Generic__IEnumerator_1___UnityEngine__InputSystem__InputControl__() noexcept;

  /// @brief Convert to "::System::Collections::IEnumerable"
  constexpr ::System::Collections::IEnumerable* i___System__Collections__IEnumerable() noexcept;

  /// @brief Convert to "::System::Collections::IEnumerator"
  constexpr ::System::Collections::IEnumerator* i___System__Collections__IEnumerator() noexcept;

  /// @brief Convert to "::System::IDisposable"
  constexpr ::System::IDisposable* i___System__IDisposable() noexcept;

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr InputControlExtensions__GetAllButtonPresses_d__43();

public:
  // Ctor Parameters [CppParam { name: "", ty: "InputControlExtensions__GetAllButtonPresses_d__43", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  InputControlExtensions__GetAllButtonPresses_d__43(InputControlExtensions__GetAllButtonPresses_d__43&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "InputControlExtensions__GetAllButtonPresses_d__43", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  InputControlExtensions__GetAllButtonPresses_d__43(InputControlExtensions__GetAllButtonPresses_d__43 const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 10671 };

  /// @brief Field <>1__state, offset: 0x10, size: 0x4, def value: None
  int32_t _____1__state;

  /// @brief Field <>2__current, offset: 0x18, size: 0x8, def value: None
  ::UnityEngine::InputSystem::InputControl* _____2__current;

  /// @brief Field <>l__initialThreadId, offset: 0x20, size: 0x4, def value: None
  int32_t _____l__initialThreadId;

  /// @brief Field eventPtr, offset: 0x28, size: 0x8, def value: None
  ::UnityEngine::InputSystem::LowLevel::InputEventPtr ___eventPtr;

  /// @brief Field <>3__eventPtr, offset: 0x30, size: 0x8, def value: None
  ::UnityEngine::InputSystem::LowLevel::InputEventPtr _____3__eventPtr;

  /// @brief Field magnitude, offset: 0x38, size: 0x4, def value: None
  float_t ___magnitude;

  /// @brief Field <>3__magnitude, offset: 0x3c, size: 0x4, def value: None
  float_t _____3__magnitude;

  /// @brief Field buttonControlsOnly, offset: 0x40, size: 0x1, def value: None
  bool ___buttonControlsOnly;

  /// @brief Field <>3__buttonControlsOnly, offset: 0x41, size: 0x1, def value: None
  bool _____3__buttonControlsOnly;

  /// @brief Field <>7__wrap1, offset: 0x48, size: 0x70, def value: None
  ::UnityEngine::InputSystem::InputControlExtensions_InputEventControlEnumerator _____7__wrap1;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::InputSystem::InputControlExtensions__GetAllButtonPresses_d__43, _____1__state) == 0x10, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::InputSystem::InputControlExtensions__GetAllButtonPresses_d__43, _____2__current) == 0x18, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::InputSystem::InputControlExtensions__GetAllButtonPresses_d__43, _____l__initialThreadId) == 0x20, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::InputSystem::InputControlExtensions__GetAllButtonPresses_d__43, ___eventPtr) == 0x28, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::InputSystem::InputControlExtensions__GetAllButtonPresses_d__43, _____3__eventPtr) == 0x30, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::InputSystem::InputControlExtensions__GetAllButtonPresses_d__43, ___magnitude) == 0x38, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::InputSystem::InputControlExtensions__GetAllButtonPresses_d__43, _____3__magnitude) == 0x3c, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::InputSystem::InputControlExtensions__GetAllButtonPresses_d__43, ___buttonControlsOnly) == 0x40, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::InputSystem::InputControlExtensions__GetAllButtonPresses_d__43, _____3__buttonControlsOnly) == 0x41, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::InputSystem::InputControlExtensions__GetAllButtonPresses_d__43, _____7__wrap1) == 0x48, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::InputSystem::InputControlExtensions__GetAllButtonPresses_d__43) == 0xb8, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::InputSystem
// [Extension]
// Dependencies System.Object, UnityEngine.InputSystem.InputControl, UnityEngine.InputSystem.LowLevel.IInputStateTypeInfo
namespace UnityEngine::InputSystem {
// Is value type: false
// CS Name: UnityEngine.InputSystem.InputControlExtensions
class CORDL_TYPE InputControlExtensions : public ::System::Object {
public:
  // Declarations
  using ControlBuilder = ::UnityEngine::InputSystem::InputControlExtensions_ControlBuilder;

  using DeviceBuilder = ::UnityEngine::InputSystem::InputControlExtensions_DeviceBuilder;

  using Enumerate = ::UnityEngine::InputSystem::InputControlExtensions_Enumerate;

  using InputEventControlCollection = ::UnityEngine::InputSystem::InputControlExtensions_InputEventControlCollection;

  using InputEventControlEnumerator = ::UnityEngine::InputSystem::InputControlExtensions_InputEventControlEnumerator;

  using _GetAllButtonPresses_d__43 = ::UnityEngine::InputSystem::InputControlExtensions__GetAllButtonPresses_d__43;

  /// [Extension]
  /// @brief Method AccumulateValueInEvent, addr 0x6967f18, size 0x120, virtual false, abstract: false, final false
  static inline void AccumulateValueInEvent(::UnityEngine::InputSystem::InputControl_1<::UnityEngine::Vector2>* control, void* currentStatePtr,
                                            ::UnityEngine::InputSystem::LowLevel::InputEventPtr newState);

  /// [Extension]
  /// @brief Method AccumulateValueInEvent, addr 0x6967dfc, size 0x11c, virtual false, abstract: false, final false
  static inline void AccumulateValueInEvent(::UnityEngine::InputSystem::InputControl_1<float_t>* control, void* currentStatePtr, ::UnityEngine::InputSystem::LowLevel::InputEventPtr newState);

  /// [Extension]
  /// @brief Method BuildPath, addr 0x6968038, size 0x2e0, virtual false, abstract: false, final false
  static inline ::StringW BuildPath(::UnityEngine::InputSystem::InputControl* control, ::StringW deviceLayout, ::System::Text::StringBuilder* builder);

  /// [Extension]
  /// @brief Method CheckStateIsAtDefault, addr 0x6966bfc, size 0x74, virtual false, abstract: false, final false
  static inline bool CheckStateIsAtDefault(::UnityEngine::InputSystem::InputControl* control);

  /// [Extension]
  /// @brief Method CheckStateIsAtDefault, addr 0x69672e4, size 0xdc, virtual false, abstract: false, final false
  static inline bool CheckStateIsAtDefault(::UnityEngine::InputSystem::InputControl* control, void* statePtr, void* maskPtr);

  /// [Extension]
  /// @brief Method CheckStateIsAtDefaultIgnoringNoise, addr 0x6967534, size 0x70, virtual false, abstract: false, final false
  static inline bool CheckStateIsAtDefaultIgnoringNoise(::UnityEngine::InputSystem::InputControl* control);

  /// [Extension]
  /// @brief Method CheckStateIsAtDefaultIgnoringNoise, addr 0x69675a4, size 0xd4, virtual false, abstract: false, final false
  static inline bool CheckStateIsAtDefaultIgnoringNoise(::UnityEngine::InputSystem::InputControl* control, void* statePtr);

  /// [Extension]
  /// @brief Method CompareState, addr 0x69673c0, size 0x174, virtual false, abstract: false, final false
  static inline bool CompareState(::UnityEngine::InputSystem::InputControl* control, void* firstStatePtr, void* secondStatePtr, void* maskPtr);

  /// [Extension]
  /// @brief Method CompareState, addr 0x6967760, size 0xac, virtual false, abstract: false, final false
  static inline bool CompareState(::UnityEngine::InputSystem::InputControl* control, void* statePtr, void* maskPtr);

  /// [Extension]
  /// @brief Method CompareStateIgnoringNoise, addr 0x6967678, size 0xe8, virtual false, abstract: false, final false
  static inline bool CompareStateIgnoringNoise(::UnityEngine::InputSystem::InputControl* control, void* statePtr);

  /// [Extension]
  /// @brief Method CopyState, addr 0x6967140, size 0x1a4, virtual false, abstract: false, final false
  static inline void CopyState(::UnityEngine::InputSystem::InputDevice* device, void* buffer, int32_t bufferSizeInBytes);

  /// [Extension]
  /// @brief Method CopyState, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename TState>
    requires(::cordl_internals::type_constraint<TState, ::UnityEngine::InputSystem::LowLevel::IInputStateTypeInfo*> && ::cordl_internals::value_type_constraint<TState> &&
             ::cordl_internals::default_constructor_constraint<TState>)
  static inline void CopyState(::UnityEngine::InputSystem::InputDevice* device, ::by_ref<TState> state);

  /// [Extension]
  /// @brief Method EnumerateChangedControls, addr 0x69684ec, size 0x38, virtual false, abstract: false, final false
  static inline ::UnityEngine::InputSystem::InputControlExtensions_InputEventControlCollection EnumerateChangedControls(::UnityEngine::InputSystem::LowLevel::InputEventPtr eventPtr,
                                                                                                                        ::UnityEngine::InputSystem::InputDevice* device, float_t magnitudeThreshold);

  /// [Extension]
  /// @brief Method EnumerateControls, addr 0x6968318, size 0x1d4, virtual false, abstract: false, final false
  static inline ::UnityEngine::InputSystem::InputControlExtensions_InputEventControlCollection EnumerateControls(::UnityEngine::InputSystem::LowLevel::InputEventPtr eventPtr,
                                                                                                                 ::UnityEngine::InputSystem::InputControlExtensions_Enumerate flags,
                                                                                                                 ::UnityEngine::InputSystem::InputDevice* device, float_t magnitudeThreshold);

  /// [Extension]
  /// @brief Method FindControlsRecursive, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename TControl>
    requires(::cordl_internals::type_constraint<TControl, ::UnityEngine::InputSystem::InputControl*>)
  static inline void FindControlsRecursive(::UnityEngine::InputSystem::InputControl* parent, ::System::Collections::Generic::IList_1<TControl>* controls, ::System::Func_2<TControl, bool>* predicate);

  /// [Extension]
  /// @brief Method FindInParentChain, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename TControl>
    requires(::cordl_internals::type_constraint<TControl, ::UnityEngine::InputSystem::InputControl*>)
  static inline TControl FindInParentChain(::UnityEngine::InputSystem::InputControl* control);

  /// [IteratorStateMachine(typeof(UnityEngine.InputSystem.InputControlExtensions::<GetAllButtonPresses>d__43))]
  /// [Extension]
  /// @brief Method GetAllButtonPresses, addr 0x69688ec, size 0x90, virtual false, abstract: false, final false
  static inline ::System::Collections::Generic::IEnumerable_1<::UnityEngine::InputSystem::InputControl*>* GetAllButtonPresses(::UnityEngine::InputSystem::LowLevel::InputEventPtr eventPtr,
                                                                                                                              float_t magnitude, bool buttonControlsOnly);

  /// [Extension]
  /// @brief Method GetFirstButtonPressOrNull, addr 0x69647b8, size 0x180, virtual false, abstract: false, final false
  static inline ::UnityEngine::InputSystem::InputControl* GetFirstButtonPressOrNull(::UnityEngine::InputSystem::LowLevel::InputEventPtr eventPtr, float_t magnitude, bool buttonControlsOnly);

  /// [Extension]
  /// @brief Method GetStatePtrFromStateEvent, addr 0x6966e4c, size 0x80, virtual false, abstract: false, final false
  static inline void* GetStatePtrFromStateEvent(::UnityEngine::InputSystem::InputControl* control, ::UnityEngine::InputSystem::LowLevel::InputEventPtr eventPtr);

  /// [Extension]
  /// @brief Method GetStatePtrFromStateEventUnchecked, addr 0x696797c, size 0x2cc, virtual false, abstract: false, final false
  static inline void* GetStatePtrFromStateEventUnchecked(::UnityEngine::InputSystem::InputControl* control, ::UnityEngine::InputSystem::LowLevel::InputEventPtr eventPtr,
                                                         ::UnityEngine::InputSystem::Utilities::FourCC eventType);

  /// [Extension]
  /// @brief Method HasButtonPress, addr 0x6968524, size 0x18, virtual false, abstract: false, final false
  static inline bool HasButtonPress(::UnityEngine::InputSystem::LowLevel::InputEventPtr eventPtr, float_t magnitude, bool buttonControlsOnly);

  /// [Extension]
  /// @brief Method HasValueChangeInEvent, addr 0x69678b8, size 0xc4, virtual false, abstract: false, final false
  static inline bool HasValueChangeInEvent(::UnityEngine::InputSystem::InputControl* control, ::UnityEngine::InputSystem::LowLevel::InputEventPtr eventPtr);

  /// [Extension]
  /// @brief Method HasValueChangeInState, addr 0x696780c, size 0xac, virtual false, abstract: false, final false
  static inline bool HasValueChangeInState(::UnityEngine::InputSystem::InputControl* control, void* statePtr);

  /// [Extension]
  /// @brief Method IsActuated, addr 0x6966ac4, size 0x138, virtual false, abstract: false, final false
  static inline bool IsActuated(::UnityEngine::InputSystem::InputControl* control, float_t threshold);

  /// [Extension]
  /// @brief Method IsPressed, addr 0x6966978, size 0x14c, virtual false, abstract: false, final false
  static inline bool IsPressed(::UnityEngine::InputSystem::InputControl* control, float_t buttonPressPoint);

  /// [Extension]
  /// @brief Method QueueValueChange, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename TValue>
    requires(::cordl_internals::value_type_constraint<TValue> && ::cordl_internals::default_constructor_constraint<TValue>)
  static inline void QueueValueChange(::UnityEngine::InputSystem::InputControl_1<TValue>* control, TValue value, double_t time);

  /// [Extension]
  /// @brief Method ReadDefaultValueAsObject, addr 0x6966d24, size 0xa8, virtual false, abstract: false, final false
  static inline ::System::Object* ReadDefaultValueAsObject(::UnityEngine::InputSystem::InputControl* control);

  /// [Extension]
  /// @brief Method ReadUnprocessedValueFromEvent, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename TValue>
    requires(::cordl_internals::value_type_constraint<TValue> && ::cordl_internals::default_constructor_constraint<TValue>)
  static inline TValue ReadUnprocessedValueFromEvent(::UnityEngine::InputSystem::InputControl_1<TValue>* control, ::UnityEngine::InputSystem::LowLevel::InputEventPtr eventPtr);

  /// [Extension]
  /// @brief Method ReadUnprocessedValueFromEvent, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename TValue>
    requires(::cordl_internals::value_type_constraint<TValue> && ::cordl_internals::default_constructor_constraint<TValue>)
  static inline bool ReadUnprocessedValueFromEvent(::UnityEngine::InputSystem::InputControl_1<TValue>* control, ::UnityEngine::InputSystem::LowLevel::InputEventPtr inputEvent, ::by_ref<TValue> value);

  /// [Extension]
  /// @brief Method ReadValueAsObject, addr 0x6965788, size 0x78, virtual false, abstract: false, final false
  static inline ::System::Object* ReadValueAsObject(::UnityEngine::InputSystem::InputControl* control);

  /// [Extension]
  /// @brief Method ReadValueFromEvent, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename TValue>
    requires(::cordl_internals::value_type_constraint<TValue> && ::cordl_internals::default_constructor_constraint<TValue>)
  static inline TValue ReadValueFromEvent(::UnityEngine::InputSystem::InputControl_1<TValue>* control, ::UnityEngine::InputSystem::LowLevel::InputEventPtr inputEvent);

  /// [Extension]
  /// @brief Method ReadValueFromEvent, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename TValue>
    requires(::cordl_internals::value_type_constraint<TValue> && ::cordl_internals::default_constructor_constraint<TValue>)
  static inline bool ReadValueFromEvent(::UnityEngine::InputSystem::InputControl_1<TValue>* control, ::UnityEngine::InputSystem::LowLevel::InputEventPtr inputEvent, ::by_ref<TValue> value);

  /// [Extension]
  /// @brief Method ReadValueFromEventAsObject, addr 0x6966dcc, size 0x80, virtual false, abstract: false, final false
  static inline ::System::Object* ReadValueFromEventAsObject(::UnityEngine::InputSystem::InputControl* control, ::UnityEngine::InputSystem::LowLevel::InputEventPtr inputEvent);

  /// [Extension]
  /// @brief Method ReadValueIntoBuffer, addr 0x6966c70, size 0xb4, virtual false, abstract: false, final false
  static inline void ReadValueIntoBuffer(::UnityEngine::InputSystem::InputControl* control, void* buffer, int32_t bufferSize);

  /// [Extension]
  /// @brief Method ResetToDefaultStateInEvent, addr 0x6967c54, size 0x1a8, virtual false, abstract: false, final false
  static inline bool ResetToDefaultStateInEvent(::UnityEngine::InputSystem::InputControl* control, ::UnityEngine::InputSystem::LowLevel::InputEventPtr eventPtr);

  /// [Extension]
  /// @brief Method Setup, addr 0x696899c, size 0xc4, virtual false, abstract: false, final false
  static inline ::UnityEngine::InputSystem::InputControlExtensions_ControlBuilder Setup(::UnityEngine::InputSystem::InputControl* control);

  /// [Extension]
  /// @brief Method Setup, addr 0x6968a60, size 0x1fc, virtual false, abstract: false, final false
  static inline ::UnityEngine::InputSystem::InputControlExtensions_DeviceBuilder Setup(::UnityEngine::InputSystem::InputDevice* device, int32_t controlCount, int32_t usageCount, int32_t aliasCount);

  /// [Extension]
  /// @brief Method WriteValueFromObjectIntoEvent, addr 0x6966ecc, size 0x90, virtual false, abstract: false, final false
  static inline void WriteValueFromObjectIntoEvent(::UnityEngine::InputSystem::InputControl* control, ::UnityEngine::InputSystem::LowLevel::InputEventPtr eventPtr, ::System::Object* value);

  /// [Extension]
  /// @brief Method WriteValueIntoEvent, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename TValue>
    requires(::cordl_internals::value_type_constraint<TValue> && ::cordl_internals::default_constructor_constraint<TValue>)
  static inline void WriteValueIntoEvent(::UnityEngine::InputSystem::InputControl* control, TValue value, ::UnityEngine::InputSystem::LowLevel::InputEventPtr eventPtr);

  /// [Extension]
  /// @brief Method WriteValueIntoEvent, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename TValue>
    requires(::cordl_internals::value_type_constraint<TValue> && ::cordl_internals::default_constructor_constraint<TValue>)
  static inline void WriteValueIntoEvent(::UnityEngine::InputSystem::InputControl_1<TValue>* control, TValue value, ::UnityEngine::InputSystem::LowLevel::InputEventPtr eventPtr);

  /// [Extension]
  /// @brief Method WriteValueIntoState, addr 0x6966f5c, size 0x1e4, virtual false, abstract: false, final false
  static inline void WriteValueIntoState(::UnityEngine::InputSystem::InputControl* control, void* statePtr);

  /// [Extension]
  /// @brief Method WriteValueIntoState, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename TValue>
    requires(::cordl_internals::value_type_constraint<TValue> && ::cordl_internals::default_constructor_constraint<TValue>)
  static inline void WriteValueIntoState(::UnityEngine::InputSystem::InputControl* control, TValue value, void* statePtr);

  /// [Extension]
  /// @brief Method WriteValueIntoState, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename TValue>
    requires(::cordl_internals::value_type_constraint<TValue> && ::cordl_internals::default_constructor_constraint<TValue>)
  static inline void WriteValueIntoState(::UnityEngine::InputSystem::InputControl_1<TValue>* control, void* statePtr);

  /// [Extension]
  /// @brief Method WriteValueIntoState, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename TValue, typename TState>
    requires(::cordl_internals::value_type_constraint<TValue> && ::cordl_internals::default_constructor_constraint<TValue> &&
             ::cordl_internals::type_constraint<TState, ::UnityEngine::InputSystem::LowLevel::IInputStateTypeInfo*> && ::cordl_internals::value_type_constraint<TState> &&
             ::cordl_internals::default_constructor_constraint<TState>)
  static inline void WriteValueIntoState(::UnityEngine::InputSystem::InputControl_1<TValue>* control, TValue value, ::by_ref<TState> state);

  /// [Extension]
  /// @brief Method WriteValueIntoState, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename TValue>
    requires(::cordl_internals::value_type_constraint<TValue> && ::cordl_internals::default_constructor_constraint<TValue>)
  static inline void WriteValueIntoState(::UnityEngine::InputSystem::InputControl_1<TValue>* control, TValue value, void* statePtr);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr InputControlExtensions();

public:
  // Ctor Parameters [CppParam { name: "", ty: "InputControlExtensions", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  InputControlExtensions(InputControlExtensions&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "InputControlExtensions", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  InputControlExtensions(InputControlExtensions const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 10672 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::UnityEngine::InputSystem::InputControlExtensions) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::InputSystem
