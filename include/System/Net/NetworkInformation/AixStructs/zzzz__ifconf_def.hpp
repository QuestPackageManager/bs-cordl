#pragma once
// IWYU pragma private; include "System/Net/NetworkInformation/AixStructs/ifconf.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__IntPtr_def.hpp"
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(ifconf)
// Forward declare root types
namespace System::Net::NetworkInformation::AixStructs {
struct ifconf;
}
// Write type traits
MARK_VAL_T(::System::Net::NetworkInformation::AixStructs::ifconf);
DEFINE_IL2CPP_CLASS(::System::Net::NetworkInformation::AixStructs::ifconf, "System.Net.NetworkInformation.AixStructs", "ifconf");
// Dependencies System.IntPtr
namespace System::Net::NetworkInformation::AixStructs {
// Is value type: true
// CS Name: System.Net.NetworkInformation.AixStructs.ifconf
#pragma pack(push, 0)
struct CORDL_TYPE ifconf {
public:
  // Declarations
  /// @brief Field ifc_buf, offset 0x8, size 0x8
  __declspec(property(get = __cordl_internal_get_ifc_buf, put = __cordl_internal_set_ifc_buf)) ::System::IntPtr ifc_buf;

  /// @brief Field ifc_len, offset 0x0, size 0x4
  __declspec(property(get = __cordl_internal_get_ifc_len, put = __cordl_internal_set_ifc_len)) int32_t ifc_len;

  constexpr ::System::IntPtr const& __cordl_internal_get_ifc_buf() const;

  constexpr ::System::IntPtr& __cordl_internal_get_ifc_buf();

  constexpr int32_t const& __cordl_internal_get_ifc_len() const;

  constexpr int32_t& __cordl_internal_get_ifc_len();

  constexpr void __cordl_internal_set_ifc_buf(::System::IntPtr value);

  constexpr void __cordl_internal_set_ifc_len(int32_t value);

  // Ctor Parameters []
  // @brief default ctor
  constexpr ifconf();

  // Ctor Parameters [CppParam { name: "ifc_len", ty: "int32_t", modifiers: "", def_value: None, comment: None }, CppParam { name: "ifc_buf", ty: "::System::IntPtr", modifiers: "", def_value: None,
  // comment: None }]
  constexpr ifconf(int32_t ifc_len, ::System::IntPtr ifc_buf) noexcept;

private:
  /// @brief Explicitly laid out type with union based offsets
  union {
#pragma pack(push, tp, 1)
    struct {
      /// @brief Padding field 0x0
      uint8_t ___ifc_len_padding[0x0];
      /// @brief Field ifc_len, offset: 0x0, size: 0x4, def value: None
      int32_t ___ifc_len;
    };
#pragma pack(pop, tp)
    struct {
      /// @brief Padding field 0x0 for alignment
      uint8_t ___ifc_len_padding_forAlignment[0x0];
      /// @brief Field ifc_len, offset: 0x0, size: 0x4, def value: None
      int32_t ___ifc_len_forAlignment;
    };
#pragma pack(push, tp, 1)
    struct {
      /// @brief Padding field 0x8
      uint8_t ___ifc_buf_padding[0x8];
      /// @brief Field ifc_buf, offset: 0x8, size: 0x8, def value: None
      ::System::IntPtr ___ifc_buf;
    };
#pragma pack(pop, tp)
    struct {
      /// @brief Padding field 0x8 for alignment
      uint8_t ___ifc_buf_padding_forAlignment[0x8];
      /// @brief Field ifc_buf, offset: 0x8, size: 0x8, def value: None
      ::System::IntPtr ___ifc_buf_forAlignment;
    };
  };

public:
  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 12663 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x10 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
#pragma pack(pop)
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::System::Net::NetworkInformation::AixStructs::ifconf) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System::Net::NetworkInformation::AixStructs
