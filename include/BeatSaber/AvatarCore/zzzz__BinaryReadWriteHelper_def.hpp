#pragma once
// IWYU pragma private; include "BeatSaber/AvatarCore/BinaryReadWriteHelper.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
CORDL_MODULE_EXPORT(BinaryReadWriteHelper)
namespace System::IO {
class BinaryReader;
}
namespace System::IO {
class BinaryWriter;
}
namespace UnityEngine {
struct Color;
}
// Forward declare root types
namespace BeatSaber::AvatarCore {
class BinaryReadWriteHelper;
}
// Write type traits
MARK_REF_T(::BeatSaber::AvatarCore::BinaryReadWriteHelper*);
DEFINE_IL2CPP_CLASS(::BeatSaber::AvatarCore::BinaryReadWriteHelper*, "BeatSaber.AvatarCore", "BinaryReadWriteHelper");
// [Extension]
// Dependencies System.Object
namespace BeatSaber::AvatarCore {
// Is value type: false
// CS Name: BeatSaber.AvatarCore.BinaryReadWriteHelper
class CORDL_TYPE BinaryReadWriteHelper : public ::System::Object {
public:
  // Declarations
  /// [Extension]
  /// @brief Method ReadColor, addr 0x350b648, size 0x90, virtual false, abstract: false, final false
  static inline ::UnityEngine::Color ReadColor(::System::IO::BinaryReader* binaryReader);

  /// [Extension]
  /// @brief Method Write, addr 0x350b5c0, size 0x88, virtual false, abstract: false, final false
  static inline void Write(::System::IO::BinaryWriter* binaryWriter, ::UnityEngine::Color color);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr BinaryReadWriteHelper();

public:
  // Ctor Parameters [CppParam { name: "", ty: "BinaryReadWriteHelper", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  BinaryReadWriteHelper(BinaryReadWriteHelper&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "BinaryReadWriteHelper", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  BinaryReadWriteHelper(BinaryReadWriteHelper const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 22351 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::BeatSaber::AvatarCore::BinaryReadWriteHelper) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace BeatSaber::AvatarCore
