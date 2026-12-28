#pragma once
// IWYU pragma private; include "UnityEngine/Rendering/RenderGraphModule/NativeRenderPassCompiler/ResourcesData.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
#include "Unity/Collections/zzzz__NativeList_1_def.hpp"
#include "UnityEngine/Rendering/RenderGraphModule/NativeRenderPassCompiler/zzzz__Name_def.hpp"
#include "UnityEngine/Rendering/RenderGraphModule/NativeRenderPassCompiler/zzzz__ResourceReaderData_def.hpp"
#include "UnityEngine/Rendering/RenderGraphModule/NativeRenderPassCompiler/zzzz__ResourceUnversionedData_def.hpp"
#include "UnityEngine/Rendering/RenderGraphModule/NativeRenderPassCompiler/zzzz__ResourceVersionedData_def.hpp"
#include "UnityEngine/Rendering/zzzz__DynamicArray_1_def.hpp"
#include "beatsaber-hook/arrayw.hpp"
#include <cstdint>
CORDL_MODULE_EXPORT(ResourcesData)
namespace Unity::Collections {
struct NativeArrayOptions;
}
namespace Unity::Collections {
template <typename T> struct NativeList_1;
}
namespace UnityEngine::Rendering::RenderGraphModule::NativeRenderPassCompiler {
struct ResourceVersionedData;
}
namespace UnityEngine::Rendering::RenderGraphModule {
class RenderGraphResourceRegistry;
}
namespace UnityEngine::Rendering::RenderGraphModule {
struct ResourceHandle;
}
// Forward declare root types
namespace UnityEngine::Rendering::RenderGraphModule::NativeRenderPassCompiler {
class ResourcesData;
}
// Write type traits
MARK_REF_T(::UnityEngine::Rendering::RenderGraphModule::NativeRenderPassCompiler::ResourcesData*);
DEFINE_IL2CPP_CLASS(::UnityEngine::Rendering::RenderGraphModule::NativeRenderPassCompiler::ResourcesData*, "UnityEngine.Rendering.RenderGraphModule.NativeRenderPassCompiler", "ResourcesData");
// [DefaultMember("Item")]
// Dependencies System.Object, Unity.Collections.NativeList`1<T>, UnityEngine.Rendering.DynamicArray`1<T>, UnityEngine.Rendering.RenderGraphModule.NativeRenderPassCompiler.Name,
// UnityEngine.Rendering.RenderGraphModule.NativeRenderPassCompiler.ResourceReaderData, UnityEngine.Rendering.RenderGraphModule.NativeRenderPassCompiler.ResourceUnversionedData,
// UnityEngine.Rendering.RenderGraphModule.NativeRenderPassCompiler.ResourceVersionedData
namespace UnityEngine::Rendering::RenderGraphModule::NativeRenderPassCompiler {
// Is value type: false
// CS Name: UnityEngine.Rendering.RenderGraphModule.NativeRenderPassCompiler.ResourcesData
class CORDL_TYPE ResourcesData : public ::System::Object {
public:
  // Declarations
  __declspec(property(get = get_Item)) ::UnityEngine::Rendering::RenderGraphModule::NativeRenderPassCompiler::ResourceVersionedData Item[];

  /// @brief Field MaxReaders, offset 0x30, size 0x8
  __declspec(property(get = __cordl_internal_get_MaxReaders, put = __cordl_internal_set_MaxReaders)) ::ArrayW<int32_t> MaxReaders;

  /// @brief Field MaxVersions, offset 0x28, size 0x8
  __declspec(property(get = __cordl_internal_get_MaxVersions, put = __cordl_internal_set_MaxVersions)) ::ArrayW<int32_t> MaxVersions;

  /// @brief Field readerData, offset 0x20, size 0x8
  __declspec(property(get = __cordl_internal_get_readerData,
                      put = __cordl_internal_set_readerData)) ::ArrayW<::Unity::Collections::NativeList_1<::UnityEngine::Rendering::RenderGraphModule::NativeRenderPassCompiler::ResourceReaderData>>
      readerData;

  /// @brief Field resourceNames, offset 0x38, size 0x8
  __declspec(property(get = __cordl_internal_get_resourceNames,
                      put = __cordl_internal_set_resourceNames)) ::ArrayW<::UnityEngine::Rendering::DynamicArray_1<::UnityEngine::Rendering::RenderGraphModule::NativeRenderPassCompiler::Name>*>
      resourceNames;

