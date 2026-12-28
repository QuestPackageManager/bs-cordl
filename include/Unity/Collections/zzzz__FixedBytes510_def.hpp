#pragma once
// IWYU pragma private; include "Unity/Collections/FixedBytes510.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "Unity/Collections/zzzz__FixedBytes16_def.hpp"
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(FixedBytes510)
// Forward declare root types
namespace Unity::Collections {
struct FixedBytes510;
}
// Write type traits
MARK_VAL_T(::Unity::Collections::FixedBytes510);
DEFINE_IL2CPP_CLASS(::Unity::Collections::FixedBytes510, "Unity.Collections", "FixedBytes510");
// [GenerateTestsForBurstCompatibility]
// Dependencies Unity.Collections.FixedBytes16
namespace Unity::Collections {
// Is value type: true
// CS Name: Unity.Collections.FixedBytes510
#pragma pack(push, 0)
struct CORDL_TYPE FixedBytes510 {
public:
  // Declarations
  /// @brief Field byte0496, offset 0x1f0, size 0x1
  __declspec(property(get = __cordl_internal_get_byte0496, put = __cordl_internal_set_byte0496)) uint8_t byte0496;

  /// @brief Field byte0497, offset 0x1f1, size 0x1
  __declspec(property(get = __cordl_internal_get_byte0497, put = __cordl_internal_set_byte0497)) uint8_t byte0497;

  /// @brief Field byte0498, offset 0x1f2, size 0x1
  __declspec(property(get = __cordl_internal_get_byte0498, put = __cordl_internal_set_byte0498)) uint8_t byte0498;

  /// @brief Field byte0499, offset 0x1f3, size 0x1
  __declspec(property(get = __cordl_internal_get_byte0499, put = __cordl_internal_set_byte0499)) uint8_t byte0499;

  /// @brief Field byte0500, offset 0x1f4, size 0x1
  __declspec(property(get = __cordl_internal_get_byte0500, put = __cordl_internal_set_byte0500)) uint8_t byte0500;

  /// @brief Field byte0501, offset 0x1f5, size 0x1
  __declspec(property(get = __cordl_internal_get_byte0501, put = __cordl_internal_set_byte0501)) uint8_t byte0501;

  /// @brief Field byte0502, offset 0x1f6, size 0x1
  __declspec(property(get = __cordl_internal_get_byte0502, put = __cordl_internal_set_byte0502)) uint8_t byte0502;

  /// @brief Field byte0503, offset 0x1f7, size 0x1
  __declspec(property(get = __cordl_internal_get_byte0503, put = __cordl_internal_set_byte0503)) uint8_t byte0503;

  /// @brief Field byte0504, offset 0x1f8, size 0x1
  __declspec(property(get = __cordl_internal_get_byte0504, put = __cordl_internal_set_byte0504)) uint8_t byte0504;

  /// @brief Field byte0505, offset 0x1f9, size 0x1
  __declspec(property(get = __cordl_internal_get_byte0505, put = __cordl_internal_set_byte0505)) uint8_t byte0505;

  /// @brief Field byte0506, offset 0x1fa, size 0x1
  __declspec(property(get = __cordl_internal_get_byte0506, put = __cordl_internal_set_byte0506)) uint8_t byte0506;

  /// @brief Field byte0507, offset 0x1fb, size 0x1
  __declspec(property(get = __cordl_internal_get_byte0507, put = __cordl_internal_set_byte0507)) uint8_t byte0507;

  /// @brief Field byte0508, offset 0x1fc, size 0x1
  __declspec(property(get = __cordl_internal_get_byte0508, put = __cordl_internal_set_byte0508)) uint8_t byte0508;

  /// @brief Field byte0509, offset 0x1fd, size 0x1
  __declspec(property(get = __cordl_internal_get_byte0509, put = __cordl_internal_set_byte0509)) uint8_t byte0509;

  /// @brief Field offset0000, offset 0x0, size 0x10
  __declspec(property(get = __cordl_internal_get_offset0000, put = __cordl_internal_set_offset0000)) ::Unity::Collections::FixedBytes16 offset0000;

  /// @brief Field offset0016, offset 0x10, size 0x10
  __declspec(property(get = __cordl_internal_get_offset0016, put = __cordl_internal_set_offset0016)) ::Unity::Collections::FixedBytes16 offset0016;

  /// @brief Field offset0032, offset 0x20, size 0x10
  __declspec(property(get = __cordl_internal_get_offset0032, put = __cordl_internal_set_offset0032)) ::Unity::Collections::FixedBytes16 offset0032;

  /// @brief Field offset0048, offset 0x30, size 0x10
  __declspec(property(get = __cordl_internal_get_offset0048, put = __cordl_internal_set_offset0048)) ::Unity::Collections::FixedBytes16 offset0048;

  /// @brief Field offset0064, offset 0x40, size 0x10
  __declspec(property(get = __cordl_internal_get_offset0064, put = __cordl_internal_set_offset0064)) ::Unity::Collections::FixedBytes16 offset0064;

  /// @brief Field offset0080, offset 0x50, size 0x10
  __declspec(property(get = __cordl_internal_get_offset0080, put = __cordl_internal_set_offset0080)) ::Unity::Collections::FixedBytes16 offset0080;

  /// @brief Field offset0096, offset 0x60, size 0x10
  __declspec(property(get = __cordl_internal_get_offset0096, put = __cordl_internal_set_offset0096)) ::Unity::Collections::FixedBytes16 offset0096;

  /// @brief Field offset0112, offset 0x70, size 0x10
  __declspec(property(get = __cordl_internal_get_offset0112, put = __cordl_internal_set_offset0112)) ::Unity::Collections::FixedBytes16 offset0112;

  /// @brief Field offset0128, offset 0x80, size 0x10
  __declspec(property(get = __cordl_internal_get_offset0128, put = __cordl_internal_set_offset0128)) ::Unity::Collections::FixedBytes16 offset0128;

  /// @brief Field offset0144, offset 0x90, size 0x10
  __declspec(property(get = __cordl_internal_get_offset0144, put = __cordl_internal_set_offset0144)) ::Unity::Collections::FixedBytes16 offset0144;

  /// @brief Field offset0160, offset 0xa0, size 0x10
  __declspec(property(get = __cordl_internal_get_offset0160, put = __cordl_internal_set_offset0160)) ::Unity::Collections::FixedBytes16 offset0160;

  /// @brief Field offset0176, offset 0xb0, size 0x10
  __declspec(property(get = __cordl_internal_get_offset0176, put = __cordl_internal_set_offset0176)) ::Unity::Collections::FixedBytes16 offset0176;

  /// @brief Field offset0192, offset 0xc0, size 0x10
  __declspec(property(get = __cordl_internal_get_offset0192, put = __cordl_internal_set_offset0192)) ::Unity::Collections::FixedBytes16 offset0192;

  /// @brief Field offset0208, offset 0xd0, size 0x10
  __declspec(property(get = __cordl_internal_get_offset0208, put = __cordl_internal_set_offset0208)) ::Unity::Collections::FixedBytes16 offset0208;

  /// @brief Field offset0224, offset 0xe0, size 0x10
  __declspec(property(get = __cordl_internal_get_offset0224, put = __cordl_internal_set_offset0224)) ::Unity::Collections::FixedBytes16 offset0224;

  /// @brief Field offset0240, offset 0xf0, size 0x10
  __declspec(property(get = __cordl_internal_get_offset0240, put = __cordl_internal_set_offset0240)) ::Unity::Collections::FixedBytes16 offset0240;

