#pragma once
// IWYU pragma private; include "Meta/XR/Samples/SampleMetadata.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "UnityEngine/zzzz__MonoBehaviour_def.hpp"
#include <cmath>
#include <cstdint>
CORDL_MODULE_EXPORT(SampleMetadata)
// Forward declare root types
namespace Meta::XR::Samples {
class SampleMetadata;
}
// Write type traits
MARK_REF_T(::Meta::XR::Samples::SampleMetadata*);
DEFINE_IL2CPP_CLASS(::Meta::XR::Samples::SampleMetadata*, "Meta.XR.Samples", "SampleMetadata");
// [ExecuteAlways]
// Dependencies UnityEngine.MonoBehaviour
namespace Meta::XR::Samples {
// Is value type: false
// CS Name: Meta.XR.Samples.SampleMetadata
class CORDL_TYPE SampleMetadata : public ::UnityEngine::MonoBehaviour {
public:
  // Declarations
  /// @brief Field _timestampOpen, offset 0x20, size 0x4
  __declspec(property(get = __cordl_internal_get__timestampOpen, put = __cordl_internal_set__timestampOpen)) float_t _timestampOpen;

  /// @brief Method Awake, addr 0x628e5d8, size 0x40, virtual false, abstract: false, final false
  inline void Awake();

  static inline ::Meta::XR::Samples::SampleMetadata* New_ctor();

  /// @brief Method OnDestroy, addr 0x628e618, size 0x4, virtual false, abstract: false, final false
  inline void OnDestroy();

  /// @brief Method OnEditorShutdown, addr 0x628e9fc, size 0xc, virtual false, abstract: false, final false
  inline void OnEditorShutdown();

  /// @brief Method SendEvent, addr 0x628e6ac, size 0x350, virtual false, abstract: false, final false
  inline void SendEvent(int32_t eventType);

  /// @brief Method Start, addr 0x628e61c, size 0x90, virtual false, abstract: false, final false
  inline void Start();

  constexpr float_t const& __cordl_internal_get__timestampOpen() const;

  constexpr float_t& __cordl_internal_get__timestampOpen();

  constexpr void __cordl_internal_set__timestampOpen(float_t value);

  /// @brief Method .ctor, addr 0x628ea08, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr SampleMetadata();

public:
  // Ctor Parameters [CppParam { name: "", ty: "SampleMetadata", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  SampleMetadata(SampleMetadata&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "SampleMetadata", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  SampleMetadata(SampleMetadata const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 8691 };

  /// @brief Field _timestampOpen, offset: 0x20, size: 0x4, def value: None
  float_t ____timestampOpen;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::Meta::XR::Samples::SampleMetadata, ____timestampOpen) == 0x20, "Offset mismatch!");

static_assert(sizeof(::Meta::XR::Samples::SampleMetadata) == 0x28, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Meta::XR::Samples
