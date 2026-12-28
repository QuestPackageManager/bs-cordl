#pragma once
// IWYU pragma private; include "UnityEngine/Rendering/Universal/ShaderData.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
#include <cstdint>
CORDL_MODULE_EXPORT(ShaderData)
namespace System {
class IDisposable;
}
namespace UnityEngine {
class ComputeBuffer;
}
// Forward declare root types
namespace UnityEngine::Rendering::Universal {
class ShaderData;
}
// Write type traits
MARK_REF_T(::UnityEngine::Rendering::Universal::ShaderData*);
DEFINE_IL2CPP_CLASS(::UnityEngine::Rendering::Universal::ShaderData*, "UnityEngine.Rendering.Universal", "ShaderData");
// Dependencies System.Object
namespace UnityEngine::Rendering::Universal {
// Is value type: false
// CS Name: UnityEngine.Rendering.Universal.ShaderData
class CORDL_TYPE ShaderData : public ::System::Object {
public:
  // Declarations
  /// @brief Field m_AdditionalLightShadowParamsStructuredBuffer, offset 0x20, size 0x8
  __declspec(property(get = __cordl_internal_get_m_AdditionalLightShadowParamsStructuredBuffer,
                      put = __cordl_internal_set_m_AdditionalLightShadowParamsStructuredBuffer)) ::UnityEngine::ComputeBuffer* m_AdditionalLightShadowParamsStructuredBuffer;

  /// @brief Field m_AdditionalLightShadowSliceMatricesStructuredBuffer, offset 0x28, size 0x8
  __declspec(property(get = __cordl_internal_get_m_AdditionalLightShadowSliceMatricesStructuredBuffer,
                      put = __cordl_internal_set_m_AdditionalLightShadowSliceMatricesStructuredBuffer)) ::UnityEngine::ComputeBuffer* m_AdditionalLightShadowSliceMatricesStructuredBuffer;

  /// @brief Field m_Instance, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF_m_Instance, put = setStaticF_m_Instance)) ::UnityEngine::Rendering::Universal::ShaderData* m_Instance;

  /// @brief Field m_LightDataBuffer, offset 0x10, size 0x8
  __declspec(property(get = __cordl_internal_get_m_LightDataBuffer, put = __cordl_internal_set_m_LightDataBuffer)) ::UnityEngine::ComputeBuffer* m_LightDataBuffer;

  /// @brief Field m_LightIndicesBuffer, offset 0x18, size 0x8
  __declspec(property(get = __cordl_internal_get_m_LightIndicesBuffer, put = __cordl_internal_set_m_LightIndicesBuffer)) ::UnityEngine::ComputeBuffer* m_LightIndicesBuffer;

  /// @brief Convert operator to "::System::IDisposable"
  constexpr operator ::System::IDisposable*() noexcept;

  /// @brief Method Dispose, addr 0x6d1696c, size 0x60, virtual true, abstract: false, final true
  inline void Dispose();

  /// @brief Method DisposeBuffer, addr 0x6d169cc, size 0x24, virtual false, abstract: false, final false
  inline void DisposeBuffer(::by_ref<::UnityEngine::ComputeBuffer*> buffer);

  /// @brief Method GetAdditionalLightShadowParamsStructuredBuffer, addr 0x6d16ab0, size 0x60, virtual false, abstract: false, final false
  inline ::UnityEngine::ComputeBuffer* GetAdditionalLightShadowParamsStructuredBuffer(int32_t size);

  /// @brief Method GetAdditionalLightShadowSliceMatricesStructuredBuffer, addr 0x6d16b10, size 0x60, virtual false, abstract: false, final false
  inline ::UnityEngine::ComputeBuffer* GetAdditionalLightShadowSliceMatricesStructuredBuffer(int32_t size);

  /// @brief Method GetLightDataBuffer, addr 0x6d169f0, size 0x60, virtual false, abstract: false, final false
  inline ::UnityEngine::ComputeBuffer* GetLightDataBuffer(int32_t size);

  /// @brief Method GetLightIndicesBuffer, addr 0x6d16a50, size 0x60, virtual false, abstract: false, final false
  inline ::UnityEngine::ComputeBuffer* GetLightIndicesBuffer(int32_t size);

