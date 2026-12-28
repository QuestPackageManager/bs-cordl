#pragma once
// IWYU pragma private; include "UnityEngine/ResourceManagement/Util/ObjectInitializationData.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "UnityEngine/ResourceManagement/Util/zzzz__SerializedType_def.hpp"
#include "beatsaber-hook/stringw.hpp"
#include <cstddef>
CORDL_MODULE_EXPORT(ObjectInitializationData)
namespace UnityEngine::ResourceManagement::AsyncOperations {
struct AsyncOperationHandle;
}
namespace UnityEngine::ResourceManagement::Util {
struct SerializedType;
}
namespace UnityEngine::ResourceManagement {
class ResourceManager;
}
// Forward declare root types
namespace UnityEngine::ResourceManagement::Util {
struct ObjectInitializationData;
}
// Write type traits
MARK_VAL_T(::UnityEngine::ResourceManagement::Util::ObjectInitializationData);
DEFINE_IL2CPP_CLASS(::UnityEngine::ResourceManagement::Util::ObjectInitializationData, "UnityEngine.ResourceManagement.Util", "ObjectInitializationData");
// Dependencies UnityEngine.ResourceManagement.Util.SerializedType
namespace UnityEngine::ResourceManagement::Util {
// Is value type: true
// CS Name: UnityEngine.ResourceManagement.Util.ObjectInitializationData
struct CORDL_TYPE ObjectInitializationData {
public:
  // Declarations
  __declspec(property(get = get_Data)) ::StringW Data;

  __declspec(property(get = get_Id)) ::StringW Id;

  __declspec(property(get = get_ObjectType)) ::UnityEngine::ResourceManagement::Util::SerializedType ObjectType;

  /// @brief Method CreateInstance, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename TObject> inline TObject CreateInstance(::StringW idOverride);

  /// @brief Method GetAsyncInitHandle, addr 0x6d652dc, size 0x204, virtual false, abstract: false, final false
  inline ::UnityEngine::ResourceManagement::AsyncOperations::AsyncOperationHandle GetAsyncInitHandle(::UnityEngine::ResourceManagement::ResourceManager* rm, ::StringW idOverride);

  /// @brief Method ToString, addr 0x6d65224, size 0xb8, virtual true, abstract: false, final false
  inline ::StringW ToString();

  /// @brief Method get_Data, addr 0x6d6521c, size 0x8, virtual false, abstract: false, final false
  inline ::StringW get_Data();

  /// @brief Method get_Id, addr 0x6d65204, size 0x8, virtual false, abstract: false, final false
  inline ::StringW get_Id();

  /// @brief Method get_ObjectType, addr 0x6d6520c, size 0x10, virtual false, abstract: false, final false
  inline ::UnityEngine::ResourceManagement::Util::SerializedType get_ObjectType();

  // Ctor Parameters []
  // @brief default ctor
  constexpr ObjectInitializationData();

  // Ctor Parameters [CppParam { name: "m_Id", ty: "::StringW", modifiers: "", def_value: None, comment: None }, CppParam { name: "m_ObjectType", ty:
  // "::UnityEngine::ResourceManagement::Util::SerializedType", modifiers: "", def_value: None, comment: None }, CppParam { name: "m_Data", ty: "::StringW", modifiers: "", def_value: None, comment:
  // None }]
  constexpr ObjectInitializationData(::StringW m_Id, ::UnityEngine::ResourceManagement::Util::SerializedType m_ObjectType, ::StringW m_Data) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 19212 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x30 };

  /// [FormerlySerializedAs("m_id")]
  /// [SerializeField]
  /// @brief Field m_Id, offset: 0x0, size: 0x8, def value: None
  ::StringW m_Id;

  /// [FormerlySerializedAs("m_objectType")]
  /// [SerializeField]
  /// @brief Field m_ObjectType, offset: 0x8, size: 0x20, def value: None
  ::UnityEngine::ResourceManagement::Util::SerializedType m_ObjectType;

  /// [FormerlySerializedAs("m_data")]
  /// [SerializeField]
  /// @brief Field m_Data, offset: 0x28, size: 0x8, def value: None
  ::StringW m_Data;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::ResourceManagement::Util::ObjectInitializationData, m_Id) == 0x0, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::ResourceManagement::Util::ObjectInitializationData, m_ObjectType) == 0x8, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::ResourceManagement::Util::ObjectInitializationData, m_Data) == 0x28, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::ResourceManagement::Util::ObjectInitializationData) == 0x30, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::ResourceManagement::Util
