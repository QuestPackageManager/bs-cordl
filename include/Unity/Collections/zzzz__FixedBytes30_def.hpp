#pragma once
// IWYU pragma private; include "Unity/Collections/FixedBytes30.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "Unity/Collections/zzzz__FixedBytes16_def.hpp"
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(FixedBytes30)
// Forward declare root types
namespace Unity::Collections {
struct FixedBytes30;
}
// Write type traits
MARK_VAL_T(::Unity::Collections::FixedBytes30);
DEFINE_IL2CPP_CLASS(::Unity::Collections::FixedBytes30, "Unity.Collections", "FixedBytes30");
// [GenerateTestsForBurstCompatibility]
// Dependencies Unity.Collections.FixedBytes16
namespace Unity::Collections {
// Is value type: true
// CS Name: Unity.Collections.FixedBytes30
#pragma pack(push, 0)
struct CORDL_TYPE FixedBytes30 {
public:
  // Declarations
  /// @brief Field byte0016, offset 0x10, size 0x1
  __declspec(property(get = __cordl_internal_get_byte0016, put = __cordl_internal_set_byte0016)) uint8_t byte0016;

  /// @brief Field byte0017, offset 0x11, size 0x1
  __declspec(property(get = __cordl_internal_get_byte0017, put = __cordl_internal_set_byte0017)) uint8_t byte0017;

  /// @brief Field byte0018, offset 0x12, size 0x1
  __declspec(property(get = __cordl_internal_get_byte0018, put = __cordl_internal_set_byte0018)) uint8_t byte0018;

  /// @brief Field byte0019, offset 0x13, size 0x1
  __declspec(property(get = __cordl_internal_get_byte0019, put = __cordl_internal_set_byte0019)) uint8_t byte0019;

  /// @brief Field byte0020, offset 0x14, size 0x1
  __declspec(property(get = __cordl_internal_get_byte0020, put = __cordl_internal_set_byte0020)) uint8_t byte0020;

  /// @brief Field byte0021, offset 0x15, size 0x1
  __declspec(property(get = __cordl_internal_get_byte0021, put = __cordl_internal_set_byte0021)) uint8_t byte0021;

  /// @brief Field byte0022, offset 0x16, size 0x1
  __declspec(property(get = __cordl_internal_get_byte0022, put = __cordl_internal_set_byte0022)) uint8_t byte0022;

  /// @brief Field byte0023, offset 0x17, size 0x1
  __declspec(property(get = __cordl_internal_get_byte0023, put = __cordl_internal_set_byte0023)) uint8_t byte0023;

  /// @brief Field byte0024, offset 0x18, size 0x1
  __declspec(property(get = __cordl_internal_get_byte0024, put = __cordl_internal_set_byte0024)) uint8_t byte0024;

  /// @brief Field byte0025, offset 0x19, size 0x1
  __declspec(property(get = __cordl_internal_get_byte0025, put = __cordl_internal_set_byte0025)) uint8_t byte0025;

  /// @brief Field byte0026, offset 0x1a, size 0x1
  __declspec(property(get = __cordl_internal_get_byte0026, put = __cordl_internal_set_byte0026)) uint8_t byte0026;

  /// @brief Field byte0027, offset 0x1b, size 0x1
  __declspec(property(get = __cordl_internal_get_byte0027, put = __cordl_internal_set_byte0027)) uint8_t byte0027;

  /// @brief Field byte0028, offset 0x1c, size 0x1
  __declspec(property(get = __cordl_internal_get_byte0028, put = __cordl_internal_set_byte0028)) uint8_t byte0028;

  /// @brief Field byte0029, offset 0x1d, size 0x1
  __declspec(property(get = __cordl_internal_get_byte0029, put = __cordl_internal_set_byte0029)) uint8_t byte0029;

  /// @brief Field offset0000, offset 0x0, size 0x10
  __declspec(property(get = __cordl_internal_get_offset0000, put = __cordl_internal_set_offset0000)) ::Unity::Collections::FixedBytes16 offset0000;

  constexpr uint8_t const& __cordl_internal_get_byte0016() const;

  constexpr uint8_t& __cordl_internal_get_byte0016();

  constexpr uint8_t const& __cordl_internal_get_byte0017() const;

  constexpr uint8_t& __cordl_internal_get_byte0017();

  constexpr uint8_t const& __cordl_internal_get_byte0018() const;

  constexpr uint8_t& __cordl_internal_get_byte0018();

  constexpr uint8_t const& __cordl_internal_get_byte0019() const;

  constexpr uint8_t& __cordl_internal_get_byte0019();

  constexpr uint8_t const& __cordl_internal_get_byte0020() const;