  /// @brief Field offset0256, offset 0x100, size 0x10
  __declspec(property(get = __cordl_internal_get_offset0256, put = __cordl_internal_set_offset0256)) ::Unity::Collections::FixedBytes16 offset0256;

  /// @brief Field offset0272, offset 0x110, size 0x10
  __declspec(property(get = __cordl_internal_get_offset0272, put = __cordl_internal_set_offset0272)) ::Unity::Collections::FixedBytes16 offset0272;

  /// @brief Field offset0288, offset 0x120, size 0x10
  __declspec(property(get = __cordl_internal_get_offset0288, put = __cordl_internal_set_offset0288)) ::Unity::Collections::FixedBytes16 offset0288;

  /// @brief Field offset0304, offset 0x130, size 0x10
  __declspec(property(get = __cordl_internal_get_offset0304, put = __cordl_internal_set_offset0304)) ::Unity::Collections::FixedBytes16 offset0304;

  /// @brief Field offset0320, offset 0x140, size 0x10
  __declspec(property(get = __cordl_internal_get_offset0320, put = __cordl_internal_set_offset0320)) ::Unity::Collections::FixedBytes16 offset0320;

  /// @brief Field offset0336, offset 0x150, size 0x10
  __declspec(property(get = __cordl_internal_get_offset0336, put = __cordl_internal_set_offset0336)) ::Unity::Collections::FixedBytes16 offset0336;

  /// @brief Field offset0352, offset 0x160, size 0x10
  __declspec(property(get = __cordl_internal_get_offset0352, put = __cordl_internal_set_offset0352)) ::Unity::Collections::FixedBytes16 offset0352;

  /// @brief Field offset0368, offset 0x170, size 0x10
  __declspec(property(get = __cordl_internal_get_offset0368, put = __cordl_internal_set_offset0368)) ::Unity::Collections::FixedBytes16 offset0368;

  /// @brief Field offset0384, offset 0x180, size 0x10
  __declspec(property(get = __cordl_internal_get_offset0384, put = __cordl_internal_set_offset0384)) ::Unity::Collections::FixedBytes16 offset0384;

  /// @brief Field offset0400, offset 0x190, size 0x10
  __declspec(property(get = __cordl_internal_get_offset0400, put = __cordl_internal_set_offset0400)) ::Unity::Collections::FixedBytes16 offset0400;

  /// @brief Field offset0416, offset 0x1a0, size 0x10
  __declspec(property(get = __cordl_internal_get_offset0416, put = __cordl_internal_set_offset0416)) ::Unity::Collections::FixedBytes16 offset0416;

  /// @brief Field offset0432, offset 0x1b0, size 0x10
  __declspec(property(get = __cordl_internal_get_offset0432, put = __cordl_internal_set_offset0432)) ::Unity::Collections::FixedBytes16 offset0432;

  /// @brief Field offset0448, offset 0x1c0, size 0x10
  __declspec(property(get = __cordl_internal_get_offset0448, put = __cordl_internal_set_offset0448)) ::Unity::Collections::FixedBytes16 offset0448;

  /// @brief Field offset0464, offset 0x1d0, size 0x10
  __declspec(property(get = __cordl_internal_get_offset0464, put = __cordl_internal_set_offset0464)) ::Unity::Collections::FixedBytes16 offset0464;

  /// @brief Field offset0480, offset 0x1e0, size 0x10
  __declspec(property(get = __cordl_internal_get_offset0480, put = __cordl_internal_set_offset0480)) ::Unity::Collections::FixedBytes16 offset0480;

  constexpr uint8_t const& __cordl_internal_get_byte0496() const;

  constexpr uint8_t& __cordl_internal_get_byte0496();

  constexpr uint8_t const& __cordl_internal_get_byte0497() const;

  constexpr uint8_t& __cordl_internal_get_byte0497();

  constexpr uint8_t const& __cordl_internal_get_byte0498() const;

  constexpr uint8_t& __cordl_internal_get_byte0498();

  constexpr uint8_t const& __cordl_internal_get_byte0499() const;

  constexpr uint8_t& __cordl_internal_get_byte0499();

  constexpr uint8_t const& __cordl_internal_get_byte0500() const;

  constexpr uint8_t& __cordl_internal_get_byte0500();

  constexpr uint8_t const& __cordl_internal_get_byte0501() const;

  constexpr uint8_t& __cordl_internal_get_byte0501();

  constexpr uint8_t const& __cordl_internal_get_byte0502() const;

  constexpr uint8_t& __cordl_internal_get_byte0502();

  constexpr uint8_t const& __cordl_internal_get_byte0503() const;

  constexpr uint8_t& __cordl_internal_get_byte0503();

  constexpr uint8_t const& __cordl_internal_get_byte0504() const;

  constexpr uint8_t& __cordl_internal_get_byte0504();

  constexpr uint8_t const& __cordl_internal_get_byte0505() const;

  constexpr uint8_t& __cordl_internal_get_byte0505();

  constexpr uint8_t const& __cordl_internal_get_byte0506() const;

  constexpr uint8_t& __cordl_internal_get_byte0506();

  constexpr uint8_t const& __cordl_internal_get_byte0507() const;

  constexpr uint8_t& __cordl_internal_get_byte0507();

  constexpr uint8_t const& __cordl_internal_get_byte0508() const;

  constexpr uint8_t& __cordl_internal_get_byte0508();

  constexpr uint8_t const& __cordl_internal_get_byte0509() const;

  constexpr uint8_t& __cordl_internal_get_byte0509();

  constexpr ::Unity::Collections::FixedBytes16 const& __cordl_internal_get_offset0000() const;

  constexpr ::Unity::Collections::FixedBytes16& __cordl_internal_get_offset0000();

  constexpr ::Unity::Collections::FixedBytes16 const& __cordl_internal_get_offset0016() const;

  constexpr ::Unity::Collections::FixedBytes16& __cordl_internal_get_offset0016();

  constexpr ::Unity::Collections::FixedBytes16 const& __cordl_internal_get_offset0032() const;

  constexpr ::Unity::Collections::FixedBytes16& __cordl_internal_get_offset0032();

  constexpr ::Unity::Collections::FixedBytes16 const& __cordl_internal_get_offset0048() const;

  constexpr ::Unity::Collections::FixedBytes16& __cordl_internal_get_offset0048();

  constexpr ::Unity::Collections::FixedBytes16 const& __cordl_internal_get_offset0064() const;

  constexpr ::Unity::Collections::FixedBytes16& __cordl_internal_get_offset0064();

  constexpr ::Unity::Collections::FixedBytes16 const& __cordl_internal_get_offset0080() const;

  constexpr ::Unity::Collections::FixedBytes16& __cordl_internal_get_offset0080();

  constexpr ::Unity::Collections::FixedBytes16 const& __cordl_internal_get_offset0096() const;

  constexpr ::Unity::Collections::FixedBytes16& __cordl_internal_get_offset0096();

  constexpr ::Unity::Collections::FixedBytes16 const& __cordl_internal_get_offset0112() const;

  constexpr ::Unity::Collections::FixedBytes16& __cordl_internal_get_offset0112();

  constexpr ::Unity::Collections::FixedBytes16 const& __cordl_internal_get_offset0128() const;

  constexpr ::Unity::Collections::FixedBytes16& __cordl_internal_get_offset0128();