  /// @brief Field unversionedData, offset 0x10, size 0x8
  __declspec(property(
      get = __cordl_internal_get_unversionedData,
      put = __cordl_internal_set_unversionedData)) ::ArrayW<::Unity::Collections::NativeList_1<::UnityEngine::Rendering::RenderGraphModule::NativeRenderPassCompiler::ResourceUnversionedData>>
      unversionedData;

  /// @brief Field versionedData, offset 0x18, size 0x8
  __declspec(property(
      get = __cordl_internal_get_versionedData,
      put = __cordl_internal_set_versionedData)) ::ArrayW<::Unity::Collections::NativeList_1<::UnityEngine::Rendering::RenderGraphModule::NativeRenderPassCompiler::ResourceVersionedData>>
      versionedData;

  /// @brief Method AllocateAndResizeNativeListIfNeeded, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename T>
    requires(::cordl_internals::value_type_constraint<T> && ::cordl_internals::default_constructor_constraint<T>)
  inline void AllocateAndResizeNativeListIfNeeded(::by_ref<::Unity::Collections::NativeList_1<T>> nativeList, int32_t size, ::Unity::Collections::NativeArrayOptions options);

  /// @brief Method Clear, addr 0x6c50d98, size 0x1b8, virtual false, abstract: false, final false
  inline void Clear();

  /// @brief Method Dispose, addr 0x6c5195c, size 0x158, virtual false, abstract: false, final false
  inline void Dispose();

  /// @brief Method Index, addr 0x6c51750, size 0xd4, virtual false, abstract: false, final false
  inline int32_t Index(/* [IsReadOnly] */ ::by_ref<::UnityEngine::Rendering::RenderGraphModule::ResourceHandle const> h);

  /// @brief Method IndexReader, addr 0x6c51824, size 0x138, virtual false, abstract: false, final false
  inline int32_t IndexReader(/* [IsReadOnly] */ ::by_ref<::UnityEngine::Rendering::RenderGraphModule::ResourceHandle const> h, int32_t readerID);

  /// @brief Method Initialize, addr 0x6c50f50, size 0x800, virtual false, abstract: false, final false
  inline void Initialize(::UnityEngine::Rendering::RenderGraphModule::RenderGraphResourceRegistry* resources);

  static inline ::UnityEngine::Rendering::RenderGraphModule::NativeRenderPassCompiler::ResourcesData* New_ctor();

  constexpr ::ArrayW<int32_t> const& __cordl_internal_get_MaxReaders() const;

  constexpr ::ArrayW<int32_t>& __cordl_internal_get_MaxReaders();

  constexpr ::ArrayW<int32_t> const& __cordl_internal_get_MaxVersions() const;

  constexpr ::ArrayW<int32_t>& __cordl_internal_get_MaxVersions();

  constexpr ::ArrayW<::Unity::Collections::NativeList_1<::UnityEngine::Rendering::RenderGraphModule::NativeRenderPassCompiler::ResourceReaderData>> const& __cordl_internal_get_readerData() const;

  constexpr ::ArrayW<::Unity::Collections::NativeList_1<::UnityEngine::Rendering::RenderGraphModule::NativeRenderPassCompiler::ResourceReaderData>>& __cordl_internal_get_readerData();

  constexpr ::ArrayW<::UnityEngine::Rendering::DynamicArray_1<::UnityEngine::Rendering::RenderGraphModule::NativeRenderPassCompiler::Name>*> const& __cordl_internal_get_resourceNames() const;

  constexpr ::ArrayW<::UnityEngine::Rendering::DynamicArray_1<::UnityEngine::Rendering::RenderGraphModule::NativeRenderPassCompiler::Name>*>& __cordl_internal_get_resourceNames();

  constexpr ::ArrayW<::Unity::Collections::NativeList_1<::UnityEngine::Rendering::RenderGraphModule::NativeRenderPassCompiler::ResourceUnversionedData>> const&
  __cordl_internal_get_unversionedData() const;

  constexpr ::ArrayW<::Unity::Collections::NativeList_1<::UnityEngine::Rendering::RenderGraphModule::NativeRenderPassCompiler::ResourceUnversionedData>>& __cordl_internal_get_unversionedData();

  constexpr ::ArrayW<::Unity::Collections::NativeList_1<::UnityEngine::Rendering::RenderGraphModule::NativeRenderPassCompiler::ResourceVersionedData>> const&
  __cordl_internal_get_versionedData() const;

