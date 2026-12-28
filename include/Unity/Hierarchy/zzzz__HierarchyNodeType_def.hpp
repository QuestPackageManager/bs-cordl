#pragma once
// IWYU pragma private; include "Unity/Hierarchy/HierarchyNodeType.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "beatsaber-hook/stringw.hpp"
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(HierarchyNodeType)
namespace System {
template <typename T> class IEquatable_1;
}
namespace System {
class Object;
}
// Forward declare root types
namespace Unity::Hierarchy {
struct HierarchyNodeType;
}
// Write type traits
MARK_VAL_T(::Unity::Hierarchy::HierarchyNodeType);
DEFINE_IL2CPP_CLASS(::Unity::Hierarchy::HierarchyNodeType, "Unity.Hierarchy", "HierarchyNodeType");
// [IsReadOnly]
// [NativeHeader("Modules/HierarchyCore/Public/HierarchyNodeType.h")]
// Dependencies
namespace Unity::Hierarchy {
// Is value type: true
// CS Name: Unity.Hierarchy.HierarchyNodeType
struct CORDL_TYPE HierarchyNodeType {
public:
  // Declarations
  __declspec(property(get = get_Id)) int32_t Id;

  /// @brief Field s_Null, offset 0xffffffff, size 0x4
  __declspec(property(get = getStaticF_s_Null, put = setStaticF_s_Null)) ::Unity::Hierarchy::HierarchyNodeType s_Null;

  /// @brief Convert operator to "::System::IEquatable_1<::Unity::Hierarchy::HierarchyNodeType>"
  constexpr operator ::System::IEquatable_1<::Unity::Hierarchy::HierarchyNodeType>*();

  /// [ExcludeFromDocs]
  /// @brief Method Equals, addr 0x6fbdaac, size 0x7c, virtual true, abstract: false, final false
  inline bool Equals(::System::Object* obj);

  /// [ExcludeFromDocs]
  /// @brief Method Equals, addr 0x6fbd984, size 0x10, virtual true, abstract: false, final true
  inline bool Equals(::Unity::Hierarchy::HierarchyNodeType other);

  /// [ExcludeFromDocs]
  /// @brief Method GetHashCode, addr 0x6fbdb28, size 0x8, virtual true, abstract: false, final false
  inline int32_t GetHashCode();

  /// [ExcludeFromDocs]
  /// @brief Method ToString, addr 0x6fbd994, size 0x118, virtual true, abstract: false, final false
  inline ::StringW ToString();

  static inline ::Unity::Hierarchy::HierarchyNodeType getStaticF_s_Null();

  /// @brief Method get_Id, addr 0x6fbd968, size 0x8, virtual false, abstract: false, final false
  inline int32_t get_Id();

  /// @brief Method get_Null, addr 0x6fbd438, size 0x48, virtual false, abstract: false, final false
  static inline ::by_ref<::Unity::Hierarchy::HierarchyNodeType> get_Null();

  /// @brief Convert to "::System::IEquatable_1<::Unity::Hierarchy::HierarchyNodeType>"
  constexpr ::System::IEquatable_1<::Unity::Hierarchy::HierarchyNodeType>* i___System__IEquatable_1___Unity__Hierarchy__HierarchyNodeType_();

  /// [ExcludeFromDocs]
  /// @brief Method op_Equality, addr 0x6fbd970, size 0x14, virtual false, abstract: false, final false
  static inline bool op_Equality(/* [IsReadOnly] */ ::by_ref<::Unity::Hierarchy::HierarchyNodeType const> lhs, /* [IsReadOnly] */ ::by_ref<::Unity::Hierarchy::HierarchyNodeType const> rhs);

  static inline void setStaticF_s_Null(::Unity::Hierarchy::HierarchyNodeType value);

  // Ctor Parameters []
  // @brief default ctor
  constexpr HierarchyNodeType();

  // Ctor Parameters [CppParam { name: "m_Id", ty: "int32_t", modifiers: "", def_value: None, comment: None }]
  constexpr HierarchyNodeType(int32_t m_Id) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 22622 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x4 };

  /// @brief Field m_Id, offset: 0x0, size: 0x4, def value: None
  int32_t m_Id;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::Unity::Hierarchy::HierarchyNodeType, m_Id) == 0x0, "Offset mismatch!");

static_assert(sizeof(::Unity::Hierarchy::HierarchyNodeType) == 0x4, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Unity::Hierarchy
