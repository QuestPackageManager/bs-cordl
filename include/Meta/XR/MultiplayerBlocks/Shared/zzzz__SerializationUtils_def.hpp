#pragma once
// IWYU pragma private; include "Meta/XR/MultiplayerBlocks/Shared/SerializationUtils.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
#include "beatsaber-hook/stringw.hpp"
CORDL_MODULE_EXPORT(SerializationUtils)
// Forward declare root types
namespace Meta::XR::MultiplayerBlocks::Shared {
class SerializationUtils;
}
// Write type traits
MARK_REF_T(::Meta::XR::MultiplayerBlocks::Shared::SerializationUtils*);
DEFINE_IL2CPP_CLASS(::Meta::XR::MultiplayerBlocks::Shared::SerializationUtils*, "Meta.XR.MultiplayerBlocks.Shared", "SerializationUtils");
// Dependencies System.Object
namespace Meta::XR::MultiplayerBlocks::Shared {
// Is value type: false
// CS Name: Meta.XR.MultiplayerBlocks.Shared.SerializationUtils
class CORDL_TYPE SerializationUtils : public ::System::Object {
public:
  // Declarations
  /// @brief Method DeserializeFromString, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename T> static inline T DeserializeFromString(::StringW base64);

  /// @brief Method SerializeToString, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename T> static inline ::StringW SerializeToString(T obj);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr SerializationUtils();

public:
  // Ctor Parameters [CppParam { name: "", ty: "SerializationUtils", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  SerializationUtils(SerializationUtils&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "SerializationUtils", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  SerializationUtils(SerializationUtils const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 21591 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::Meta::XR::MultiplayerBlocks::Shared::SerializationUtils) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Meta::XR::MultiplayerBlocks::Shared
