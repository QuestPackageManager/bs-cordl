#pragma once
// IWYU pragma private; include "Zenject/MemoryPoolBindInfo.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
#include "Zenject/zzzz__PoolExpandMethods_def.hpp"
#include <cstdint>
CORDL_MODULE_EXPORT(MemoryPoolBindInfo)
namespace Zenject {
struct PoolExpandMethods;
}
// Forward declare root types
namespace Zenject {
class MemoryPoolBindInfo;
}
// Write type traits
MARK_REF_T(::Zenject::MemoryPoolBindInfo*);
DEFINE_IL2CPP_CLASS(::Zenject::MemoryPoolBindInfo*, "Zenject", "MemoryPoolBindInfo");
// [NoReflectionBaking]
// Dependencies System.Object, Zenject.PoolExpandMethods
namespace Zenject {
// Is value type: false
// CS Name: Zenject.MemoryPoolBindInfo
class CORDL_TYPE MemoryPoolBindInfo : public ::System::Object {
public:
  // Declarations
  __declspec(property(get = get_ExpandMethod, put = set_ExpandMethod)) ::Zenject::PoolExpandMethods ExpandMethod;

  __declspec(property(get = get_InitialSize, put = set_InitialSize)) int32_t InitialSize;

  __declspec(property(get = get_MaxSize, put = set_MaxSize)) int32_t MaxSize;

  __declspec(property(get = get_ShowExpandWarning, put = set_ShowExpandWarning)) bool ShowExpandWarning;

  /// @brief Field <ExpandMethod>k__BackingField, offset 0x14, size 0x4
  __declspec(property(get = __cordl_internal_get__ExpandMethod_k__BackingField, put = __cordl_internal_set__ExpandMethod_k__BackingField)) ::Zenject::PoolExpandMethods _ExpandMethod_k__BackingField;

  /// @brief Field <InitialSize>k__BackingField, offset 0x18, size 0x4
  __declspec(property(get = __cordl_internal_get__InitialSize_k__BackingField, put = __cordl_internal_set__InitialSize_k__BackingField)) int32_t _InitialSize_k__BackingField;

  /// @brief Field <MaxSize>k__BackingField, offset 0x1c, size 0x4
  __declspec(property(get = __cordl_internal_get__MaxSize_k__BackingField, put = __cordl_internal_set__MaxSize_k__BackingField)) int32_t _MaxSize_k__BackingField;

  /// @brief Field <ShowExpandWarning>k__BackingField, offset 0x10, size 0x1
  __declspec(property(get = __cordl_internal_get__ShowExpandWarning_k__BackingField, put = __cordl_internal_set__ShowExpandWarning_k__BackingField)) bool _ShowExpandWarning_k__BackingField;

  static inline ::Zenject::MemoryPoolBindInfo* New_ctor();

  constexpr ::Zenject::PoolExpandMethods const& __cordl_internal_get__ExpandMethod_k__BackingField() const;

  constexpr ::Zenject::PoolExpandMethods& __cordl_internal_get__ExpandMethod_k__BackingField();

  constexpr int32_t const& __cordl_internal_get__InitialSize_k__BackingField() const;

  constexpr int32_t& __cordl_internal_get__InitialSize_k__BackingField();

  constexpr int32_t const& __cordl_internal_get__MaxSize_k__BackingField() const;

  constexpr int32_t& __cordl_internal_get__MaxSize_k__BackingField();

  constexpr bool const& __cordl_internal_get__ShowExpandWarning_k__BackingField() const;

  constexpr bool& __cordl_internal_get__ShowExpandWarning_k__BackingField();

  constexpr void __cordl_internal_set__ExpandMethod_k__BackingField(::Zenject::PoolExpandMethods value);

  constexpr void __cordl_internal_set__InitialSize_k__BackingField(int32_t value);

  constexpr void __cordl_internal_set__MaxSize_k__BackingField(int32_t value);

  constexpr void __cordl_internal_set__ShowExpandWarning_k__BackingField(bool value);

  /// @brief Method .ctor, addr 0x730d264, size 0x18, virtual false, abstract: false, final false
  inline void _ctor();

  /// [CompilerGenerated]
  /// @brief Method get_ExpandMethod, addr 0x730d28c, size 0x8, virtual false, abstract: false, final false
  inline ::Zenject::PoolExpandMethods get_ExpandMethod();

  /// [CompilerGenerated]
  /// @brief Method get_InitialSize, addr 0x730d29c, size 0x8, virtual false, abstract: false, final false
  inline int32_t get_InitialSize();

  /// [CompilerGenerated]
  /// @brief Method get_MaxSize, addr 0x730d2ac, size 0x8, virtual false, abstract: false, final false
  inline int32_t get_MaxSize();

  /// [CompilerGenerated]
  /// @brief Method get_ShowExpandWarning, addr 0x730d27c, size 0x8, virtual false, abstract: false, final false
  inline bool get_ShowExpandWarning();

  /// [CompilerGenerated]
  /// @brief Method set_ExpandMethod, addr 0x730d294, size 0x8, virtual false, abstract: false, final false
  inline void set_ExpandMethod(::Zenject::PoolExpandMethods value);

  /// [CompilerGenerated]
  /// @brief Method set_InitialSize, addr 0x730d2a4, size 0x8, virtual false, abstract: false, final false
  inline void set_InitialSize(int32_t value);

  /// [CompilerGenerated]
  /// @brief Method set_MaxSize, addr 0x730d2b4, size 0x8, virtual false, abstract: false, final false
  inline void set_MaxSize(int32_t value);

  /// [CompilerGenerated]
  /// @brief Method set_ShowExpandWarning, addr 0x730d284, size 0x8, virtual false, abstract: false, final false
  inline void set_ShowExpandWarning(bool value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr MemoryPoolBindInfo();

public:
  // Ctor Parameters [CppParam { name: "", ty: "MemoryPoolBindInfo", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  MemoryPoolBindInfo(MemoryPoolBindInfo&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "MemoryPoolBindInfo", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  MemoryPoolBindInfo(MemoryPoolBindInfo const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 15052 };

  /// [CompilerGenerated]
  /// @brief Field <ShowExpandWarning>k__BackingField, offset: 0x10, size: 0x1, def value: None
  bool ____ShowExpandWarning_k__BackingField;

  /// [CompilerGenerated]
  /// @brief Field <ExpandMethod>k__BackingField, offset: 0x14, size: 0x4, def value: None
  ::Zenject::PoolExpandMethods ____ExpandMethod_k__BackingField;

  /// [CompilerGenerated]
  /// @brief Field <InitialSize>k__BackingField, offset: 0x18, size: 0x4, def value: None
  int32_t ____InitialSize_k__BackingField;

  /// [CompilerGenerated]
  /// @brief Field <MaxSize>k__BackingField, offset: 0x1c, size: 0x4, def value: None
  int32_t ____MaxSize_k__BackingField;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::Zenject::MemoryPoolBindInfo, ____ShowExpandWarning_k__BackingField) == 0x10, "Offset mismatch!");

static_assert(offsetof(::Zenject::MemoryPoolBindInfo, ____ExpandMethod_k__BackingField) == 0x14, "Offset mismatch!");

static_assert(offsetof(::Zenject::MemoryPoolBindInfo, ____InitialSize_k__BackingField) == 0x18, "Offset mismatch!");

static_assert(offsetof(::Zenject::MemoryPoolBindInfo, ____MaxSize_k__BackingField) == 0x1c, "Offset mismatch!");

static_assert(sizeof(::Zenject::MemoryPoolBindInfo) == 0x20, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Zenject