  constexpr ::Unity::Collections::FixedBytes16 const& __cordl_internal_get_offset0144() const;

  constexpr ::Unity::Collections::FixedBytes16& __cordl_internal_get_offset0144();

  constexpr ::Unity::Collections::FixedBytes16 const& __cordl_internal_get_offset0160() const;

  constexpr ::Unity::Collections::FixedBytes16& __cordl_internal_get_offset0160();

  constexpr ::Unity::Collections::FixedBytes16 const& __cordl_internal_get_offset0176() const;

  constexpr ::Unity::Collections::FixedBytes16& __cordl_internal_get_offset0176();

  constexpr ::Unity::Collections::FixedBytes16 const& __cordl_internal_get_offset0192() const;

  constexpr ::Unity::Collections::FixedBytes16& __cordl_internal_get_offset0192();

  constexpr ::Unity::Collections::FixedBytes16 const& __cordl_internal_get_offset0208() const;

  constexpr ::Unity::Collections::FixedBytes16& __cordl_internal_get_offset0208();

  constexpr ::Unity::Collections::FixedBytes16 const& __cordl_internal_get_offset0224() const;

  constexpr ::Unity::Collections::FixedBytes16& __cordl_internal_get_offset0224();

  constexpr ::Unity::Collections::FixedBytes16 const& __cordl_internal_get_offset0240() const;

  constexpr ::Unity::Collections::FixedBytes16& __cordl_internal_get_offset0240();

  constexpr ::Unity::Collections::FixedBytes16 const& __cordl_internal_get_offset0256() const;

  constexpr ::Unity::Collections::FixedBytes16& __cordl_internal_get_offset0256();

  constexpr ::Unity::Collections::FixedBytes16 const& __cordl_internal_get_offset0272() const;

  constexpr ::Unity::Collections::FixedBytes16& __cordl_internal_get_offset0272();

  constexpr ::Unity::Collections::FixedBytes16 const& __cordl_internal_get_offset0288() const;

  constexpr ::Unity::Collections::FixedBytes16& __cordl_internal_get_offset0288();

  constexpr ::Unity::Collections::FixedBytes16 const& __cordl_internal_get_offset0304() const;

  constexpr ::Unity::Collections::FixedBytes16& __cordl_internal_get_offset0304();

  constexpr ::Unity::Collections::FixedBytes16 const& __cordl_internal_get_offset0320() const;

  constexpr ::Unity::Collections::FixedBytes16& __cordl_internal_get_offset0320();

  constexpr ::Unity::Collections::FixedBytes16 const& __cordl_internal_get_offset0336() const;

  constexpr ::Unity::Collections::FixedBytes16& __cordl_internal_get_offset0336();

  constexpr ::Unity::Collections::FixedBytes16 const& __cordl_internal_get_offset0352() const;

  constexpr ::Unity::Collections::FixedBytes16& __cordl_internal_get_offset0352();

  constexpr ::Unity::Collections::FixedBytes16 const& __cordl_internal_get_offset0368() const;

  constexpr ::Unity::Collections::FixedBytes16& __cordl_internal_get_offset0368();

  constexpr ::Unity::Collections::FixedBytes16 const& __cordl_internal_get_offset0384() const;

  constexpr ::Unity::Collections::FixedBytes16& __cordl_internal_get_offset0384();

  constexpr ::Unity::Collections::FixedBytes16 const& __cordl_internal_get_offset0400() const;

  constexpr ::Unity::Collections::FixedBytes16& __cordl_internal_get_offset0400();

  constexpr ::Unity::Collections::FixedBytes16 const& __cordl_internal_get_offset0416() const;

  constexpr ::Unity::Collections::FixedBytes16& __cordl_internal_get_offset0416();

  constexpr ::Unity::Collections::FixedBytes16 const& __cordl_internal_get_offset0432() const;

  constexpr ::Unity::Collections::FixedBytes16& __cordl_internal_get_offset0432();

  constexpr ::Unity::Collections::FixedBytes16 const& __cordl_internal_get_offset0448() const;

  constexpr ::Unity::Collections::FixedBytes16& __cordl_internal_get_offset0448();

  constexpr ::Unity::Collections::FixedBytes16 const& __cordl_internal_get_offset0464() const;

  constexpr ::Unity::Collections::FixedBytes16& __cordl_internal_get_offset0464();

  constexpr ::Unity::Collections::FixedBytes16 const& __cordl_internal_get_offset0480() const;

  constexpr ::Unity::Collections::FixedBytes16& __cordl_internal_get_offset0480();

  constexpr void __cordl_internal_set_byte0496(uint8_t value);

  constexpr void __cordl_internal_set_byte0497(uint8_t value);

  constexpr void __cordl_internal_set_byte0498(uint8_t value);

  constexpr void __cordl_internal_set_byte0499(uint8_t value);

  constexpr void __cordl_internal_set_byte0500(uint8_t value);

  constexpr void __cordl_internal_set_byte0501(uint8_t value);

  constexpr void __cordl_internal_set_byte0502(uint8_t value);

  constexpr void __cordl_internal_set_byte0503(uint8_t value);

  constexpr void __cordl_internal_set_byte0504(uint8_t value);

  constexpr void __cordl_internal_set_byte0505(uint8_t value);

  constexpr void __cordl_internal_set_byte0506(uint8_t value);

  constexpr void __cordl_internal_set_byte0507(uint8_t value);

  constexpr void __cordl_internal_set_byte0508(uint8_t value);

  constexpr void __cordl_internal_set_byte0509(uint8_t value);

  constexpr void __cordl_internal_set_offset0000(::Unity::Collections::FixedBytes16 value);

  constexpr void __cordl_internal_set_offset0016(::Unity::Collections::FixedBytes16 value);

  constexpr void __cordl_internal_set_offset0032(::Unity::Collections::FixedBytes16 value);

  constexpr void __cordl_internal_set_offset0048(::Unity::Collections::FixedBytes16 value);

  constexpr void __cordl_internal_set_offset0064(::Unity::Collections::FixedBytes16 value);

  constexpr void __cordl_internal_set_offset0080(::Unity::Collections::FixedBytes16 value);

  constexpr void __cordl_internal_set_offset0096(::Unity::Collections::FixedBytes16 value);

  constexpr void __cordl_internal_set_offset0112(::Unity::Collections::FixedBytes16 value);

  constexpr void __cordl_internal_set_offset0128(::Unity::Collections::FixedBytes16 value);

  constexpr void __cordl_internal_set_offset0144(::Unity::Collections::FixedBytes16 value);

  constexpr void __cordl_internal_set_offset0160(::Unity::Collections::FixedBytes16 value);

  constexpr void __cordl_internal_set_offset0176(::Unity::Collections::FixedBytes16 value);

  constexpr void __cordl_internal_set_offset0192(::Unity::Collections::FixedBytes16 value);

  constexpr void __cordl_internal_set_offset0208(::Unity::Collections::FixedBytes16 value);

  constexpr void __cordl_internal_set_offset0224(::Unity::Collections::FixedBytes16 value);

  constexpr void __cordl_internal_set_offset0240(::Unity::Collections::FixedBytes16 value);

  constexpr void __cordl_internal_set_offset0256(::Unity::Collections::FixedBytes16 value);

  constexpr void __cordl_internal_set_offset0272(::Unity::Collections::FixedBytes16 value);

  constexpr void __cordl_internal_set_offset0288(::Unity::Collections::FixedBytes16 value);