  /// @brief Method GetOrUpdateBuffer, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename T>
    requires(::cordl_internals::value_type_constraint<T> && ::cordl_internals::default_constructor_constraint<T>)
  inline ::UnityEngine::ComputeBuffer* GetOrUpdateBuffer(::by_ref<::UnityEngine::ComputeBuffer*> buffer, int32_t size);

  static inline ::UnityEngine::Rendering::Universal::ShaderData* New_ctor();

  constexpr ::UnityEngine::ComputeBuffer* const& __cordl_internal_get_m_AdditionalLightShadowParamsStructuredBuffer() const;

  constexpr ::UnityEngine::ComputeBuffer*& __cordl_internal_get_m_AdditionalLightShadowParamsStructuredBuffer();

  constexpr ::UnityEngine::ComputeBuffer* const& __cordl_internal_get_m_AdditionalLightShadowSliceMatricesStructuredBuffer() const;

  constexpr ::UnityEngine::ComputeBuffer*& __cordl_internal_get_m_AdditionalLightShadowSliceMatricesStructuredBuffer();

  constexpr ::UnityEngine::ComputeBuffer* const& __cordl_internal_get_m_LightDataBuffer() const;

  constexpr ::UnityEngine::ComputeBuffer*& __cordl_internal_get_m_LightDataBuffer();

  constexpr ::UnityEngine::ComputeBuffer* const& __cordl_internal_get_m_LightIndicesBuffer() const;

  constexpr ::UnityEngine::ComputeBuffer*& __cordl_internal_get_m_LightIndicesBuffer();

  constexpr void __cordl_internal_set_m_AdditionalLightShadowParamsStructuredBuffer(::UnityEngine::ComputeBuffer* value);

  constexpr void __cordl_internal_set_m_AdditionalLightShadowSliceMatricesStructuredBuffer(::UnityEngine::ComputeBuffer* value);

  constexpr void __cordl_internal_set_m_LightDataBuffer(::UnityEngine::ComputeBuffer* value);

  constexpr void __cordl_internal_set_m_LightIndicesBuffer(::UnityEngine::ComputeBuffer* value);

  /// @brief Method .ctor, addr 0x6d168f8, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

  static inline ::UnityEngine::Rendering::Universal::ShaderData* getStaticF_m_Instance();

  /// @brief Method get_instance, addr 0x6d168fc, size 0x70, virtual false, abstract: false, final false
  static inline ::UnityEngine::Rendering::Universal::ShaderData* get_instance();

  /// @brief Convert to "::System::IDisposable"
  constexpr ::System::IDisposable* i___System__IDisposable() noexcept;

  static inline void setStaticF_m_Instance(::UnityEngine::Rendering::Universal::ShaderData* value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr ShaderData();

public:
  // Ctor Parameters [CppParam { name: "", ty: "ShaderData", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  ShaderData(ShaderData&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "ShaderData", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  ShaderData(ShaderData const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 13203 };

  /// @brief Field m_LightDataBuffer, offset: 0x10, size: 0x8, def value: None
  ::UnityEngine::ComputeBuffer* ___m_LightDataBuffer;

  /// @brief Field m_LightIndicesBuffer, offset: 0x18, size: 0x8, def value: None
  ::UnityEngine::ComputeBuffer* ___m_LightIndicesBuffer;

  /// @brief Field m_AdditionalLightShadowParamsStructuredBuffer, offset: 0x20, size: 0x8, def value: None
  ::UnityEngine::ComputeBuffer* ___m_AdditionalLightShadowParamsStructuredBuffer;

  /// @brief Field m_AdditionalLightShadowSliceMatricesStructuredBuffer, offset: 0x28, size: 0x8, def value: None
  ::UnityEngine::ComputeBuffer* ___m_AdditionalLightShadowSliceMatricesStructuredBuffer;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::Rendering::Universal::ShaderData, ___m_LightDataBuffer) == 0x10, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::Universal::ShaderData, ___m_LightIndicesBuffer) == 0x18, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::Universal::ShaderData, ___m_AdditionalLightShadowParamsStructuredBuffer) == 0x20, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::Universal::ShaderData, ___m_AdditionalLightShadowSliceMatricesStructuredBuffer) == 0x28, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::Rendering::Universal::ShaderData) == 0x30, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::Rendering::Universal