  constexpr uint8_t& __cordl_internal_get_byte0020();

  constexpr uint8_t const& __cordl_internal_get_byte0021() const;

  constexpr uint8_t& __cordl_internal_get_byte0021();

  constexpr uint8_t const& __cordl_internal_get_byte0022() const;

  constexpr uint8_t& __cordl_internal_get_byte0022();

  constexpr uint8_t const& __cordl_internal_get_byte0023() const;

  constexpr uint8_t& __cordl_internal_get_byte0023();

  constexpr uint8_t const& __cordl_internal_get_byte0024() const;

  constexpr uint8_t& __cordl_internal_get_byte0024();

  constexpr uint8_t const& __cordl_internal_get_byte0025() const;

  constexpr uint8_t& __cordl_internal_get_byte0025();

  constexpr uint8_t const& __cordl_internal_get_byte0026() const;

  constexpr uint8_t& __cordl_internal_get_byte0026();

  constexpr uint8_t const& __cordl_internal_get_byte0027() const;

  constexpr uint8_t& __cordl_internal_get_byte0027();

  constexpr uint8_t const& __cordl_internal_get_byte0028() const;

  constexpr uint8_t& __cordl_internal_get_byte0028();

  constexpr uint8_t const& __cordl_internal_get_byte0029() const;

  constexpr uint8_t& __cordl_internal_get_byte0029();

  constexpr ::Unity::Collections::FixedBytes16 const& __cordl_internal_get_offset0000() const;

  constexpr ::Unity::Collections::FixedBytes16& __cordl_internal_get_offset0000();

  constexpr void __cordl_internal_set_byte0016(uint8_t value);

  constexpr void __cordl_internal_set_byte0017(uint8_t value);

  constexpr void __cordl_internal_set_byte0018(uint8_t value);

  constexpr void __cordl_internal_set_byte0019(uint8_t value);

  constexpr void __cordl_internal_set_byte0020(uint8_t value);

  constexpr void __cordl_internal_set_byte0021(uint8_t value);

  constexpr void __cordl_internal_set_byte0022(uint8_t value);

  constexpr void __cordl_internal_set_byte0023(uint8_t value);

  constexpr void __cordl_internal_set_byte0024(uint8_t value);

  constexpr void __cordl_internal_set_byte0025(uint8_t value);

  constexpr void __cordl_internal_set_byte0026(uint8_t value);

  constexpr void __cordl_internal_set_byte0027(uint8_t value);

  constexpr void __cordl_internal_set_byte0028(uint8_t value);

  constexpr void __cordl_internal_set_byte0029(uint8_t value);

  constexpr void __cordl_internal_set_offset0000(::Unity::Collections::FixedBytes16 value);

  // Ctor Parameters []
  // @brief default ctor
  constexpr FixedBytes30();

