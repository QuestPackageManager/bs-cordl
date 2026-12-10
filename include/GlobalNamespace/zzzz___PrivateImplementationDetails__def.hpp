#pragma once
// IWYU pragma private; include "GlobalNamespace/_PrivateImplementationDetails_.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
#include <cstddef>
CORDL_MODULE_EXPORT(_PrivateImplementationDetails_)
namespace GlobalNamespace {
struct _PrivateImplementationDetails____StaticArrayInitTypeSize_12;
}
// Forward declare root types
namespace GlobalNamespace {
class _PrivateImplementationDetails_;
}
namespace GlobalNamespace {
struct _PrivateImplementationDetails____StaticArrayInitTypeSize_12;
}
// Write type traits
MARK_REF_T(::GlobalNamespace::_PrivateImplementationDetails_*);
MARK_VAL_T(::GlobalNamespace::_PrivateImplementationDetails____StaticArrayInitTypeSize_12);
DEFINE_IL2CPP_CLASS(::GlobalNamespace::_PrivateImplementationDetails_*, "", "<PrivateImplementationDetails>");
DEFINE_IL2CPP_CLASS(::GlobalNamespace::_PrivateImplementationDetails____StaticArrayInitTypeSize_12, "", "<PrivateImplementationDetails>/__StaticArrayInitTypeSize=12");
// Dependencies
namespace GlobalNamespace {
// Is value type: true
// CS Name: <PrivateImplementationDetails>/__StaticArrayInitTypeSize=12
#pragma pack(push, 1)
struct CORDL_TYPE _PrivateImplementationDetails____StaticArrayInitTypeSize_12 {
public:
  // Declarations
  // Ctor Parameters []
  // @brief default ctor
  constexpr _PrivateImplementationDetails____StaticArrayInitTypeSize_12();

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 22536 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0xc };

  /// @brief Size padding 0xc - 0x0 = 0xc, packed as 0xc
  uint8_t _cordl_size_padding[0xc];

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
#pragma pack(pop)
// Non member Declarations
static_assert(sizeof(::GlobalNamespace::_PrivateImplementationDetails____StaticArrayInitTypeSize_12) == 0xc, "Size mismatch!");

} // namespace GlobalNamespace
// [CompilerGenerated]
// Dependencies <PrivateImplementationDetails>::__StaticArrayInitTypeSize=12, System.Object
namespace GlobalNamespace {
// Is value type: false
// CS Name: <PrivateImplementationDetails>
class CORDL_TYPE _PrivateImplementationDetails_ : public ::System::Object {
public:
  // Declarations
  using __StaticArrayInitTypeSize_12 = ::GlobalNamespace::_PrivateImplementationDetails____StaticArrayInitTypeSize_12;

  /// @brief Field B6599D21CE74F24FA42D57991D6B0D0C5770322C90AF734EEB36A37F74090137, offset 0xffffffff, size 0xc
  __declspec(property(get = getStaticF_B6599D21CE74F24FA42D57991D6B0D0C5770322C90AF734EEB36A37F74090137,
                      put = setStaticF_B6599D21CE74F24FA42D57991D6B0D0C5770322C90AF734EEB36A37F74090137)) ::GlobalNamespace::_PrivateImplementationDetails____StaticArrayInitTypeSize_12
      B6599D21CE74F24FA42D57991D6B0D0C5770322C90AF734EEB36A37F74090137;

  static inline ::GlobalNamespace::_PrivateImplementationDetails____StaticArrayInitTypeSize_12 getStaticF_B6599D21CE74F24FA42D57991D6B0D0C5770322C90AF734EEB36A37F74090137();

  static inline void setStaticF_B6599D21CE74F24FA42D57991D6B0D0C5770322C90AF734EEB36A37F74090137(::GlobalNamespace::_PrivateImplementationDetails____StaticArrayInitTypeSize_12 value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr _PrivateImplementationDetails_();

public:
  // Ctor Parameters [CppParam { name: "", ty: "_PrivateImplementationDetails_", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  _PrivateImplementationDetails_(_PrivateImplementationDetails_&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "_PrivateImplementationDetails_", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  _PrivateImplementationDetails_(_PrivateImplementationDetails_ const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 22537 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
static_assert(sizeof(::GlobalNamespace::_PrivateImplementationDetails_) == 0x10, "Size mismatch!");

} // namespace GlobalNamespace
