#pragma once
// IWYU pragma private; include "UnityEngine/Experimental/Rendering/SinglepassKeywords.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
#include "UnityEngine/Rendering/zzzz__GlobalKeyword_def.hpp"
CORDL_MODULE_EXPORT(SinglepassKeywords)
// Forward declare root types
namespace UnityEngine::Experimental::Rendering {
class SinglepassKeywords;
}
// Write type traits
MARK_REF_T(::UnityEngine::Experimental::Rendering::SinglepassKeywords*);
DEFINE_IL2CPP_CLASS(::UnityEngine::Experimental::Rendering::SinglepassKeywords*, "UnityEngine.Experimental.Rendering", "SinglepassKeywords");
// Dependencies System.Object, UnityEngine.Rendering.GlobalKeyword
namespace UnityEngine::Experimental::Rendering {
// Is value type: false
// CS Name: UnityEngine.Experimental.Rendering.SinglepassKeywords
class CORDL_TYPE SinglepassKeywords : public ::System::Object {
public:
  // Declarations
  /// @brief Field STEREO_INSTANCING_ON, offset 0xffffffff, size 0x4
  __declspec(property(get = getStaticF_STEREO_INSTANCING_ON, put = setStaticF_STEREO_INSTANCING_ON)) ::UnityEngine::Rendering::GlobalKeyword STEREO_INSTANCING_ON;

  /// @brief Field STEREO_MULTIVIEW_ON, offset 0xffffffff, size 0x4
  __declspec(property(get = getStaticF_STEREO_MULTIVIEW_ON, put = setStaticF_STEREO_MULTIVIEW_ON)) ::UnityEngine::Rendering::GlobalKeyword STEREO_MULTIVIEW_ON;

  static inline ::UnityEngine::Rendering::GlobalKeyword getStaticF_STEREO_INSTANCING_ON();

  static inline ::UnityEngine::Rendering::GlobalKeyword getStaticF_STEREO_MULTIVIEW_ON();

  static inline void setStaticF_STEREO_INSTANCING_ON(::UnityEngine::Rendering::GlobalKeyword value);

  static inline void setStaticF_STEREO_MULTIVIEW_ON(::UnityEngine::Rendering::GlobalKeyword value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr SinglepassKeywords();

public:
  // Ctor Parameters [CppParam { name: "", ty: "SinglepassKeywords", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  SinglepassKeywords(SinglepassKeywords&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "SinglepassKeywords", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  SinglepassKeywords(SinglepassKeywords const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 8728 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::UnityEngine::Experimental::Rendering::SinglepassKeywords) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::Experimental::Rendering
