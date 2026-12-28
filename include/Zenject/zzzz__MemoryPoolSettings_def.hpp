#pragma once
// IWYU pragma private; include "Zenject/MemoryPoolSettings.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
#include "Zenject/zzzz__PoolExpandMethods_def.hpp"
#include "beatsaber-hook/arrayw.hpp"
#include <cstdint>
CORDL_MODULE_EXPORT(MemoryPoolSettings)
namespace System {
class Object;
}
namespace Zenject {
class InjectTypeInfo;
}
namespace Zenject {
struct PoolExpandMethods;
}
// Forward declare root types
namespace Zenject {
class MemoryPoolSettings;
}
// Write type traits
MARK_REF_T(::Zenject::MemoryPoolSettings*);
DEFINE_IL2CPP_CLASS(::Zenject::MemoryPoolSettings*, "Zenject", "MemoryPoolSettings");
// Dependencies System.Object, Zenject.PoolExpandMethods
namespace Zenject {
// Is value type: false
// CS Name: Zenject.MemoryPoolSettings
class CORDL_TYPE MemoryPoolSettings : public ::System::Object {
public:
  // Declarations
  /// @brief Field ExpandMethod, offset 0x18, size 0x4
  __declspec(property(get = __cordl_internal_get_ExpandMethod, put = __cordl_internal_set_ExpandMethod)) ::Zenject::PoolExpandMethods ExpandMethod;

  /// @brief Field InitialSize, offset 0x10, size 0x4
  __declspec(property(get = __cordl_internal_get_InitialSize, put = __cordl_internal_set_InitialSize)) int32_t InitialSize;

  /// @brief Field MaxSize, offset 0x14, size 0x4
  __declspec(property(get = __cordl_internal_get_MaxSize, put = __cordl_internal_set_MaxSize)) int32_t MaxSize;

  /// @brief Field ShowExpandWarning, offset 0x1c, size 0x1
  __declspec(property(get = __cordl_internal_get_ShowExpandWarning, put = __cordl_internal_set_ShowExpandWarning)) bool ShowExpandWarning;

  /// @brief Field <Default>k__BackingField, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF__Default_k__BackingField, put = setStaticF__Default_k__BackingField)) ::Zenject::MemoryPoolSettings* _Default_k__BackingField;

  static inline ::Zenject::MemoryPoolSettings* New_ctor();

  static inline ::Zenject::MemoryPoolSettings* New_ctor(int32_t initialSize, int32_t maxSize, ::Zenject::PoolExpandMethods expandMethod, bool showExpandWarning);

  /// [RuntimeInitializeOnLoadMethod((UnityEngine.RuntimeInitializeLoadType)4)]
  /// @brief Method NoDomainReloadInit, addr 0x732b8b4, size 0xc0, virtual false, abstract: false, final false
  static inline void NoDomainReloadInit();

  constexpr ::Zenject::PoolExpandMethods const& __cordl_internal_get_ExpandMethod() const;

  constexpr ::Zenject::PoolExpandMethods& __cordl_internal_get_ExpandMethod();

  constexpr int32_t const& __cordl_internal_get_InitialSize() const;

  constexpr int32_t& __cordl_internal_get_InitialSize();

  constexpr int32_t const& __cordl_internal_get_MaxSize() const;

  constexpr int32_t& __cordl_internal_get_MaxSize();

  constexpr bool const& __cordl_internal_get_ShowExpandWarning() const;

  constexpr bool& __cordl_internal_get_ShowExpandWarning();

  constexpr void __cordl_internal_set_ExpandMethod(::Zenject::PoolExpandMethods value);

  constexpr void __cordl_internal_set_InitialSize(int32_t value);

  constexpr void __cordl_internal_set_MaxSize(int32_t value);

  constexpr void __cordl_internal_set_ShowExpandWarning(bool value);

  /// @brief Method __zenCreate, addr 0x732b9e0, size 0x60, virtual false, abstract: false, final false
  static inline ::System::Object* __zenCreate(::ArrayW<::System::Object*> P_0);

  /// [Preserve]
  /// @brief Method __zenCreateInjectTypeInfo, addr 0x732ba40, size 0x194, virtual false, abstract: false, final false
  static inline ::Zenject::InjectTypeInfo* __zenCreateInjectTypeInfo();

  /// @brief Method .ctor, addr 0x732b7cc, size 0x1c, virtual false, abstract: false, final false
  inline void _ctor();

  /// @brief Method .ctor, addr 0x732b7e8, size 0x10, virtual false, abstract: false, final false
  inline void _ctor(int32_t initialSize, int32_t maxSize, ::Zenject::PoolExpandMethods expandMethod, bool showExpandWarning);

  static inline ::Zenject::MemoryPoolSettings* getStaticF__Default_k__BackingField();

  /// [CompilerGenerated]
  /// @brief Method get_Default, addr 0x732b7f8, size 0x5c, virtual false, abstract: false, final false
  static inline ::Zenject::MemoryPoolSettings* get_Default();

  static inline void setStaticF__Default_k__BackingField(::Zenject::MemoryPoolSettings* value);

  /// [CompilerGenerated]
  /// @brief Method set_Default, addr 0x732b854, size 0x60, virtual false, abstract: false, final false
  static inline void set_Default(::Zenject::MemoryPoolSettings* value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr MemoryPoolSettings();

public:
  // Ctor Parameters [CppParam { name: "", ty: "MemoryPoolSettings", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  MemoryPoolSettings(MemoryPoolSettings&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "MemoryPoolSettings", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  MemoryPoolSettings(MemoryPoolSettings const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 15423 };

  /// @brief Field InitialSize, offset: 0x10, size: 0x4, def value: None
  int32_t ___InitialSize;

  /// @brief Field MaxSize, offset: 0x14, size: 0x4, def value: None
  int32_t ___MaxSize;

  /// @brief Field ExpandMethod, offset: 0x18, size: 0x4, def value: None
  ::Zenject::PoolExpandMethods ___ExpandMethod;

  /// @brief Field ShowExpandWarning, offset: 0x1c, size: 0x1, def value: None
  bool ___ShowExpandWarning;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::Zenject::MemoryPoolSettings, ___InitialSize) == 0x10, "Offset mismatch!");

static_assert(offsetof(::Zenject::MemoryPoolSettings, ___MaxSize) == 0x14, "Offset mismatch!");

static_assert(offsetof(::Zenject::MemoryPoolSettings, ___ExpandMethod) == 0x18, "Offset mismatch!");

static_assert(offsetof(::Zenject::MemoryPoolSettings, ___ShowExpandWarning) == 0x1c, "Offset mismatch!");

static_assert(sizeof(::Zenject::MemoryPoolSettings) == 0x20, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Zenject
