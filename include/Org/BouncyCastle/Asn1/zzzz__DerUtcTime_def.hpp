#pragma once
// IWYU pragma private; include "Org/BouncyCastle/Asn1/DerUtcTime.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "Org/BouncyCastle/Asn1/zzzz__Asn1Object_def.hpp"
#include "beatsaber-hook/arrayw.hpp"
#include "beatsaber-hook/stringw.hpp"
#include <cstdint>
CORDL_MODULE_EXPORT(DerUtcTime)
namespace Org::BouncyCastle::Asn1 {
class Asn1Object;
}
namespace Org::BouncyCastle::Asn1 {
class Asn1TaggedObject;
}
namespace Org::BouncyCastle::Asn1 {
class DerOutputStream;
}
namespace System {
struct DateTime;
}
namespace System {
class Object;
}
// Forward declare root types
namespace Org::BouncyCastle::Asn1 {
class DerUtcTime;
}
// Write type traits
MARK_REF_T(::Org::BouncyCastle::Asn1::DerUtcTime*);
DEFINE_IL2CPP_CLASS(::Org::BouncyCastle::Asn1::DerUtcTime*, "Org.BouncyCastle.Asn1", "DerUtcTime");
// Dependencies Org.BouncyCastle.Asn1.Asn1Object
namespace Org::BouncyCastle::Asn1 {
// Is value type: false
// CS Name: Org.BouncyCastle.Asn1.DerUtcTime
class CORDL_TYPE DerUtcTime : public ::Org::BouncyCastle::Asn1::Asn1Object {
public:
  // Declarations
  /// @brief [Obsolete("Use \'AdjustedTimeString\' property instead")]
  __declspec(property(get = get_AdjustedTime)) ::StringW AdjustedTime;

  __declspec(property(get = get_AdjustedTimeString)) ::StringW AdjustedTimeString;

  __declspec(property(get = get_TimeString)) ::StringW TimeString;

  /// @brief Field time, offset 0x10, size 0x8
  __declspec(property(get = __cordl_internal_get_time, put = __cordl_internal_set_time)) ::StringW time;

  /// @brief Method Asn1Equals, addr 0x392cf50, size 0xa8, virtual true, abstract: false, final false
  inline bool Asn1Equals(::Org::BouncyCastle::Asn1::Asn1Object* asn1Object);

  /// @brief Method Asn1GetHashCode, addr 0x392cff8, size 0x14, virtual true, abstract: false, final false
  inline int32_t Asn1GetHashCode();

  /// @brief Method Encode, addr 0x392cf20, size 0x30, virtual true, abstract: false, final false
  inline void Encode(::Org::BouncyCastle::Asn1::DerOutputStream* derOut);

  /// @brief Method GetInstance, addr 0x392c6a0, size 0x130, virtual false, abstract: false, final false
  static inline ::Org::BouncyCastle::Asn1::DerUtcTime* GetInstance(::Org::BouncyCastle::Asn1::Asn1TaggedObject* obj, bool isExplicit);

  /// @brief Method GetInstance, addr 0x392c5b4, size 0xec, virtual false, abstract: false, final false
  static inline ::Org::BouncyCastle::Asn1::DerUtcTime* GetInstance(::System::Object* obj);

  /// @brief Method GetOctets, addr 0x392cf14, size 0xc, virtual false, abstract: false, final false
  inline ::ArrayW<uint8_t> GetOctets();

  static inline ::Org::BouncyCastle::Asn1::DerUtcTime* New_ctor(::ArrayW<uint8_t> bytes);

  static inline ::Org::BouncyCastle::Asn1::DerUtcTime* New_ctor(::StringW time);

  static inline ::Org::BouncyCastle::Asn1::DerUtcTime* New_ctor(::System::DateTime time);

  /// @brief Method ParseDateString, addr 0x392cd60, size 0xbc, virtual false, abstract: false, final false
  inline ::System::DateTime ParseDateString(::StringW dateStr, ::StringW formatStr);

  /// @brief Method ToAdjustedDateTime, addr 0x392ce1c, size 0x54, virtual false, abstract: false, final false
  inline ::System::DateTime ToAdjustedDateTime();

  /// @brief Method ToDateTime, addr 0x392c91c, size 0x54, virtual false, abstract: false, final false
  inline ::System::DateTime ToDateTime();

  /// @brief Method ToString, addr 0x392d00c, size 0x8, virtual true, abstract: false, final false
  inline ::StringW ToString();

  constexpr ::StringW const& __cordl_internal_get_time() const;

  constexpr ::StringW& __cordl_internal_get_time();

  constexpr void __cordl_internal_set_time(::StringW value);

  /// @brief Method .ctor, addr 0x391f330, size 0x20, virtual false, abstract: false, final false
  inline void _ctor(::ArrayW<uint8_t> bytes);

  /// @brief Method .ctor, addr 0x392c7d0, size 0x14c, virtual false, abstract: false, final false
  inline void _ctor(::StringW time);

  /// @brief Method .ctor, addr 0x392c970, size 0xec, virtual false, abstract: false, final false
  inline void _ctor(::System::DateTime time);

  /// @brief Method get_AdjustedTime, addr 0x392cf10, size 0x4, virtual false, abstract: false, final false
  inline ::StringW get_AdjustedTime();

  /// @brief Method get_AdjustedTimeString, addr 0x392ce70, size 0xa0, virtual false, abstract: false, final false
  inline ::StringW get_AdjustedTimeString();

  /// @brief Method get_TimeString, addr 0x392ca5c, size 0x304, virtual false, abstract: false, final false
  inline ::StringW get_TimeString();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr DerUtcTime();

public:
  // Ctor Parameters [CppParam { name: "", ty: "DerUtcTime", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  DerUtcTime(DerUtcTime&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "DerUtcTime", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  DerUtcTime(DerUtcTime const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 519 };

  /// @brief Field time, offset: 0x10, size: 0x8, def value: None
  ::StringW ___time;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::Org::BouncyCastle::Asn1::DerUtcTime, ___time) == 0x10, "Offset mismatch!");

static_assert(sizeof(::Org::BouncyCastle::Asn1::DerUtcTime) == 0x18, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Org::BouncyCastle::Asn1