  constexpr void __cordl_internal_set_offset0304(::Unity::Collections::FixedBytes16 value);

  constexpr void __cordl_internal_set_offset0320(::Unity::Collections::FixedBytes16 value);

  constexpr void __cordl_internal_set_offset0336(::Unity::Collections::FixedBytes16 value);

  constexpr void __cordl_internal_set_offset0352(::Unity::Collections::FixedBytes16 value);

  constexpr void __cordl_internal_set_offset0368(::Unity::Collections::FixedBytes16 value);

  constexpr void __cordl_internal_set_offset0384(::Unity::Collections::FixedBytes16 value);

  constexpr void __cordl_internal_set_offset0400(::Unity::Collections::FixedBytes16 value);

  constexpr void __cordl_internal_set_offset0416(::Unity::Collections::FixedBytes16 value);

  constexpr void __cordl_internal_set_offset0432(::Unity::Collections::FixedBytes16 value);

  constexpr void __cordl_internal_set_offset0448(::Unity::Collections::FixedBytes16 value);

  constexpr void __cordl_internal_set_offset0464(::Unity::Collections::FixedBytes16 value);

  constexpr void __cordl_internal_set_offset0480(::Unity::Collections::FixedBytes16 value);

  // Ctor Parameters []
  // @brief default ctor
  constexpr FixedBytes510();

