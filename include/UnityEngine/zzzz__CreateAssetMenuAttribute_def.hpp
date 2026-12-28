#pragma once
// IWYU pragma private; include "UnityEngine/CreateAssetMenuAttribute.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Attribute_def.hpp"
#include "beatsaber-hook/stringw.hpp"
#include <cstdint>
CORDL_MODULE_EXPORT(CreateAssetMenuAttribute)
// Forward declare root types
namespace UnityEngine {
class CreateAssetMenuAttribute;
}
// Write type traits
MARK_REF_T(::UnityEngine::CreateAssetMenuAttribute*);
DEFINE_IL2CPP_CLASS(::UnityEngine::CreateAssetMenuAttribute*, "UnityEngine", "CreateAssetMenuAttribute");
// [AttributeUsage((System.AttributeTargets)4, AllowMultiple = false, Inherited = false)]
// Dependencies System.Attribute
namespace UnityEngine {
// Is value type: false
// CS Name: UnityEngine.CreateAssetMenuAttribute
class CORDL_TYPE CreateAssetMenuAttribute : public ::System::Attribute {
public:
  // Declarations
  /// @brief Field <fileName>k__BackingField, offset 0x18, size 0x8
  __declspec(property(get = __cordl_internal_get__fileName_k__BackingField, put = __cordl_internal_set__fileName_k__BackingField)) ::StringW _fileName_k__BackingField;

  /// @brief Field <menuName>k__BackingField, offset 0x10, size 0x8
  __declspec(property(get = __cordl_internal_get__menuName_k__BackingField, put = __cordl_internal_set__menuName_k__BackingField)) ::StringW _menuName_k__BackingField;

  /// @brief Field <order>k__BackingField, offset 0x20, size 0x4
  __declspec(property(get = __cordl_internal_get__order_k__BackingField, put = __cordl_internal_set__order_k__BackingField)) int32_t _order_k__BackingField;

  __declspec(property(put = set_fileName)) ::StringW fileName;

  __declspec(property(put = set_menuName)) ::StringW menuName;

  __declspec(property(put = set_order)) int32_t order;

  static inline ::UnityEngine::CreateAssetMenuAttribute* New_ctor();

  constexpr ::StringW const& __cordl_internal_get__fileName_k__BackingField() const;

  constexpr ::StringW& __cordl_internal_get__fileName_k__BackingField();

  constexpr ::StringW const& __cordl_internal_get__menuName_k__BackingField() const;

  constexpr ::StringW& __cordl_internal_get__menuName_k__BackingField();

  constexpr int32_t const& __cordl_internal_get__order_k__BackingField() const;

  constexpr int32_t& __cordl_internal_get__order_k__BackingField();

  constexpr void __cordl_internal_set__fileName_k__BackingField(::StringW value);

  constexpr void __cordl_internal_set__menuName_k__BackingField(::StringW value);

  constexpr void __cordl_internal_set__order_k__BackingField(int32_t value);

  /// @brief Method .ctor, addr 0x6f5a138, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

  /// [CompilerGenerated]
  /// @brief Method set_fileName, addr 0x6f5a128, size 0x8, virtual false, abstract: false, final false
  inline void set_fileName(::StringW value);

  /// [CompilerGenerated]
  /// @brief Method set_menuName, addr 0x6f5a120, size 0x8, virtual false, abstract: false, final false
  inline void set_menuName(::StringW value);

  /// [CompilerGenerated]
  /// @brief Method set_order, addr 0x6f5a130, size 0x8, virtual false, abstract: false, final false
  inline void set_order(int32_t value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr CreateAssetMenuAttribute();

public:
  // Ctor Parameters [CppParam { name: "", ty: "CreateAssetMenuAttribute", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  CreateAssetMenuAttribute(CreateAssetMenuAttribute&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "CreateAssetMenuAttribute", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  CreateAssetMenuAttribute(CreateAssetMenuAttribute const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 9896 };

  /// [CompilerGenerated]
  /// [DebuggerBrowsable((System.Diagnostics.DebuggerBrowsableState)0)]
  /// @brief Field <menuName>k__BackingField, offset: 0x10, size: 0x8, def value: None
  ::StringW ____menuName_k__BackingField;

  /// [DebuggerBrowsable((System.Diagnostics.DebuggerBrowsableState)0)]
  /// [CompilerGenerated]
  /// @brief Field <fileName>k__BackingField, offset: 0x18, size: 0x8, def value: None
  ::StringW ____fileName_k__BackingField;

  /// [CompilerGenerated]
  /// [DebuggerBrowsable((System.Diagnostics.DebuggerBrowsableState)0)]
  /// @brief Field <order>k__BackingField, offset: 0x20, size: 0x4, def value: None
  int32_t ____order_k__BackingField;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::CreateAssetMenuAttribute, ____menuName_k__BackingField) == 0x10, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::CreateAssetMenuAttribute, ____fileName_k__BackingField) == 0x18, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::CreateAssetMenuAttribute, ____order_k__BackingField) == 0x20, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::CreateAssetMenuAttribute) == 0x28, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine
