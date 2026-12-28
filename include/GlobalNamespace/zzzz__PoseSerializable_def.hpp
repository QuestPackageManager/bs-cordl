#pragma once
// IWYU pragma private; include "GlobalNamespace/PoseSerializable.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "GlobalNamespace/zzzz__QuaternionSerializable_def.hpp"
#include "GlobalNamespace/zzzz__Vector3Serializable_def.hpp"
#include "beatsaber-hook/stringw.hpp"
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(PoseSerializable)
namespace GlobalNamespace {
struct QuaternionSerializable;
}
namespace GlobalNamespace {
struct Vector3Serializable;
}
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
struct Pose;
}
// Forward declare root types
namespace GlobalNamespace {
struct PoseSerializable;
}
// Write type traits
MARK_VAL_T(::GlobalNamespace::PoseSerializable);
DEFINE_IL2CPP_CLASS(::GlobalNamespace::PoseSerializable, "", "PoseSerializable");
// Dependencies QuaternionSerializable, Vector3Serializable
namespace GlobalNamespace {
// Is value type: true
// CS Name: PoseSerializable
struct CORDL_TYPE PoseSerializable {
public:
  // Declarations
  /// @brief Convert operator to "::LiteNetLib::Utils::INetSerializable"
  constexpr operator ::LiteNetLib::Utils::INetSerializable*();

  /// @brief Convert operator to "::System::IEquatable_1<::GlobalNamespace::PoseSerializable>"
  constexpr operator ::System::IEquatable_1<::GlobalNamespace::PoseSerializable>*();

  /// @brief Method Deserialize, addr 0x3a26d4c, size 0x28, virtual true, abstract: false, final true
  inline void Deserialize(::LiteNetLib::Utils::NetDataReader* reader);

  /// @brief Method Equals, addr 0x3a26de0, size 0x94, virtual true, abstract: false, final false
  inline bool Equals(::System::Object* obj);

  /// @brief Method Equals, addr 0x3a26d74, size 0x6c, virtual true, abstract: false, final true
  inline bool Equals(::GlobalNamespace::PoseSerializable other);

  /// @brief Method GetHashCode, addr 0x3a26e74, size 0x44, virtual true, abstract: false, final false
  inline int32_t GetHashCode();

  /// @brief Method GetSize, addr 0x3a26fa8, size 0x2c, virtual false, abstract: false, final false
  inline int32_t GetSize();

  /// @brief Method Serialize, addr 0x3a26d24, size 0x28, virtual true, abstract: false, final true
  inline void Serialize(::LiteNetLib::Utils::NetDataWriter* writer);

  /// @brief Method ToString, addr 0x3a26eb8, size 0xf0, virtual true, abstract: false, final false
  inline ::StringW ToString();

  /// @brief Method .ctor, addr 0x3a26cec, size 0x14, virtual false, abstract: false, final false
  inline void _ctor(::GlobalNamespace::Vector3Serializable position, ::GlobalNamespace::QuaternionSerializable rotation);

  /// @brief Method get_identity, addr 0x3a26d00, size 0x24, virtual false, abstract: false, final false
  static inline ::GlobalNamespace::PoseSerializable get_identity();

  /// @brief Convert to "::LiteNetLib::Utils::INetSerializable"
  constexpr ::LiteNetLib::Utils::INetSerializable* i___LiteNetLib__Utils__INetSerializable();

  /// @brief Convert to "::System::IEquatable_1<::GlobalNamespace::PoseSerializable>"
  constexpr ::System::IEquatable_1<::GlobalNamespace::PoseSerializable>* i___System__IEquatable_1___GlobalNamespace__PoseSerializable_();

  /// @brief Method op_Addition, addr 0x3a270b8, size 0x64, virtual false, abstract: false, final false
  static inline ::GlobalNamespace::PoseSerializable op_Addition(::GlobalNamespace::PoseSerializable a, ::GlobalNamespace::PoseSerializable b);

  /// @brief Method op_Implicit, addr 0x3a2703c, size 0x7c, virtual false, abstract: false, final false
  static inline ::GlobalNamespace::PoseSerializable op_Implicit___GlobalNamespace__PoseSerializable(::UnityEngine::Pose p);

  /// @brief Method op_Implicit, addr 0x3a26fd4, size 0x68, virtual false, abstract: false, final false
  static inline ::UnityEngine::Pose op_Implicit___UnityEngine__Pose(::GlobalNamespace::PoseSerializable p);

  /// @brief Method op_Subtraction, addr 0x3a2711c, size 0x64, virtual false, abstract: false, final false
  static inline ::GlobalNamespace::PoseSerializable op_Subtraction(::GlobalNamespace::PoseSerializable a, ::GlobalNamespace::PoseSerializable b);

  // Ctor Parameters []
  // @brief default ctor
  constexpr PoseSerializable();

  // Ctor Parameters [CppParam { name: "position", ty: "::GlobalNamespace::Vector3Serializable", modifiers: "", def_value: None, comment: None }, CppParam { name: "rotation", ty:
  // "::GlobalNamespace::QuaternionSerializable", modifiers: "", def_value: None, comment: None }]
  constexpr PoseSerializable(::GlobalNamespace::Vector3Serializable position, ::GlobalNamespace::QuaternionSerializable rotation) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 21979 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x18 };

  /// @brief Field position, offset: 0x0, size: 0xc, def value: None
  ::GlobalNamespace::Vector3Serializable position;

  /// @brief Field rotation, offset: 0xc, size: 0xc, def value: None
  ::GlobalNamespace::QuaternionSerializable rotation;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::GlobalNamespace::PoseSerializable, position) == 0x0, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::PoseSerializable, rotation) == 0xc, "Offset mismatch!");

static_assert(sizeof(::GlobalNamespace::PoseSerializable) == 0x18, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
