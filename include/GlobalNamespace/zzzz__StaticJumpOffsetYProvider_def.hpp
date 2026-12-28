#pragma once
// IWYU pragma private; include "GlobalNamespace/StaticJumpOffsetYProvider.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
#include <cmath>
CORDL_MODULE_EXPORT(StaticJumpOffsetYProvider)
namespace GlobalNamespace {
class IJumpOffsetYProvider;
}
namespace GlobalNamespace {
class StaticJumpOffsetYProvider_InitData;
}
// Forward declare root types
namespace GlobalNamespace {
class StaticJumpOffsetYProvider;
}
namespace GlobalNamespace {
class StaticJumpOffsetYProvider_InitData;
}
// Write type traits
MARK_REF_T(::GlobalNamespace::StaticJumpOffsetYProvider*);
MARK_REF_T(::GlobalNamespace::StaticJumpOffsetYProvider_InitData*);
DEFINE_IL2CPP_CLASS(::GlobalNamespace::StaticJumpOffsetYProvider*, "", "StaticJumpOffsetYProvider");
DEFINE_IL2CPP_CLASS(::GlobalNamespace::StaticJumpOffsetYProvider_InitData*, "", "StaticJumpOffsetYProvider/InitData");
// Dependencies System.Object
namespace GlobalNamespace {
// Is value type: false
// CS Name: StaticJumpOffsetYProvider/InitData
class CORDL_TYPE StaticJumpOffsetYProvider_InitData : public ::System::Object {
public:
  // Declarations
  /// @brief Field jumpyYOffset, offset 0x10, size 0x4
  __declspec(property(get = __cordl_internal_get_jumpyYOffset, put = __cordl_internal_set_jumpyYOffset)) float_t jumpyYOffset;

  static inline ::GlobalNamespace::StaticJumpOffsetYProvider_InitData* New_ctor(float_t jumpyYOffset);

  constexpr float_t const& __cordl_internal_get_jumpyYOffset() const;

  constexpr float_t& __cordl_internal_get_jumpyYOffset();

  constexpr void __cordl_internal_set_jumpyYOffset(float_t value);

  /// @brief Method .ctor, addr 0x5dbc248, size 0x8, virtual false, abstract: false, final false
  inline void _ctor(float_t jumpyYOffset);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr StaticJumpOffsetYProvider_InitData();

public:
  // Ctor Parameters [CppParam { name: "", ty: "StaticJumpOffsetYProvider_InitData", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  StaticJumpOffsetYProvider_InitData(StaticJumpOffsetYProvider_InitData&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "StaticJumpOffsetYProvider_InitData", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  StaticJumpOffsetYProvider_InitData(StaticJumpOffsetYProvider_InitData const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 5859 };

  /// @brief Field jumpyYOffset, offset: 0x10, size: 0x4, def value: None
  float_t ___jumpyYOffset;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::GlobalNamespace::StaticJumpOffsetYProvider_InitData, ___jumpyYOffset) == 0x10, "Offset mismatch!");

static_assert(sizeof(::GlobalNamespace::StaticJumpOffsetYProvider_InitData) == 0x18, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
// Dependencies System.Object
namespace GlobalNamespace {
// Is value type: false
// CS Name: StaticJumpOffsetYProvider
class CORDL_TYPE StaticJumpOffsetYProvider : public ::System::Object {
public:
  // Declarations
  using InitData = ::GlobalNamespace::StaticJumpOffsetYProvider_InitData;

  /// @brief Field _initData, offset 0x10, size 0x8
  __declspec(property(get = __cordl_internal_get__initData, put = __cordl_internal_set__initData)) ::GlobalNamespace::StaticJumpOffsetYProvider_InitData* _initData;

  __declspec(property(get = get_jumpOffsetY)) float_t jumpOffsetY;

  /// @brief Convert operator to "::GlobalNamespace::IJumpOffsetYProvider"
  constexpr operator ::GlobalNamespace::IJumpOffsetYProvider*() noexcept;

  static inline ::GlobalNamespace::StaticJumpOffsetYProvider* New_ctor();

  constexpr ::GlobalNamespace::StaticJumpOffsetYProvider_InitData* const& __cordl_internal_get__initData() const;

  constexpr ::GlobalNamespace::StaticJumpOffsetYProvider_InitData*& __cordl_internal_get__initData();

  constexpr void __cordl_internal_set__initData(::GlobalNamespace::StaticJumpOffsetYProvider_InitData* value);

  /// @brief Method .ctor, addr 0x5dbc244, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

  /// @brief Method get_jumpOffsetY, addr 0x5dbc22c, size 0x18, virtual true, abstract: false, final true
  inline float_t get_jumpOffsetY();

  /// @brief Convert to "::GlobalNamespace::IJumpOffsetYProvider"
  constexpr ::GlobalNamespace::IJumpOffsetYProvider* i___GlobalNamespace__IJumpOffsetYProvider() noexcept;

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr StaticJumpOffsetYProvider();

public:
  // Ctor Parameters [CppParam { name: "", ty: "StaticJumpOffsetYProvider", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  StaticJumpOffsetYProvider(StaticJumpOffsetYProvider&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "StaticJumpOffsetYProvider", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  StaticJumpOffsetYProvider(StaticJumpOffsetYProvider const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 5860 };

  /// [Inject]
  /// @brief Field _initData, offset: 0x10, size: 0x8, def value: None
  ::GlobalNamespace::StaticJumpOffsetYProvider_InitData* ____initData;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::GlobalNamespace::StaticJumpOffsetYProvider, ____initData) == 0x10, "Offset mismatch!");

static_assert(sizeof(::GlobalNamespace::StaticJumpOffsetYProvider) == 0x18, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
