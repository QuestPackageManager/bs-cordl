#pragma once
// IWYU pragma private; include "UnityEngine/InputSystem/XR/Haptics/HapticCapabilities.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(HapticCapabilities)
// Forward declare root types
namespace UnityEngine::InputSystem::XR::Haptics {
struct HapticCapabilities;
}
// Write type traits
MARK_VAL_T(::UnityEngine::InputSystem::XR::Haptics::HapticCapabilities);
DEFINE_IL2CPP_CLASS(::UnityEngine::InputSystem::XR::Haptics::HapticCapabilities, "UnityEngine.InputSystem.XR.Haptics", "HapticCapabilities");
// Dependencies
namespace UnityEngine::InputSystem::XR::Haptics {
// Is value type: true
// CS Name: UnityEngine.InputSystem.XR.Haptics.HapticCapabilities
struct CORDL_TYPE HapticCapabilities {
public:
  // Declarations
  __declspec(property(get = get_frequencyHz)) uint32_t frequencyHz;

  __declspec(property(get = get_maxBufferSize)) uint32_t maxBufferSize;

  __declspec(property(get = get_numChannels)) uint32_t numChannels;

  __declspec(property(get = get_optimalBufferSize)) uint32_t optimalBufferSize;

  __declspec(property(get = get_supportsBuffer)) bool supportsBuffer;

  __declspec(property(get = get_supportsImpulse)) bool supportsImpulse;

  /// @brief Method .ctor, addr 0x69dcfb4, size 0x14, virtual false, abstract: false, final false
  inline void _ctor(uint32_t numChannels, uint32_t frequencyHz, uint32_t maxBufferSize);

  /// @brief Method .ctor, addr 0x69dcf9c, size 0x18, virtual false, abstract: false, final false
  inline void _ctor(uint32_t numChannels, bool supportsImpulse, bool supportsBuffer, uint32_t frequencyHz, uint32_t maxBufferSize, uint32_t optimalBufferSize);

  /// [IsReadOnly]
  /// [CompilerGenerated]
  /// @brief Method get_frequencyHz, addr 0x69dcfe0, size 0x8, virtual false, abstract: false, final false
  inline uint32_t get_frequencyHz();

  /// [IsReadOnly]
  /// [CompilerGenerated]
  /// @brief Method get_maxBufferSize, addr 0x69dcfe8, size 0x8, virtual false, abstract: false, final false
  inline uint32_t get_maxBufferSize();

  /// [IsReadOnly]
  /// [CompilerGenerated]
  /// @brief Method get_numChannels, addr 0x69dcfc8, size 0x8, virtual false, abstract: false, final false
  inline uint32_t get_numChannels();

  /// [IsReadOnly]
  /// [CompilerGenerated]
  /// @brief Method get_optimalBufferSize, addr 0x69dcff0, size 0x8, virtual false, abstract: false, final false
  inline uint32_t get_optimalBufferSize();

  /// [IsReadOnly]
  /// [CompilerGenerated]
  /// @brief Method get_supportsBuffer, addr 0x69dcfd8, size 0x8, virtual false, abstract: false, final false
  inline bool get_supportsBuffer();

  /// [IsReadOnly]
  /// [CompilerGenerated]
  /// @brief Method get_supportsImpulse, addr 0x69dcfd0, size 0x8, virtual false, abstract: false, final false
  inline bool get_supportsImpulse();

  // Ctor Parameters []
  // @brief default ctor
  constexpr HapticCapabilities();

  // Ctor Parameters [CppParam { name: "_numChannels_k__BackingField", ty: "uint32_t", modifiers: "", def_value: None, comment: None }, CppParam { name: "_supportsImpulse_k__BackingField", ty: "bool",
  // modifiers: "", def_value: None, comment: None }, CppParam { name: "_supportsBuffer_k__BackingField", ty: "bool", modifiers: "", def_value: None, comment: None }, CppParam { name:
  // "_frequencyHz_k__BackingField", ty: "uint32_t", modifiers: "", def_value: None, comment: None }, CppParam { name: "_maxBufferSize_k__BackingField", ty: "uint32_t", modifiers: "", def_value: None,
  // comment: None }, CppParam { name: "_optimalBufferSize_k__BackingField", ty: "uint32_t", modifiers: "", def_value: None, comment: None }]
  constexpr HapticCapabilities(uint32_t _numChannels_k__BackingField, bool _supportsImpulse_k__BackingField, bool _supportsBuffer_k__BackingField, uint32_t _frequencyHz_k__BackingField,
                               uint32_t _maxBufferSize_k__BackingField, uint32_t _optimalBufferSize_k__BackingField) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 10801 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x14 };

  /// [CompilerGenerated]
  /// @brief Field <numChannels>k__BackingField, offset: 0x0, size: 0x4, def value: None
  uint32_t _numChannels_k__BackingField;

  /// [CompilerGenerated]
  /// @brief Field <supportsImpulse>k__BackingField, offset: 0x4, size: 0x1, def value: None
  bool _supportsImpulse_k__BackingField;

  /// [CompilerGenerated]
  /// @brief Field <supportsBuffer>k__BackingField, offset: 0x5, size: 0x1, def value: None
  bool _supportsBuffer_k__BackingField;

  /// [CompilerGenerated]
  /// @brief Field <frequencyHz>k__BackingField, offset: 0x8, size: 0x4, def value: None
  uint32_t _frequencyHz_k__BackingField;

  /// [CompilerGenerated]
  /// @brief Field <maxBufferSize>k__BackingField, offset: 0xc, size: 0x4, def value: None
  uint32_t _maxBufferSize_k__BackingField;

  /// [CompilerGenerated]
  /// @brief Field <optimalBufferSize>k__BackingField, offset: 0x10, size: 0x4, def value: None
  uint32_t _optimalBufferSize_k__BackingField;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::InputSystem::XR::Haptics::HapticCapabilities, _numChannels_k__BackingField) == 0x0, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::InputSystem::XR::Haptics::HapticCapabilities, _supportsImpulse_k__BackingField) == 0x4, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::InputSystem::XR::Haptics::HapticCapabilities, _supportsBuffer_k__BackingField) == 0x5, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::InputSystem::XR::Haptics::HapticCapabilities, _frequencyHz_k__BackingField) == 0x8, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::InputSystem::XR::Haptics::HapticCapabilities, _maxBufferSize_k__BackingField) == 0xc, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::InputSystem::XR::Haptics::HapticCapabilities, _optimalBufferSize_k__BackingField) == 0x10, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::InputSystem::XR::Haptics::HapticCapabilities) == 0x14, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::InputSystem::XR::Haptics
