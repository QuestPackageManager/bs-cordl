#pragma once
// IWYU pragma private; include "UnityEngine/UIElements/GetViewDataDictionary.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__MulticastDelegate_def.hpp"
CORDL_MODULE_EXPORT(GetViewDataDictionary)
namespace System {
struct IntPtr;
}
namespace System {
class Object;
}
namespace UnityEngine::UIElements {
class ISerializableJsonDictionary;
}
// Forward declare root types
namespace UnityEngine::UIElements {
class GetViewDataDictionary;
}
// Write type traits
MARK_REF_T(::UnityEngine::UIElements::GetViewDataDictionary*);
DEFINE_IL2CPP_CLASS(::UnityEngine::UIElements::GetViewDataDictionary*, "UnityEngine.UIElements", "GetViewDataDictionary");
// Dependencies System.MulticastDelegate
namespace UnityEngine::UIElements {
// Is value type: false
// CS Name: UnityEngine.UIElements.GetViewDataDictionary
class CORDL_TYPE GetViewDataDictionary : public ::System::MulticastDelegate {
public:
  // Declarations
  /// @brief Method Invoke, addr 0x7291cc4, size 0x14, virtual true, abstract: false, final false
  inline ::UnityEngine::UIElements::ISerializableJsonDictionary* Invoke();

  static inline ::UnityEngine::UIElements::GetViewDataDictionary* New_ctor(::System::Object* object, ::System::IntPtr method);

  /// @brief Method .ctor, addr 0x7291c5c, size 0x68, virtual false, abstract: false, final false
  inline void _ctor(::System::Object* object, ::System::IntPtr method);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr GetViewDataDictionary();

public:
  // Ctor Parameters [CppParam { name: "", ty: "GetViewDataDictionary", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  GetViewDataDictionary(GetViewDataDictionary&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "GetViewDataDictionary", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  GetViewDataDictionary(GetViewDataDictionary const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 4691 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::UnityEngine::UIElements::GetViewDataDictionary) == 0x80, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::UIElements