  // Ctor Parameters [CppParam { name: "offset0000", ty: "::Unity::Collections::FixedBytes16", modifiers: "", def_value: None, comment: None }, CppParam { name: "offset0016", ty:
  // "::Unity::Collections::FixedBytes16", modifiers: "", def_value: None, comment: None }, CppParam { name: "offset0032", ty: "::Unity::Collections::FixedBytes16", modifiers: "", def_value: None,
  // comment: None }, CppParam { name: "offset0048", ty: "::Unity::Collections::FixedBytes16", modifiers: "", def_value: None, comment: None }, CppParam { name: "offset0064", ty:
  // "::Unity::Collections::FixedBytes16", modifiers: "", def_value: None, comment: None }, CppParam { name: "offset0080", ty: "::Unity::Collections::FixedBytes16", modifiers: "", def_value: None,
  // comment: None }, CppParam { name: "offset0096", ty: "::Unity::Collections::FixedBytes16", modifiers: "", def_value: None, comment: None }, CppParam { name: "offset0112", ty:
  // "::Unity::Collections::FixedBytes16", modifiers: "", def_value: None, comment: None }, CppParam { name: "offset0128", ty: "::Unity::Collections::FixedBytes16", modifiers: "", def_value: None,
  // comment: None }, CppParam { name: "offset0144", ty: "::Unity::Collections::FixedBytes16", modifiers: "", def_value: None, comment: None }, CppParam { name: "offset0160", ty:
  // "::Unity::Collections::FixedBytes16", modifiers: "", def_value: None, comment: None }, CppParam { name: "offset0176", ty: "::Unity::Collections::FixedBytes16", modifiers: "", def_value: None,
  // comment: None }, CppParam { name: "offset0192", ty: "::Unity::Collections::FixedBytes16", modifiers: "", def_value: None, comment: None }, CppParam { name: "offset0208", ty:
  // "::Unity::Collections::FixedBytes16", modifiers: "", def_value: None, comment: None }, CppParam { name: "offset0224", ty: "::Unity::Collections::FixedBytes16", modifiers: "", def_value: None,
  // comment: None }, CppParam { name: "offset0240", ty: "::Unity::Collections::FixedBytes16", modifiers: "", def_value: None, comment: None }, CppParam { name: "offset0256", ty:
  // "::Unity::Collections::FixedBytes16", modifiers: "", def_value: None, comment: None }, CppParam { name: "offset0272", ty: "::Unity::Collections::FixedBytes16", modifiers: "", def_value: None,
  // comment: None }, CppParam { name: "offset0288", ty: "::Unity::Collections::FixedBytes16", modifiers: "", def_value: None, comment: None }, CppParam { name: "offset0304", ty:
  // "::Unity::Collections::FixedBytes16", modifiers: "", def_value: None, comment: None }, CppParam { name: "offset0320", ty: "::Unity::Collections::FixedBytes16", modifiers: "", def_value: None,
  // comment: None }, CppParam { name: "offset0336", ty: "::Unity::Collections::FixedBytes16", modifiers: "", def_value: None, comment: None }, CppParam { name: "offset0352", ty:
  // "::Unity::Collections::FixedBytes16", modifiers: "", def_value: None, comment: None }, CppParam { name: "offset0368", ty: "::Unity::Collections::FixedBytes16", modifiers: "", def_value: None,
  // comment: None }, CppParam { name: "offset0384", ty: "::Unity::Collections::FixedBytes16", modifiers: "", def_value: None, comment: None }, CppParam { name: "offset0400", ty:
  // "::Unity::Collections::FixedBytes16", modifiers: "", def_value: None, comment: None }, CppParam { name: "offset0416", ty: "::Unity::Collections::FixedBytes16", modifiers: "", def_value: None,
  // comment: None }, CppParam { name: "offset0432", ty: "::Unity::Collections::FixedBytes16", modifiers: "", def_value: None, comment: None }, CppParam { name: "offset0448", ty:
  // "::Unity::Collections::FixedBytes16", modifiers: "", def_value: None, comment: None }, CppParam { name: "offset0464", ty: "::Unity::Collections::FixedBytes16", modifiers: "", def_value: None,
  // comment: None }, CppParam { name: "offset0480", ty: "::Unity::Collections::FixedBytes16", modifiers: "", def_value: None, comment: None }, CppParam { name: "byte0496", ty: "uint8_t", modifiers:
  // "", def_value: None, comment: None }, CppParam { name: "byte0497", ty: "uint8_t", modifiers: "", def_value: None, comment: None }, CppParam { name: "byte0498", ty: "uint8_t", modifiers: "",
  // def_value: None, comment: None }, CppParam { name: "byte0499", ty: "uint8_t", modifiers: "", def_value: None, comment: None }, CppParam { name: "byte0500", ty: "uint8_t", modifiers: "",
  // def_value: None, comment: None }, CppParam { name: "byte0501", ty: "uint8_t", modifiers: "", def_value: None, comment: None }, CppParam { name: "byte0502", ty: "uint8_t", modifiers: "",
  // def_value: None, comment: None }, CppParam { name: "byte0503", ty: "uint8_t", modifiers: "", def_value: None, comment: None }, CppParam { name: "byte0504", ty: "uint8_t", modifiers: "",
  // def_value: None, comment: None }, CppParam { name: "byte0505", ty: "uint8_t", modifiers: "", def_value: None, comment: None }, CppParam { name: "byte0506", ty: "uint8_t", modifiers: "",
  // def_value: None, comment: None }, CppParam { name: "byte0507", ty: "uint8_t", modifiers: "", def_value: None, comment: None }, CppParam { name: "byte0508", ty: "uint8_t", modifiers: "",
  // def_value: None, comment: None }, CppParam { name: "byte0509", ty: "uint8_t", modifiers: "", def_value: None, comment: None }]
  constexpr FixedBytes510(::Unity::Collections::FixedBytes16 offset0000, ::Unity::Collections::FixedBytes16 offset0016, ::Unity::Collections::FixedBytes16 offset0032,
                          ::Unity::Collections::FixedBytes16 offset0048, ::Unity::Collections::FixedBytes16 offset0064, ::Unity::Collections::FixedBytes16 offset0080,
                          ::Unity::Collections::FixedBytes16 offset0096, ::Unity::Collections::FixedBytes16 offset0112, ::Unity::Collections::FixedBytes16 offset0128,
                          ::Unity::Collections::FixedBytes16 offset0144, ::Unity::Collections::FixedBytes16 offset0160, ::Unity::Collections::FixedBytes16 offset0176,
                          ::Unity::Collections::FixedBytes16 offset0192, ::Unity::Collections::FixedBytes16 offset0208, ::Unity::Collections::FixedBytes16 offset0224,
                          ::Unity::Collections::FixedBytes16 offset0240, ::Unity::Collections::FixedBytes16 offset0256, ::Unity::Collections::FixedBytes16 offset0272,
                          ::Unity::Collections::FixedBytes16 offset0288, ::Unity::Collections::FixedBytes16 offset0304, ::Unity::Collections::FixedBytes16 offset0320,
                          ::Unity::Collections::FixedBytes16 offset0336, ::Unity::Collections::FixedBytes16 offset0352, ::Unity::Collections::FixedBytes16 offset0368,
                          ::Unity::Collections::FixedBytes16 offset0384, ::Unity::Collections::FixedBytes16 offset0400, ::Unity::Collections::FixedBytes16 offset0416,
                          ::Unity::Collections::FixedBytes16 offset0432, ::Unity::Collections::FixedBytes16 offset0448, ::Unity::Collections::FixedBytes16 offset0464,
                          ::Unity::Collections::FixedBytes16 offset0480, uint8_t byte0496, uint8_t byte0497, uint8_t byte0498, uint8_t byte0499, uint8_t byte0500, uint8_t byte0501, uint8_t byte0502,
                          uint8_t byte0503, uint8_t byte0504, uint8_t byte0505, uint8_t byte0506, uint8_t byte0507, uint8_t byte0508, uint8_t byte0509) noexcept;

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
      uint8_t ___offset0016_padding[0x10];
      /// @brief Field offset0016, offset: 0x10, size: 0x10, def value: None
      ::Unity::Collections::FixedBytes16 ___offset0016;
    };
#pragma pack(pop, tp)
    struct {
      /// @brief Padding field 0x10 for alignment
      uint8_t ___offset0016_padding_forAlignment[0x10];
      /// @brief Field offset0016, offset: 0x10, size: 0x10, def value: None
      ::Unity::Collections::FixedBytes16 ___offset0016_forAlignment;
    };
#pragma pack(push, tp, 1)
    struct {
      /// @brief Padding field 0x20
      uint8_t ___offset0032_padding[0x20];
      /// @brief Field offset0032, offset: 0x20, size: 0x10, def value: None
      ::Unity::Collections::FixedBytes16 ___offset0032;
    };
#pragma pack(pop, tp)
    struct {
      /// @brief Padding field 0x20 for alignment
      uint8_t ___offset0032_padding_forAlignment[0x20];
      /// @brief Field offset0032, offset: 0x20, size: 0x10, def value: None
      ::Unity::Collections::FixedBytes16 ___offset0032_forAlignment;
    };
#pragma pack(push, tp, 1)
    struct {
      /// @brief Padding field 0x30
      uint8_t ___offset0048_padding[0x30];
      /// @brief Field offset0048, offset: 0x30, size: 0x10, def value: None
      ::Unity::Collections::FixedBytes16 ___offset0048;
    };
#pragma pack(pop, tp)
    struct {
      /// @brief Padding field 0x30 for alignment
      uint8_t ___offset0048_padding_forAlignment[0x30];
      /// @brief Field offset0048, offset: 0x30, size: 0x10, def value: None
      ::Unity::Collections::FixedBytes16 ___offset0048_forAlignment;
    };
#pragma pack(push, tp, 1)
    struct {
      /// @brief Padding field 0x40
      uint8_t ___offset0064_padding[0x40];
      /// @brief Field offset0064, offset: 0x40, size: 0x10, def value: None
      ::Unity::Collections::FixedBytes16 ___offset0064;
    };
#pragma pack(pop, tp)
    struct {
      /// @brief Padding field 0x40 for alignment
      uint8_t ___offset0064_padding_forAlignment[0x40];
      /// @brief Field offset0064, offset: 0x40, size: 0x10, def value: None
      ::Unity::Collections::FixedBytes16 ___offset0064_forAlignment;
    };
#pragma pack(push, tp, 1)
    struct {
      /// @brief Padding field 0x50
      uint8_t ___offset0080_padding[0x50];
      /// @brief Field offset0080, offset: 0x50, size: 0x10, def value: None
      ::Unity::Collections::FixedBytes16 ___offset0080;
    };
#pragma pack(pop, tp)
    struct {
      /// @brief Padding field 0x50 for alignment
      uint8_t ___offset0080_padding_forAlignment[0x50];
      /// @brief Field offset0080, offset: 0x50, size: 0x10, def value: None
      ::Unity::Collections::FixedBytes16 ___offset0080_forAlignment;
    };
#pragma pack(push, tp, 1)
    struct {
      /// @brief Padding field 0x60
      uint8_t ___offset0096_padding[0x60];
      /// @brief Field offset0096, offset: 0x60, size: 0x10, def value: None
      ::Unity::Collections::FixedBytes16 ___offset0096;
    };
#pragma pack(pop, tp)
    struct {
      /// @brief Padding field 0x60 for alignment
      uint8_t ___offset0096_padding_forAlignment[0x60];
      /// @brief Field offset0096, offset: 0x60, size: 0x10, def value: None
      ::Unity::Collections::FixedBytes16 ___offset0096_forAlignment;
    };
#pragma pack(push, tp, 1)
    struct {
      /// @brief Padding field 0x70
      uint8_t ___offset0112_padding[0x70];
      /// @brief Field offset0112, offset: 0x70, size: 0x10, def value: None
      ::Unity::Collections::FixedBytes16 ___offset0112;
    };
#pragma pack(pop, tp)
    struct {
      /// @brief Padding field 0x70 for alignment
      uint8_t ___offset0112_padding_forAlignment[0x70];
      /// @brief Field offset0112, offset: 0x70, size: 0x10, def value: None
      ::Unity::Collections::FixedBytes16 ___offset0112_forAlignment;
    };
#pragma pack(push, tp, 1)
    struct {
      /// @brief Padding field 0x80
      uint8_t ___offset0128_padding[0x80];
      /// @brief Field offset0128, offset: 0x80, size: 0x10, def value: None
      ::Unity::Collections::FixedBytes16 ___offset0128;
    };
#pragma pack(pop, tp)
    struct {
      /// @brief Padding field 0x80 for alignment
      uint8_t ___offset0128_padding_forAlignment[0x80];
      /// @brief Field offset0128, offset: 0x80, size: 0x10, def value: None
      ::Unity::Collections::FixedBytes16 ___offset0128_forAlignment;
    };
#pragma pack(push, tp, 1)
    struct {
      /// @brief Padding field 0x90
      uint8_t ___offset0144_padding[0x90];
      /// @brief Field offset0144, offset: 0x90, size: 0x10, def value: None
      ::Unity::Collections::FixedBytes16 ___offset0144;
    };
#pragma pack(pop, tp)
    struct {
      /// @brief Padding field 0x90 for alignment
      uint8_t ___offset0144_padding_forAlignment[0x90];
      /// @brief Field offset0144, offset: 0x90, size: 0x10, def value: None
      ::Unity::Collections::FixedBytes16 ___offset0144_forAlignment;
    };
#pragma pack(push, tp, 1)
    struct {
      /// @brief Padding field 0xa0
      uint8_t ___offset0160_padding[0xa0];
      /// @brief Field offset0160, offset: 0xa0, size: 0x10, def value: None
      ::Unity::Collections::FixedBytes16 ___offset0160;
    };
#pragma pack(pop, tp)
    struct {
      /// @brief Padding field 0xa0 for alignment
      uint8_t ___offset0160_padding_forAlignment[0xa0];
      /// @brief Field offset0160, offset: 0xa0, size: 0x10, def value: None
      ::Unity::Collections::FixedBytes16 ___offset0160_forAlignment;
    };
#pragma pack(push, tp, 1)
    struct {
      /// @brief Padding field 0xb0
      uint8_t ___offset0176_padding[0xb0];
      /// @brief Field offset0176, offset: 0xb0, size: 0x10, def value: None
      ::Unity::Collections::FixedBytes16 ___offset0176;
    };
#pragma pack(pop, tp)
    struct {
      /// @brief Padding field 0xb0 for alignment
      uint8_t ___offset0176_padding_forAlignment[0xb0];
      /// @brief Field offset0176, offset: 0xb0, size: 0x10, def value: None
      ::Unity::Collections::FixedBytes16 ___offset0176_forAlignment;
    };
#pragma pack(push, tp, 1)
    struct {
      /// @brief Padding field 0xc0
      uint8_t ___offset0192_padding[0xc0];
      /// @brief Field offset0192, offset: 0xc0, size: 0x10, def value: None
      ::Unity::Collections::FixedBytes16 ___offset0192;
    };
#pragma pack(pop, tp)
    struct {
      /// @brief Padding field 0xc0 for alignment
      uint8_t ___offset0192_padding_forAlignment[0xc0];
      /// @brief Field offset0192, offset: 0xc0, size: 0x10, def value: None
      ::Unity::Collections::FixedBytes16 ___offset0192_forAlignment;
    };
#pragma pack(push, tp, 1)
    struct {
      /// @brief Padding field 0xd0
      uint8_t ___offset0208_padding[0xd0];
      /// @brief Field offset0208, offset: 0xd0, size: 0x10, def value: None
      ::Unity::Collections::FixedBytes16 ___offset0208;
    };
#pragma pack(pop, tp)
    struct {
      /// @brief Padding field 0xd0 for alignment
      uint8_t ___offset0208_padding_forAlignment[0xd0];
      /// @brief Field offset0208, offset: 0xd0, size: 0x10, def value: None
      ::Unity::Collections::FixedBytes16 ___offset0208_forAlignment;
    };
#pragma pack(push, tp, 1)
    struct {
      /// @brief Padding field 0xe0
      uint8_t ___offset0224_padding[0xe0];
      /// @brief Field offset0224, offset: 0xe0, size: 0x10, def value: None
      ::Unity::Collections::FixedBytes16 ___offset0224;
    };
#pragma pack(pop, tp)
    struct {
      /// @brief Padding field 0xe0 for alignment
      uint8_t ___offset0224_padding_forAlignment[0xe0];
      /// @brief Field offset0224, offset: 0xe0, size: 0x10, def value: None
      ::Unity::Collections::FixedBytes16 ___offset0224_forAlignment;
    };
#pragma pack(push, tp, 1)
    struct {
      /// @brief Padding field 0xf0
      uint8_t ___offset0240_padding[0xf0];
      /// @brief Field offset0240, offset: 0xf0, size: 0x10, def value: None
      ::Unity::Collections::FixedBytes16 ___offset0240;
    };
#pragma pack(pop, tp)
    struct {
      /// @brief Padding field 0xf0 for alignment
      uint8_t ___offset0240_padding_forAlignment[0xf0];
      /// @brief Field offset0240, offset: 0xf0, size: 0x10, def value: None
      ::Unity::Collections::FixedBytes16 ___offset0240_forAlignment;
    };
#pragma pack(push, tp, 1)
    struct {
      /// @brief Padding field 0x100
      uint8_t ___offset0256_padding[0x100];
      /// @brief Field offset0256, offset: 0x100, size: 0x10, def value: None
      ::Unity::Collections::FixedBytes16 ___offset0256;
    };
#pragma pack(pop, tp)
    struct {
      /// @brief Padding field 0x100 for alignment
      uint8_t ___offset0256_padding_forAlignment[0x100];
      /// @brief Field offset0256, offset: 0x100, size: 0x10, def value: None
      ::Unity::Collections::FixedBytes16 ___offset0256_forAlignment;
    };
#pragma pack(push, tp, 1)
    struct {
      /// @brief Padding field 0x110
      uint8_t ___offset0272_padding[0x110];
      /// @brief Field offset0272, offset: 0x110, size: 0x10, def value: None
      ::Unity::Collections::FixedBytes16 ___offset0272;
    };
#pragma pack(pop, tp)
    struct {
      /// @brief Padding field 0x110 for alignment
      uint8_t ___offset0272_padding_forAlignment[0x110];
      /// @brief Field offset0272, offset: 0x110, size: 0x10, def value: None
      ::Unity::Collections::FixedBytes16 ___offset0272_forAlignment;
    };
#pragma pack(push, tp, 1)
    struct {
      /// @brief Padding field 0x120
      uint8_t ___offset0288_padding[0x120];
      /// @brief Field offset0288, offset: 0x120, size: 0x10, def value: None
      ::Unity::Collections::FixedBytes16 ___offset0288;
    };
#pragma pack(pop, tp)
    struct {
      /// @brief Padding field 0x120 for alignment
      uint8_t ___offset0288_padding_forAlignment[0x120];
      /// @brief Field offset0288, offset: 0x120, size: 0x10, def value: None
      ::Unity::Collections::FixedBytes16 ___offset0288_forAlignment;
    };
#pragma pack(push, tp, 1)
    struct {
      /// @brief Padding field 0x130
      uint8_t ___offset0304_padding[0x130];
      /// @brief Field offset0304, offset: 0x130, size: 0x10, def value: None
      ::Unity::Collections::FixedBytes16 ___offset0304;
    };
#pragma pack(pop, tp)
    struct {
      /// @brief Padding field 0x130 for alignment
      uint8_t ___offset0304_padding_forAlignment[0x130];
      /// @brief Field offset0304, offset: 0x130, size: 0x10, def value: None
      ::Unity::Collections::FixedBytes16 ___offset0304_forAlignment;
    };
#pragma pack(push, tp, 1)
    struct {
      /// @brief Padding field 0x140
      uint8_t ___offset0320_padding[0x140];
      /// @brief Field offset0320, offset: 0x140, size: 0x10, def value: None
      ::Unity::Collections::FixedBytes16 ___offset0320;
    };
#pragma pack(pop, tp)
    struct {
      /// @brief Padding field 0x140 for alignment
      uint8_t ___offset0320_padding_forAlignment[0x140];
      /// @brief Field offset0320, offset: 0x140, size: 0x10, def value: None
      ::Unity::Collections::FixedBytes16 ___offset0320_forAlignment;
    };
#pragma pack(push, tp, 1)
    struct {
      /// @brief Padding field 0x150
      uint8_t ___offset0336_padding[0x150];
      /// @brief Field offset0336, offset: 0x150, size: 0x10, def value: None
      ::Unity::Collections::FixedBytes16 ___offset0336;
    };
#pragma pack(pop, tp)
    struct {
      /// @brief Padding field 0x150 for alignment
      uint8_t ___offset0336_padding_forAlignment[0x150];
      /// @brief Field offset0336, offset: 0x150, size: 0x10, def value: None
      ::Unity::Collections::FixedBytes16 ___offset0336_forAlignment;
    };
#pragma pack(push, tp, 1)
    struct {
      /// @brief Padding field 0x160
      uint8_t ___offset0352_padding[0x160];
      /// @brief Field offset0352, offset: 0x160, size: 0x10, def value: None
      ::Unity::Collections::FixedBytes16 ___offset0352;
    };
#pragma pack(pop, tp)
    struct {
      /// @brief Padding field 0x160 for alignment
      uint8_t ___offset0352_padding_forAlignment[0x160];
      /// @brief Field offset0352, offset: 0x160, size: 0x10, def value: None
      ::Unity::Collections::FixedBytes16 ___offset0352_forAlignment;
    };
#pragma pack(push, tp, 1)
    struct {
      /// @brief Padding field 0x170
      uint8_t ___offset0368_padding[0x170];
      /// @brief Field offset0368, offset: 0x170, size: 0x10, def value: None
      ::Unity::Collections::FixedBytes16 ___offset0368;
    };
#pragma pack(pop, tp)
    struct {
      /// @brief Padding field 0x170 for alignment
      uint8_t ___offset0368_padding_forAlignment[0x170];
      /// @brief Field offset0368, offset: 0x170, size: 0x10, def value: None
      ::Unity::Collections::FixedBytes16 ___offset0368_forAlignment;
    };
#pragma pack(push, tp, 1)
    struct {
      /// @brief Padding field 0x180
      uint8_t ___offset0384_padding[0x180];
      /// @brief Field offset0384, offset: 0x180, size: 0x10, def value: None
      ::Unity::Collections::FixedBytes16 ___offset0384;
    };
#pragma pack(pop, tp)
    struct {
      /// @brief Padding field 0x180 for alignment
      uint8_t ___offset0384_padding_forAlignment[0x180];
      /// @brief Field offset0384, offset: 0x180, size: 0x10, def value: None
      ::Unity::Collections::FixedBytes16 ___offset0384_forAlignment;
    };
#pragma pack(push, tp, 1)
    struct {
      /// @brief Padding field 0x190
      uint8_t ___offset0400_padding[0x190];
      /// @brief Field offset0400, offset: 0x190, size: 0x10, def value: None
      ::Unity::Collections::FixedBytes16 ___offset0400;
    };
#pragma pack(pop, tp)
    struct {
      /// @brief Padding field 0x190 for alignment
      uint8_t ___offset0400_padding_forAlignment[0x190];
      /// @brief Field offset0400, offset: 0x190, size: 0x10, def value: None
      ::Unity::Collections::FixedBytes16 ___offset0400_forAlignment;
    };
#pragma pack(push, tp, 1)
    struct {
      /// @brief Padding field 0x1a0
      uint8_t ___offset0416_padding[0x1a0];
      /// @brief Field offset0416, offset: 0x1a0, size: 0x10, def value: None
      ::Unity::Collections::FixedBytes16 ___offset0416;
    };
#pragma pack(pop, tp)
    struct {
      /// @brief Padding field 0x1a0 for alignment
      uint8_t ___offset0416_padding_forAlignment[0x1a0];
      /// @brief Field offset0416, offset: 0x1a0, size: 0x10, def value: None
      ::Unity::Collections::FixedBytes16 ___offset0416_forAlignment;
    };
#pragma pack(push, tp, 1)
    struct {
      /// @brief Padding field 0x1b0
      uint8_t ___offset0432_padding[0x1b0];
      /// @brief Field offset0432, offset: 0x1b0, size: 0x10, def value: None
      ::Unity::Collections::FixedBytes16 ___offset0432;
    };
#pragma pack(pop, tp)
    struct {
      /// @brief Padding field 0x1b0 for alignment
      uint8_t ___offset0432_padding_forAlignment[0x1b0];
      /// @brief Field offset0432, offset: 0x1b0, size: 0x10, def value: None
      ::Unity::Collections::FixedBytes16 ___offset0432_forAlignment;
    };
#pragma pack(push, tp, 1)
    struct {
      /// @brief Padding field 0x1c0
      uint8_t ___offset0448_padding[0x1c0];
      /// @brief Field offset0448, offset: 0x1c0, size: 0x10, def value: None
      ::Unity::Collections::FixedBytes16 ___offset0448;
    };
#pragma pack(pop, tp)
    struct {
      /// @brief Padding field 0x1c0 for alignment
      uint8_t ___offset0448_padding_forAlignment[0x1c0];
      /// @brief Field offset0448, offset: 0x1c0, size: 0x10, def value: None
      ::Unity::Collections::FixedBytes16 ___offset0448_forAlignment;
    };
#pragma pack(push, tp, 1)
    struct {
      /// @brief Padding field 0x1d0
      uint8_t ___offset0464_padding[0x1d0];
      /// @brief Field offset0464, offset: 0x1d0, size: 0x10, def value: None
      ::Unity::Collections::FixedBytes16 ___offset0464;
    };
#pragma pack(pop, tp)
    struct {
      /// @brief Padding field 0x1d0 for alignment
      uint8_t ___offset0464_padding_forAlignment[0x1d0];
      /// @brief Field offset0464, offset: 0x1d0, size: 0x10, def value: None
      ::Unity::Collections::FixedBytes16 ___offset0464_forAlignment;
    };
#pragma pack(push, tp, 1)
    struct {
      /// @brief Padding field 0x1e0
      uint8_t ___offset0480_padding[0x1e0];
      /// @brief Field offset0480, offset: 0x1e0, size: 0x10, def value: None
      ::Unity::Collections::FixedBytes16 ___offset0480;
    };
#pragma pack(pop, tp)
    struct {
      /// @brief Padding field 0x1e0 for alignment
      uint8_t ___offset0480_padding_forAlignment[0x1e0];
      /// @brief Field offset0480, offset: 0x1e0, size: 0x10, def value: None
      ::Unity::Collections::FixedBytes16 ___offset0480_forAlignment;
    };
#pragma pack(push, tp, 1)
    struct {
      /// @brief Padding field 0x1f0
      uint8_t ___byte0496_padding[0x1f0];
      /// @brief Field byte0496, offset: 0x1f0, size: 0x1, def value: None
      uint8_t ___byte0496;
    };
#pragma pack(pop, tp)
    struct {
      /// @brief Padding field 0x1f0 for alignment
      uint8_t ___byte0496_padding_forAlignment[0x1f0];
      /// @brief Field byte0496, offset: 0x1f0, size: 0x1, def value: None
      uint8_t ___byte0496_forAlignment;
    };
#pragma pack(push, tp, 1)
    struct {
      /// @brief Padding field 0x1f1
      uint8_t ___byte0497_padding[0x1f1];
      /// @brief Field byte0497, offset: 0x1f1, size: 0x1, def value: None
      uint8_t ___byte0497;
    };
#pragma pack(pop, tp)
    struct {
      /// @brief Padding field 0x1f1 for alignment
      uint8_t ___byte0497_padding_forAlignment[0x1f1];
      /// @brief Field byte0497, offset: 0x1f1, size: 0x1, def value: None
      uint8_t ___byte0497_forAlignment;
    };
#pragma pack(push, tp, 1)
    struct {
      /// @brief Padding field 0x1f2
      uint8_t ___byte0498_padding[0x1f2];
      /// @brief Field byte0498, offset: 0x1f2, size: 0x1, def value: None
      uint8_t ___byte0498;
    };
#pragma pack(pop, tp)
    struct {
      /// @brief Padding field 0x1f2 for alignment
      uint8_t ___byte0498_padding_forAlignment[0x1f2];
      /// @brief Field byte0498, offset: 0x1f2, size: 0x1, def value: None
      uint8_t ___byte0498_forAlignment;
    };
#pragma pack(push, tp, 1)
    struct {
      /// @brief Padding field 0x1f3
      uint8_t ___byte0499_padding[0x1f3];
      /// @brief Field byte0499, offset: 0x1f3, size: 0x1, def value: None
      uint8_t ___byte0499;
    };
#pragma pack(pop, tp)
    struct {
      /// @brief Padding field 0x1f3 for alignment
      uint8_t ___byte0499_padding_forAlignment[0x1f3];
      /// @brief Field byte0499, offset: 0x1f3, size: 0x1, def value: None
      uint8_t ___byte0499_forAlignment;
    };
#pragma pack(push, tp, 1)
    struct {
      /// @brief Padding field 0x1f4
      uint8_t ___byte0500_padding[0x1f4];
      /// @brief Field byte0500, offset: 0x1f4, size: 0x1, def value: None
      uint8_t ___byte0500;
    };
#pragma pack(pop, tp)
    struct {
      /// @brief Padding field 0x1f4 for alignment
      uint8_t ___byte0500_padding_forAlignment[0x1f4];
      /// @brief Field byte0500, offset: 0x1f4, size: 0x1, def value: None
      uint8_t ___byte0500_forAlignment;
    };
#pragma pack(push, tp, 1)
    struct {
      /// @brief Padding field 0x1f5
      uint8_t ___byte0501_padding[0x1f5];
      /// @brief Field byte0501, offset: 0x1f5, size: 0x1, def value: None
      uint8_t ___byte0501;
    };
#pragma pack(pop, tp)
    struct {
      /// @brief Padding field 0x1f5 for alignment
      uint8_t ___byte0501_padding_forAlignment[0x1f5];
      /// @brief Field byte0501, offset: 0x1f5, size: 0x1, def value: None
      uint8_t ___byte0501_forAlignment;
    };
#pragma pack(push, tp, 1)
    struct {
      /// @brief Padding field 0x1f6
      uint8_t ___byte0502_padding[0x1f6];
      /// @brief Field byte0502, offset: 0x1f6, size: 0x1, def value: None
      uint8_t ___byte0502;
    };
#pragma pack(pop, tp)
    struct {
      /// @brief Padding field 0x1f6 for alignment
      uint8_t ___byte0502_padding_forAlignment[0x1f6];
      /// @brief Field byte0502, offset: 0x1f6, size: 0x1, def value: None
      uint8_t ___byte0502_forAlignment;
    };
#pragma pack(push, tp, 1)
    struct {
      /// @brief Padding field 0x1f7
      uint8_t ___byte0503_padding[0x1f7];
      /// @brief Field byte0503, offset: 0x1f7, size: 0x1, def value: None
      uint8_t ___byte0503;
    };
#pragma pack(pop, tp)
    struct {
      /// @brief Padding field 0x1f7 for alignment
      uint8_t ___byte0503_padding_forAlignment[0x1f7];
      /// @brief Field byte0503, offset: 0x1f7, size: 0x1, def value: None
      uint8_t ___byte0503_forAlignment;
    };
#pragma pack(push, tp, 1)
    struct {
      /// @brief Padding field 0x1f8
      uint8_t ___byte0504_padding[0x1f8];
      /// @brief Field byte0504, offset: 0x1f8, size: 0x1, def value: None
      uint8_t ___byte0504;
    };
#pragma pack(pop, tp)
    struct {
      /// @brief Padding field 0x1f8 for alignment
      uint8_t ___byte0504_padding_forAlignment[0x1f8];
      /// @brief Field byte0504, offset: 0x1f8, size: 0x1, def value: None
      uint8_t ___byte0504_forAlignment;
    };
#pragma pack(push, tp, 1)
    struct {
      /// @brief Padding field 0x1f9
      uint8_t ___byte0505_padding[0x1f9];
      /// @brief Field byte0505, offset: 0x1f9, size: 0x1, def value: None
      uint8_t ___byte0505;
    };
#pragma pack(pop, tp)
    struct {
      /// @brief Padding field 0x1f9 for alignment
      uint8_t ___byte0505_padding_forAlignment[0x1f9];
      /// @brief Field byte0505, offset: 0x1f9, size: 0x1, def value: None
      uint8_t ___byte0505_forAlignment;
    };
#pragma pack(push, tp, 1)
    struct {
      /// @brief Padding field 0x1fa
      uint8_t ___byte0506_padding[0x1fa];
      /// @brief Field byte0506, offset: 0x1fa, size: 0x1, def value: None
      uint8_t ___byte0506;
    };
#pragma pack(pop, tp)
    struct {
      /// @brief Padding field 0x1fa for alignment
      uint8_t ___byte0506_padding_forAlignment[0x1fa];
      /// @brief Field byte0506, offset: 0x1fa, size: 0x1, def value: None
      uint8_t ___byte0506_forAlignment;
    };
#pragma pack(push, tp, 1)
    struct {
      /// @brief Padding field 0x1fb
      uint8_t ___byte0507_padding[0x1fb];
      /// @brief Field byte0507, offset: 0x1fb, size: 0x1, def value: None
      uint8_t ___byte0507;
    };
#pragma pack(pop, tp)
    struct {
      /// @brief Padding field 0x1fb for alignment
      uint8_t ___byte0507_padding_forAlignment[0x1fb];
      /// @brief Field byte0507, offset: 0x1fb, size: 0x1, def value: None
      uint8_t ___byte0507_forAlignment;
    };
#pragma pack(push, tp, 1)
    struct {
      /// @brief Padding field 0x1fc
      uint8_t ___byte0508_padding[0x1fc];
      /// @brief Field byte0508, offset: 0x1fc, size: 0x1, def value: None
      uint8_t ___byte0508;
    };
#pragma pack(pop, tp)
    struct {
      /// @brief Padding field 0x1fc for alignment
      uint8_t ___byte0508_padding_forAlignment[0x1fc];
      /// @brief Field byte0508, offset: 0x1fc, size: 0x1, def value: None
      uint8_t ___byte0508_forAlignment;
    };
#pragma pack(push, tp, 1)
    struct {
      /// @brief Padding field 0x1fd
      uint8_t ___byte0509_padding[0x1fd];
      /// @brief Field byte0509, offset: 0x1fd, size: 0x1, def value: None
      uint8_t ___byte0509;
    };
#pragma pack(pop, tp)
    struct {
      /// @brief Padding field 0x1fd for alignment
      uint8_t ___byte0509_padding_forAlignment[0x1fd];
      /// @brief Field byte0509, offset: 0x1fd, size: 0x1, def value: None
      uint8_t ___byte0509_forAlignment;
    };
  };

public:
  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 15891 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x1fe };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
#pragma pack(pop)
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::Unity::Collections::FixedBytes510) == 0x1fe, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Unity::Collections