  constexpr ::ArrayW<::Unity::Collections::NativeList_1<::UnityEngine::Rendering::RenderGraphModule::NativeRenderPassCompiler::ResourceVersionedData>>& __cordl_internal_get_versionedData();

  constexpr void __cordl_internal_set_MaxReaders(::ArrayW<int32_t> value);

  constexpr void __cordl_internal_set_MaxVersions(::ArrayW<int32_t> value);

  constexpr void __cordl_internal_set_readerData(::ArrayW<::Unity::Collections::NativeList_1<::UnityEngine::Rendering::RenderGraphModule::NativeRenderPassCompiler::ResourceReaderData>> value);

  constexpr void __cordl_internal_set_resourceNames(::ArrayW<::UnityEngine::Rendering::DynamicArray_1<::UnityEngine::Rendering::RenderGraphModule::NativeRenderPassCompiler::Name>*> value);

  constexpr void
  __cordl_internal_set_unversionedData(::ArrayW<::Unity::Collections::NativeList_1<::UnityEngine::Rendering::RenderGraphModule::NativeRenderPassCompiler::ResourceUnversionedData>> value);

  constexpr void __cordl_internal_set_versionedData(::ArrayW<::Unity::Collections::NativeList_1<::UnityEngine::Rendering::RenderGraphModule::NativeRenderPassCompiler::ResourceVersionedData>> value);

  /// @brief Method .ctor, addr 0x6c50bd0, size 0x1c8, virtual false, abstract: false, final false
  inline void _ctor();

  /// @brief Method get_Item, addr 0x6c4d0f8, size 0x1a4, virtual false, abstract: false, final false
  inline ::by_ref<::UnityEngine::Rendering::RenderGraphModule::NativeRenderPassCompiler::ResourceVersionedData> get_Item(::UnityEngine::Rendering::RenderGraphModule::ResourceHandle h);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr ResourcesData();

public:
  // Ctor Parameters [CppParam { name: "", ty: "ResourcesData", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  ResourcesData(ResourcesData&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "ResourcesData", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  ResourcesData(ResourcesData const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 9425 };

  /// @brief Field unversionedData, offset: 0x10, size: 0x8, def value: None
  ::ArrayW<::Unity::Collections::NativeList_1<::UnityEngine::Rendering::RenderGraphModule::NativeRenderPassCompiler::ResourceUnversionedData>> ___unversionedData;

  /// @brief Field versionedData, offset: 0x18, size: 0x8, def value: None
  ::ArrayW<::Unity::Collections::NativeList_1<::UnityEngine::Rendering::RenderGraphModule::NativeRenderPassCompiler::ResourceVersionedData>> ___versionedData;

  /// @brief Field readerData, offset: 0x20, size: 0x8, def value: None
  ::ArrayW<::Unity::Collections::NativeList_1<::UnityEngine::Rendering::RenderGraphModule::NativeRenderPassCompiler::ResourceReaderData>> ___readerData;

  /// @brief Field MaxVersions, offset: 0x28, size: 0x8, def value: None
  ::ArrayW<int32_t> ___MaxVersions;

  /// @brief Field MaxReaders, offset: 0x30, size: 0x8, def value: None
  ::ArrayW<int32_t> ___MaxReaders;

  /// @brief Field resourceNames, offset: 0x38, size: 0x8, def value: None
  ::ArrayW<::UnityEngine::Rendering::DynamicArray_1<::UnityEngine::Rendering::RenderGraphModule::NativeRenderPassCompiler::Name>*> ___resourceNames;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::Rendering::RenderGraphModule::NativeRenderPassCompiler::ResourcesData, ___unversionedData) == 0x10, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::RenderGraphModule::NativeRenderPassCompiler::ResourcesData, ___versionedData) == 0x18, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::RenderGraphModule::NativeRenderPassCompiler::ResourcesData, ___readerData) == 0x20, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::RenderGraphModule::NativeRenderPassCompiler::ResourcesData, ___MaxVersions) == 0x28, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::RenderGraphModule::NativeRenderPassCompiler::ResourcesData, ___MaxReaders) == 0x30, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::RenderGraphModule::NativeRenderPassCompiler::ResourcesData, ___resourceNames) == 0x38, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::Rendering::RenderGraphModule::NativeRenderPassCompiler::ResourcesData) == 0x40, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::Rendering::RenderGraphModule::NativeRenderPassCompiler
