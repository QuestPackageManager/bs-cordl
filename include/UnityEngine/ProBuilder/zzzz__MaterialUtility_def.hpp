#pragma once
// IWYU pragma private; include "UnityEngine/ProBuilder/MaterialUtility.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
#include <cstdint>
CORDL_MODULE_EXPORT(MaterialUtility)
namespace System::Collections::Generic {
template <typename T> class List_1;
}
namespace UnityEngine {
class Material;
}
namespace UnityEngine {
class Renderer;
}
// Forward declare root types
namespace UnityEngine::ProBuilder {
class MaterialUtility;
}
// Write type traits
MARK_REF_T(::UnityEngine::ProBuilder::MaterialUtility*);
DEFINE_IL2CPP_CLASS(::UnityEngine::ProBuilder::MaterialUtility*, "UnityEngine.ProBuilder", "MaterialUtility");
// Dependencies System.Object
namespace UnityEngine::ProBuilder {
// Is value type: false
// CS Name: UnityEngine.ProBuilder.MaterialUtility
class CORDL_TYPE MaterialUtility : public ::System::Object {
public:
  // Declarations
  /// @brief Field s_MaterialArray, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF_s_MaterialArray, put = setStaticF_s_MaterialArray)) ::System::Collections::Generic::List_1<::UnityW<::UnityEngine::Material>>* s_MaterialArray;

  /// @brief Method GetMaterialCount, addr 0x6af3a04, size 0xe4, virtual false, abstract: false, final false
  static inline int32_t GetMaterialCount(::UnityEngine::Renderer* renderer);

  /// @brief Method GetSharedMaterial, addr 0x6af3ae8, size 0x158, virtual false, abstract: false, final false
  static inline ::UnityW<::UnityEngine::Material> GetSharedMaterial(::UnityEngine::Renderer* renderer, int32_t index);

  static inline ::System::Collections::Generic::List_1<::UnityW<::UnityEngine::Material>>* getStaticF_s_MaterialArray();

  static inline void setStaticF_s_MaterialArray(::System::Collections::Generic::List_1<::UnityW<::UnityEngine::Material>>* value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr MaterialUtility();

public:
  // Ctor Parameters [CppParam { name: "", ty: "MaterialUtility", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  MaterialUtility(MaterialUtility&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "MaterialUtility", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  MaterialUtility(MaterialUtility const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 17308 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::UnityEngine::ProBuilder::MaterialUtility) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::ProBuilder
