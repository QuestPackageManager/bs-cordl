#pragma once
// IWYU pragma private; include "GlobalNamespace/QuaternionSerializable.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "beatsaber-hook/stringw.hpp"
#include <cmath>
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(QuaternionSerializable)
namespace LiteNetLib::Utils {
class INetSerializable;
}
namespace LiteNetLib::Utils {
class NetDataReader;
}
namespace LiteNetLib::Utils {
class NetDataWriter;
}
namespace System {
template <typename T> class IEquatable_1;
}
namespace System {
class Object;
}
namespace UnityEngine {
struct Quaternion;
}
// Forward declare root types
namespace GlobalNamespace {
struct QuaternionSerializable;
}
// Write type traits
MARK_VAL_T(::GlobalNamespace::QuaternionSerializable);
DEFINE_IL2CPP_CLASS(::GlobalNamespace::QuaternionSerializable, "", "QuaternionSerializable");
// Dependencies
namespace GlobalNamespace {
// Is value type: true
// CS Name: QuaternionSerializable
struct CORDL_TYPE QuaternionSerializable {
public:
  // Declarations
  /// @brief Convert operator to "::LiteNetLib::Utils::INetSerializable"
  constexpr operator ::LiteNetLib::Utils::INetSerializable*();

  /// @brief Convert operator to "::System::IEquatable_1<::GlobalNamespace::QuaternionSerializable>"
  constexpr operator ::System::IEquatable_1<::GlobalNamespace::QuaternionSerializable>*();

  /// @brief Method Approximately, addr 0x3a26b24, size 0x80, virtual false, abstract: false, final false
  inline bool Approximately(::GlobalNamespace::QuaternionSerializable other);

  /// @brief Method Deserialize, addr 0x3a22904, size 0x70, virtual true, abstract: false, final true
  inline void Deserialize(::LiteNetLib::Utils::NetDataReader* reader);

  /// @brief Method Equals, addr 0x3a26a88, size 0x9c, virtual true, abstract: false, final false
  inline bool Equals(::System::Object* obj);

  /// @brief Method Equals, addr 0x3a26a54, size 0x34, virtual true, abstract: false, final true
  inline bool Equals(::GlobalNamespace::QuaternionSerializable other);

  /// @brief Method FromSmallest, addr 0x3a26988, size 0xcc, virtual false, abstract: false, final false
  static inline ::UnityEngine::Quaternion FromSmallest(int32_t sa, int32_t sb, int32_t sc);

  /// @brief Method GetHashCode, addr 0x3a26bb4, size 0x18, virtual true, abstract: false, final false
  inline int32_t GetHashCode();

  /// @brief Method GetSize, addr 0x3a26bcc, size 0x9c, virtual false, abstract: false, final false
  inline int32_t GetSize();

  /// @brief Method Serialize, addr 0x3a22bb4, size 0x7c, virtual true, abstract: false, final true
  inline void Serialize(::LiteNetLib::Utils::NetDataWriter* writer);

  /// @brief Method ToSmallest, addr 0x3a26594, size 0x3f4, virtual false, abstract: false, final false
  static inline void ToSmallest(::UnityEngine::Quaternion q, ::by_ref<int32_t> sa, ::by_ref<int32_t> sb, ::by_ref<int32_t> sc);

  /// @brief Method ToString, addr 0x3a26c74, size 0x40, virtual true, abstract: false, final false
  inline ::StringW ToString();

  /// @brief Method .ctor, addr 0x3a2640c, size 0x188, virtual false, abstract: false, final false
  inline void _ctor(::UnityEngine::Quaternion q);

  /// @brief Method .ctor, addr 0x3a26c68, size 0xc, virtual false, abstract: false, final false
  inline void _ctor(::LiteNetLib::Utils::NetDataReader* reader);

  /// @brief Method get_identity, addr 0x3a2639c, size 0x70, virtual false, abstract: false, final false
  static inline ::GlobalNamespace::QuaternionSerializable get_identity();

  /// @brief Convert to "::LiteNetLib::Utils::INetSerializable"
  constexpr ::LiteNetLib::Utils::INetSerializable* i___LiteNetLib__Utils__INetSerializable();

  /// @brief Convert to "::System::IEquatable_1<::GlobalNamespace::QuaternionSerializable>"
  constexpr ::System::IEquatable_1<::GlobalNamespace::QuaternionSerializable>* i___System__IEquatable_1___GlobalNamespace__QuaternionSerializable_();

  /// @brief Method op_Addition, addr 0x3a26cb4, size 0x1c, virtual false, abstract: false, final false
  static inline ::GlobalNamespace::QuaternionSerializable op_Addition(::GlobalNamespace::QuaternionSerializable a, ::GlobalNamespace::QuaternionSerializable b);

  /// @brief Method op_Implicit, addr 0x3a22f94, size 0x2c, virtual false, abstract: false, final false
  static inline ::GlobalNamespace::QuaternionSerializable op_Implicit___GlobalNamespace__QuaternionSerializable(::UnityEngine::Quaternion q);

  /// @brief Method op_Implicit, addr 0x3a26ba4, size 0x10, virtual false, abstract: false, final false
  static inline ::UnityEngine::Quaternion op_Implicit___UnityEngine__Quaternion(::GlobalNamespace::QuaternionSerializable q);

  /// @brief Method op_Subtraction, addr 0x3a26cd0, size 0x1c, virtual false, abstract: false, final false
  static inline ::GlobalNamespace::QuaternionSerializable op_Subtraction(::GlobalNamespace::QuaternionSerializable a, ::GlobalNamespace::QuaternionSerializable b);

  // Ctor Parameters []
  // @brief default ctor
  constexpr QuaternionSerializable();

  // Ctor Parameters [CppParam { name: "_a", ty: "int32_t", modifiers: "", def_value: None, comment: None }, CppParam { name: "_b", ty: "int32_t", modifiers: "", def_value: None, comment: None },
  // CppParam { name: "_c", ty: "int32_t", modifiers: "", def_value: None, comment: None }]
  constexpr QuaternionSerializable(int32_t _a, int32_t _b, int32_t _c) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 21978 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0xc };

  /// @brief Field kInvScale offset 0xffffffff size 0x4
  static constexpr float_t kInvScale{ static_cast<float_t>(8.632201e-5f) };

  /// @brief Field kOneOverSqrtTwo offset 0xffffffff size 0x4
  static constexpr float_t kOneOverSqrtTwo{ static_cast<float_t>(0.70710677f) };

  /// @brief Field kScale offset 0xffffffff size 0x4
  static constexpr float_t kScale{ static_cast<float_t>(11584.53f) };

  /// @brief Field kSqrtTwo offset 0xffffffff size 0x4
  static constexpr float_t kSqrtTwo{ static_cast<float_t>(1.4142135f) };

  /// @brief Field _a, offset: 0x0, size: 0x4, def value: None
  int32_t _a;

  /// @brief Field _b, offset: 0x4, size: 0x4, def value: None
  int32_t _b;

  /// @brief Field _c, offset: 0x8, size: 0x4, def value: None
  int32_t _c;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::GlobalNamespace::QuaternionSerializable, _a) == 0x0, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::QuaternionSerializable, _b) == 0x4, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::QuaternionSerializable, _c) == 0x8, "Offset mismatch!");

static_assert(sizeof(::GlobalNamespace::QuaternionSerializable) == 0xc, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
