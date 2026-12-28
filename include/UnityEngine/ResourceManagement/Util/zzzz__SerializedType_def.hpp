#pragma once
// IWYU pragma private; include "UnityEngine/ResourceManagement/Util/SerializedType.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "beatsaber-hook/stringw.hpp"
#include <cstddef>
CORDL_MODULE_EXPORT(SerializedType)
namespace System {
class Type;
}
// Forward declare root types
namespace UnityEngine::ResourceManagement::Util {
struct SerializedType;
}
// Write type traits
MARK_VAL_T(::UnityEngine::ResourceManagement::Util::SerializedType);
DEFINE_IL2CPP_CLASS(::UnityEngine::ResourceManagement::Util::SerializedType, "UnityEngine.ResourceManagement.Util", "SerializedType");
// Dependencies
namespace UnityEngine::ResourceManagement::Util {
// Is value type: true
// CS Name: UnityEngine.ResourceManagement.Util.SerializedType
struct CORDL_TYPE SerializedType {
public:
  // Declarations
  __declspec(property(get = get_AssemblyName)) ::StringW AssemblyName;

  __declspec(property(get = get_ClassName)) ::StringW ClassName;

  __declspec(property(get = get_Value, put = set_Value)) ::System::Type* Value;

  __declspec(property(get = get_ValueChanged, put = set_ValueChanged)) bool ValueChanged;

  /// @brief Method ToString, addr 0x6d64f30, size 0x98, virtual true, abstract: false, final false
  inline ::StringW ToString();

  /// @brief Method get_AssemblyName, addr 0x6d64f20, size 0x8, virtual false, abstract: false, final false
  inline ::StringW get_AssemblyName();

  /// @brief Method get_ClassName, addr 0x6d64f28, size 0x8, virtual false, abstract: false, final false
  inline ::StringW get_ClassName();

  /// @brief Method get_Value, addr 0x6d64fc8, size 0x1a4, virtual false, abstract: false, final false
  inline ::System::Type* get_Value();

  /// [IsReadOnly]
  /// [CompilerGenerated]
  /// @brief Method get_ValueChanged, addr 0x6d651f4, size 0x8, virtual false, abstract: false, final false
  inline bool get_ValueChanged();

  /// @brief Method set_Value, addr 0x6d6516c, size 0x88, virtual false, abstract: false, final false
  inline void set_Value(::System::Type* value);

  /// [CompilerGenerated]
  /// @brief Method set_ValueChanged, addr 0x6d651fc, size 0x8, virtual false, abstract: false, final false
  inline void set_ValueChanged(bool value);

  // Ctor Parameters []
  // @brief default ctor
  constexpr SerializedType();

  // Ctor Parameters [CppParam { name: "m_AssemblyName", ty: "::StringW", modifiers: "", def_value: None, comment: None }, CppParam { name: "m_ClassName", ty: "::StringW", modifiers: "", def_value:
  // None, comment: None }, CppParam { name: "m_CachedType", ty: "::System::Type*", modifiers: "", def_value: None, comment: None }, CppParam { name: "_ValueChanged_k__BackingField", ty: "bool",
  // modifiers: "", def_value: None, comment: None }]
  constexpr SerializedType(::StringW m_AssemblyName, ::StringW m_ClassName, ::System::Type* m_CachedType, bool _ValueChanged_k__BackingField) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 19211 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x20 };

  /// [FormerlySerializedAs("m_assemblyName")]
  /// [SerializeField]
  /// @brief Field m_AssemblyName, offset: 0x0, size: 0x8, def value: None
  ::StringW m_AssemblyName;

  /// [FormerlySerializedAs("m_className")]
  /// [SerializeField]
  /// @brief Field m_ClassName, offset: 0x8, size: 0x8, def value: None
  ::StringW m_ClassName;

  /// @brief Field m_CachedType, offset: 0x10, size: 0x8, def value: None
  ::System::Type* m_CachedType;

  /// [CompilerGenerated]
  /// @brief Field <ValueChanged>k__BackingField, offset: 0x18, size: 0x1, def value: None
  bool _ValueChanged_k__BackingField;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::ResourceManagement::Util::SerializedType, m_AssemblyName) == 0x0, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::ResourceManagement::Util::SerializedType, m_ClassName) == 0x8, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::ResourceManagement::Util::SerializedType, m_CachedType) == 0x10, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::ResourceManagement::Util::SerializedType, _ValueChanged_k__BackingField) == 0x18, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::ResourceManagement::Util::SerializedType) == 0x20, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::ResourceManagement::Util
