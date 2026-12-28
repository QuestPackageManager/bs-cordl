#pragma once
// IWYU pragma private; include "UnityEngine/Rendering/ConstantBuffer.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
#include <cstdint>
CORDL_MODULE_EXPORT(ConstantBuffer)
namespace System::Collections::Generic {
template <typename T> class List_1;
}
namespace UnityEngine::Rendering {
class BaseCommandBuffer;
}
namespace UnityEngine::Rendering {
class CommandBuffer;
}
namespace UnityEngine::Rendering {
class ConstantBufferBase;
}
namespace UnityEngine::Rendering {
class IComputeCommandBuffer;
}
namespace UnityEngine {
class ComputeShader;
}
namespace UnityEngine {
class Material;
}
// Forward declare root types
namespace UnityEngine::Rendering {
class ConstantBuffer;
}
// Write type traits
MARK_REF_T(::UnityEngine::Rendering::ConstantBuffer*);
DEFINE_IL2CPP_CLASS(::UnityEngine::Rendering::ConstantBuffer*, "UnityEngine.Rendering", "ConstantBuffer");
// Dependencies System.Object
namespace UnityEngine::Rendering {
// Is value type: false
// CS Name: UnityEngine.Rendering.ConstantBuffer
class CORDL_TYPE ConstantBuffer : public ::System::Object {
public:
  // Declarations
  /// @brief Field m_RegisteredConstantBuffers, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF_m_RegisteredConstantBuffers,
                      put = setStaticF_m_RegisteredConstantBuffers)) ::System::Collections::Generic::List_1<::UnityEngine::Rendering::ConstantBufferBase*>* m_RegisteredConstantBuffers;

  static inline ::UnityEngine::Rendering::ConstantBuffer* New_ctor();

  /// @brief Method Push, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename CBType>
    requires(::cordl_internals::value_type_constraint<CBType> && ::cordl_internals::default_constructor_constraint<CBType>)
  static inline void Push(::UnityEngine::Rendering::BaseCommandBuffer* cmd, /* [IsReadOnly] */ ::by_ref<CBType const> data, ::UnityEngine::Material* mat, int32_t shaderId);

  /// @brief Method Push, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename CBType>
    requires(::cordl_internals::value_type_constraint<CBType> && ::cordl_internals::default_constructor_constraint<CBType>)
  static inline void Push(::UnityEngine::Rendering::CommandBuffer* cmd, /* [IsReadOnly] */ ::by_ref<CBType const> data, ::UnityEngine::ComputeShader* cs, int32_t shaderId);

  /// @brief Method Push, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename CBType>
    requires(::cordl_internals::value_type_constraint<CBType> && ::cordl_internals::default_constructor_constraint<CBType>)
  static inline void Push(::UnityEngine::Rendering::CommandBuffer* cmd, /* [IsReadOnly] */ ::by_ref<CBType const> data, ::UnityEngine::Material* mat, int32_t shaderId);

  /// @brief Method Push, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename CBType>
    requires(::cordl_internals::value_type_constraint<CBType> && ::cordl_internals::default_constructor_constraint<CBType>)
  static inline void Push(::UnityEngine::Rendering::IComputeCommandBuffer* cmd, /* [IsReadOnly] */ ::by_ref<CBType const> data, ::UnityEngine::ComputeShader* cs, int32_t shaderId);

  /// @brief Method Push, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename CBType>
    requires(::cordl_internals::value_type_constraint<CBType> && ::cordl_internals::default_constructor_constraint<CBType>)
  static inline void Push(/* [IsReadOnly] */ ::by_ref<CBType const> data, ::UnityEngine::ComputeShader* cs, int32_t shaderId);

  /// @brief Method Push, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename CBType>
    requires(::cordl_internals::value_type_constraint<CBType> && ::cordl_internals::default_constructor_constraint<CBType>)
  static inline void Push(/* [IsReadOnly] */ ::by_ref<CBType const> data, ::UnityEngine::Material* mat, int32_t shaderId);

  /// @brief Method PushGlobal, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename CBType>
    requires(::cordl_internals::value_type_constraint<CBType> && ::cordl_internals::default_constructor_constraint<CBType>)
  static inline void PushGlobal(::UnityEngine::Rendering::BaseCommandBuffer* cmd, /* [IsReadOnly] */ ::by_ref<CBType const> data, int32_t shaderId);

  /// @brief Method PushGlobal, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename CBType>
    requires(::cordl_internals::value_type_constraint<CBType> && ::cordl_internals::default_constructor_constraint<CBType>)
  static inline void PushGlobal(::UnityEngine::Rendering::CommandBuffer* cmd, /* [IsReadOnly] */ ::by_ref<CBType const> data, int32_t shaderId);

  /// @brief Method PushGlobal, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename CBType>
    requires(::cordl_internals::value_type_constraint<CBType> && ::cordl_internals::default_constructor_constraint<CBType>)
  static inline void PushGlobal(/* [IsReadOnly] */ ::by_ref<CBType const> data, int32_t shaderId);

  /// @brief Method Register, addr 0x6b91924, size 0xd4, virtual false, abstract: false, final false
  static inline void Register(::UnityEngine::Rendering::ConstantBufferBase* cb);

  /// @brief Method ReleaseAll, addr 0x6b91788, size 0x19c, virtual false, abstract: false, final false
  static inline void ReleaseAll();

  /// @brief Method Set, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename CBType>
    requires(::cordl_internals::value_type_constraint<CBType> && ::cordl_internals::default_constructor_constraint<CBType>)
  static inline void Set(::UnityEngine::Rendering::CommandBuffer* cmd, ::UnityEngine::ComputeShader* cs, int32_t shaderId);

  /// @brief Method Set, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename CBType>
    requires(::cordl_internals::value_type_constraint<CBType> && ::cordl_internals::default_constructor_constraint<CBType>)
  static inline void Set(::UnityEngine::Rendering::IComputeCommandBuffer* cmd, ::UnityEngine::ComputeShader* cs, int32_t shaderId);

  /// @brief Method Set, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename CBType>
    requires(::cordl_internals::value_type_constraint<CBType> && ::cordl_internals::default_constructor_constraint<CBType>)
  static inline void Set(::UnityEngine::ComputeShader* cs, int32_t shaderId);

  /// @brief Method Set, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename CBType>
    requires(::cordl_internals::value_type_constraint<CBType> && ::cordl_internals::default_constructor_constraint<CBType>)
  static inline void Set(::UnityEngine::Material* mat, int32_t shaderId);

  /// @brief Method SetGlobal, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename CBType>
    requires(::cordl_internals::value_type_constraint<CBType> && ::cordl_internals::default_constructor_constraint<CBType>)
  static inline void SetGlobal(::UnityEngine::Rendering::BaseCommandBuffer* cmd, int32_t shaderId);

  /// @brief Method SetGlobal, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename CBType>
    requires(::cordl_internals::value_type_constraint<CBType> && ::cordl_internals::default_constructor_constraint<CBType>)
  static inline void SetGlobal(::UnityEngine::Rendering::CommandBuffer* cmd, int32_t shaderId);

  /// @brief Method SetGlobal, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename CBType>
    requires(::cordl_internals::value_type_constraint<CBType> && ::cordl_internals::default_constructor_constraint<CBType>)
  static inline void SetGlobal(int32_t shaderId);

  /// @brief Method UpdateData, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename CBType>
    requires(::cordl_internals::value_type_constraint<CBType> && ::cordl_internals::default_constructor_constraint<CBType>)
  static inline void UpdateData(::UnityEngine::Rendering::BaseCommandBuffer* cmd, /* [IsReadOnly] */ ::by_ref<CBType const> data);

  /// @brief Method UpdateData, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename CBType>
    requires(::cordl_internals::value_type_constraint<CBType> && ::cordl_internals::default_constructor_constraint<CBType>)
  static inline void UpdateData(::UnityEngine::Rendering::CommandBuffer* cmd, /* [IsReadOnly] */ ::by_ref<CBType const> data);

  /// @brief Method UpdateData, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename CBType>
    requires(::cordl_internals::value_type_constraint<CBType> && ::cordl_internals::default_constructor_constraint<CBType>)
  static inline void UpdateData(/* [IsReadOnly] */ ::by_ref<CBType const> data);

  /// @brief Method .ctor, addr 0x6b919f8, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

  static inline ::System::Collections::Generic::List_1<::UnityEngine::Rendering::ConstantBufferBase*>* getStaticF_m_RegisteredConstantBuffers();

  static inline void setStaticF_m_RegisteredConstantBuffers(::System::Collections::Generic::List_1<::UnityEngine::Rendering::ConstantBufferBase*>* value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr ConstantBuffer();

public:
  // Ctor Parameters [CppParam { name: "", ty: "ConstantBuffer", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  ConstantBuffer(ConstantBuffer&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "ConstantBuffer", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  ConstantBuffer(ConstantBuffer const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 8753 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::UnityEngine::Rendering::ConstantBuffer) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::Rendering