  // Ctor Parameters [CppParam { name: "offset0000", ty: "::Unity::Collections::FixedBytes16", modifiers: "", def_value: None, comment: None }, CppParam { name: "byte0016", ty: "uint8_t", modifiers:
  // "", def_value: None, comment: None }, CppParam { name: "byte0017", ty: "uint8_t", modifiers: "", def_value: None, comment: None }, CppParam { name: "byte0018", ty: "uint8_t", modifiers: "",
  // def_value: None, comment: None }, CppParam { name: "byte0019", ty: "uint8_t", modifiers: "", def_value: None, comment: None }, CppParam { name: "byte0020", ty: "uint8_t", modifiers: "",
  // def_value: None, comment: None }, CppParam { name: "byte0021", ty: "uint8_t", modifiers: "", def_value: None, comment: None }, CppParam { name: "byte0022", ty: "uint8_t", modifiers: "",
  // def_value: None, comment: None }, CppParam { name: "byte0023", ty: "uint8_t", modifiers: "", def_value: None, comment: None }, CppParam { name: "byte0024", ty: "uint8_t", modifiers: "",
  // def_value: None, comment: None }, CppParam { name: "byte0025", ty: "uint8_t", modifiers: "", def_value: None, comment: None }, CppParam { name: "byte0026", ty: "uint8_t", modifiers: "",
  // def_value: None, comment: None }, CppParam { name: "byte0027", ty: "uint8_t", modifiers: "", def_value: None, comment: None }, CppParam { name: "byte0028", ty: "uint8_t", modifiers: "",
  // def_value: None, comment: None }, CppParam { name: "byte0029", ty: "uint8_t", modifiers: "", def_value: None, comment: None }]
  constexpr FixedBytes30(::Unity::Collections::FixedBytes16 offset0000, uint8_t byte0016, uint8_t byte0017, uint8_t byte0018, uint8_t byte0019, uint8_t byte0020, uint8_t byte0021, uint8_t byte0022,
                         uint8_t byte0023, uint8_t byte0024, uint8_t byte0025, uint8_t byte0026, uint8_t byte0027, uint8_t byte0028, uint8_t byte0029) noexcept;

private:
  /// @brief Explicitly laid out type with union based offsets
  union {
#pragma pack(push, tp, 1)
    struct {
      /// @brief Padding field 0x0
      uint8_t ___offset0000_padding[0x0];
      /// @brief Field offset0000, offset: 0x0, size: 0x10, def value: None
      ::Unity::Collections::FixedBytes16 ___offset0000;
    };
#pragma pack(pop, tp)
    struct {
      /// @brief Padding field 0x0 for alignment
      uint8_t ___offset0000_padding_forAlignment[0x0];
      /// @brief Field offset0000, offset: 0x0, size: 0x10, def value: None
      ::Unity::Collections::FixedBytes16 ___offset0000_forAlignment;
    };
#pragma pack(push, tp, 1)
    struct {
      /// @brief Padding field 0x10
      uint8_t ___byte0016_padding[0x10];
      /// @brief Field byte0016, offset: 0x10, size: 0x1, def value: None
      uint8_t ___byte0016;
    };
#pragma pack(pop, tp)
    struct {
      /// @brief Padding field 0x10 for alignment
      uint8_t ___byte0016_padding_forAlignment[0x10];
      /// @brief Field byte0016, offset: 0x10, size: 0x1, def value: None
      uint8_t ___byte0016_forAlignment;
    };
#pragma pack(push, tp, 1)
    struct {
      /// @brief Padding field 0x11
      uint8_t ___byte0017_padding[0x11];
      /// @brief Field byte0017, offset: 0x11, size: 0x1, def value: None
      uint8_t ___byte0017;
    };
#pragma pack(pop, tp)
    struct {
      /// @brief Padding field 0x11 for alignment
      uint8_t ___byte0017_padding_forAlignment[0x11];
      /// @brief Field byte0017, offset: 0x11, size: 0x1, def value: None
      uint8_t ___byte0017_forAlignment;
    };
#pragma pack(push, tp, 1)
    struct {
      /// @brief Padding field 0x12
      uint8_t ___byte0018_padding[0x12];
      /// @brief Field byte0018, offset: 0x12, size: 0x1, def value: None
      uint8_t ___byte0018;
    };
#pragma pack(pop, tp)
    struct {
      /// @brief Padding field 0x12 for alignment
      uint8_t ___byte0018_padding_forAlignment[0x12];
      /// @brief Field byte0018, offset: 0x12, size: 0x1, def value: None
      uint8_t ___byte0018_forAlignment;
    };
#pragma pack(push, tp, 1)
    struct {
      /// @brief Padding field 0x13
      uint8_t ___byte0019_padding[0x13];
      /// @brief Field byte0019, offset: 0x13, size: 0x1, def value: None
      uint8_t ___byte0019;
    };
#pragma pack(pop, tp)
    struct {
      /// @brief Padding field 0x13 for alignment
      uint8_t ___byte0019_padding_forAlignment[0x13];
      /// @brief Field byte0019, offset: 0x13, size: 0x1, def value: None
      uint8_t ___byte0019_forAlignment;
    };
#pragma pack(push, tp, 1)
    struct {
      /// @brief Padding field 0x14
      uint8_t ___byte0020_padding[0x14];
      /// @brief Field byte0020, offset: 0x14, size: 0x1, def value: None
      uint8_t ___byte0020;
    };
#pragma pack(pop, tp)
    struct {
      /// @brief Padding field 0x14 for alignment
      uint8_t ___byte0020_padding_forAlignment[0x14];
      /// @brief Field byte0020, offset: 0x14, size: 0x1, def value: None
      uint8_t ___byte0020_forAlignment;
    };
#pragma pack(push, tp, 1)
    struct {
      /// @brief Padding field 0x15
      uint8_t ___byte0021_padding[0x15];
      /// @brief Field byte0021, offset: 0x15, size: 0x1, def value: None
      uint8_t ___byte0021;
    };
#pragma pack(pop, tp)
    struct {
      /// @brief Padding field 0x15 for alignment
      uint8_t ___byte0021_padding_forAlignment[0x15];
      /// @brief Field byte0021, offset: 0x15, size: 0x1, def value: None
      uint8_t ___byte0021_forAlignment;
    };
#pragma pack(push, tp, 1)
    struct {
      /// @brief Padding field 0x16
      uint8_t ___byte0022_padding[0x16];
      /// @brief Field byte0022, offset: 0x16, size: 0x1, def value: None
      uint8_t ___byte0022;
    };
#pragma pack(pop, tp)
    struct {
      /// @brief Padding field 0x16 for alignment
      uint8_t ___byte0022_padding_forAlignment[0x16];
      /// @brief Field byte0022, offset: 0x16, size: 0x1, def value: None
      uint8_t ___byte0022_forAlignment;
    };
#pragma pack(push, tp, 1)
    struct {
      /// @brief Padding field 0x17
      uint8_t ___byte0023_padding[0x17];
      /// @brief Field byte0023, offset: 0x17, size: 0x1, def value: None
      uint8_t ___byte0023;
    };
#pragma pack(pop, tp)
    struct {
      /// @brief Padding field 0x17 for alignment
      uint8_t ___byte0023_padding_forAlignment[0x17];
      /// @brief Field byte0023, offset: 0x17, size: 0x1, def value: None
      uint8_t ___byte0023_forAlignment;
    };
#pragma pack(push, tp, 1)
    struct {
      /// @brief Padding field 0x18
      uint8_t ___byte0024_padding[0x18];
      /// @brief Field byte0024, offset: 0x18, size: 0x1, def value: None
      uint8_t ___byte0024;
    };
#pragma pack(pop, tp)
    struct {
      /// @brief Padding field 0x18 for alignment
      uint8_t ___byte0024_padding_forAlignment[0x18];
      /// @brief Field byte0024, offset: 0x18, size: 0x1, def value: None
      uint8_t ___byte0024_forAlignment;
    };
#pragma pack(push, tp, 1)
    struct {
      /// @brief Padding field 0x19
      uint8_t ___byte0025_padding[0x19];
      /// @brief Field byte0025, offset: 0x19, size: 0x1, def value: None
      uint8_t ___byte0025;
    };
#pragma pack(pop, tp)
    struct {
      /// @brief Padding field 0x19 for alignment
      uint8_t ___byte0025_padding_forAlignment[0x19];
      /// @brief Field byte0025, offset: 0x19, size: 0x1, def value: None
      uint8_t ___byte0025_forAlignment;
    };
#pragma pack(push, tp, 1)
    struct {
      /// @brief Padding field 0x1a
      uint8_t ___byte0026_padding[0x1a];
      /// @brief Field byte0026, offset: 0x1a, size: 0x1, def value: None
      uint8_t ___byte0026;
    };
#pragma pack(pop, tp)
    struct {
      /// @brief Padding field 0x1a for alignment
      uint8_t ___byte0026_padding_forAlignment[0x1a];
      /// @brief Field byte0026, offset: 0x1a, size: 0x1, def value: None
      uint8_t ___byte0026_forAlignment;
    };
#pragma pack(push, tp, 1)
    struct {
      /// @brief Padding field 0x1b
      uint8_t ___byte0027_padding[0x1b];
      /// @brief Field byte0027, offset: 0x1b, size: 0x1, def value: None
      uint8_t ___byte0027;
    };
#pragma pack(pop, tp)
    struct {
      /// @brief Padding field 0x1b for alignment
      uint8_t ___byte0027_padding_forAlignment[0x1b];
      /// @brief Field byte0027, offset: 0x1b, size: 0x1, def value: None
      uint8_t ___byte0027_forAlignment;
    };
#pragma pack(push, tp, 1)
    struct {
      /// @brief Padding field 0x1c
      uint8_t ___byte0028_padding[0x1c];
      /// @brief Field byte0028, offset: 0x1c, size: 0x1, def value: None
      uint8_t ___byte0028;
    };
#pragma pack(pop, tp)
    struct {
      /// @brief Padding field 0x1c for alignment
      uint8_t ___byte0028_padding_forAlignment[0x1c];
      /// @brief Field byte0028, offset: 0x1c, size: 0x1, def value: None
      uint8_t ___byte0028_forAlignment;
    };
#pragma pack(push, tp, 1)
    struct {
      /// @brief Padding field 0x1d
      uint8_t ___byte0029_padding[0x1d];
      /// @brief Field byte0029, offset: 0x1d, size: 0x1, def value: None
      uint8_t ___byte0029;
    };
#pragma pack(pop, tp)
    struct {
      /// @brief Padding field 0x1d for alignment
      uint8_t ___byte0029_padding_forAlignment[0x1d];
      /// @brief Field byte0029, offset: 0x1d, size: 0x1, def value: None
      uint8_t ___byte0029_forAlignment;
    };
  };

public:
  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 15882 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x1e };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
#pragma pack(pop)
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::Unity::Collections::FixedBytes30) == 0x1e, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Unity::Collections
