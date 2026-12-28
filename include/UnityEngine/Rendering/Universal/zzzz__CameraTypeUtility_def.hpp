#pragma once
// IWYU pragma private; include "UnityEngine/Rendering/Universal/CameraTypeUtility.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
#include "beatsaber-hook/arrayw.hpp"
#include "beatsaber-hook/stringw.hpp"
CORDL_MODULE_EXPORT(CameraTypeUtility)
namespace UnityEngine::Rendering::Universal {
struct CameraRenderType;
}
// Forward declare root types
namespace UnityEngine::Rendering::Universal {
class CameraTypeUtility;
}
// Write type traits
MARK_REF_T(::UnityEngine::Rendering::Universal::CameraTypeUtility*);
DEFINE_IL2CPP_CLASS(::UnityEngine::Rendering::Universal::CameraTypeUtility*, "UnityEngine.Rendering.Universal", "CameraTypeUtility");
// [Extension]
// Dependencies System.Object
namespace UnityEngine::Rendering::Universal {
// Is value type: false
// CS Name: UnityEngine.Rendering.Universal.CameraTypeUtility
class CORDL_TYPE CameraTypeUtility : public ::System::Object {
public:
  // Declarations
  /// @brief Field s_CameraTypeNames, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF_s_CameraTypeNames, put = setStaticF_s_CameraTypeNames)) ::ArrayW<::StringW> s_CameraTypeNames;

  /// [Extension]
  /// @brief Method GetName, addr 0x6d249a0, size 0xb4, virtual false, abstract: false, final false
  static inline ::StringW GetName(::UnityEngine::Rendering::Universal::CameraRenderType type);

  static inline ::ArrayW<::StringW> getStaticF_s_CameraTypeNames();

  static inline void setStaticF_s_CameraTypeNames(::ArrayW<::StringW> value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr CameraTypeUtility();

public:
  // Ctor Parameters [CppParam { name: "", ty: "CameraTypeUtility", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  CameraTypeUtility(CameraTypeUtility&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "CameraTypeUtility", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  CameraTypeUtility(CameraTypeUtility const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 13237 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::UnityEngine::Rendering::Universal::CameraTypeUtility) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::Rendering::Universal
