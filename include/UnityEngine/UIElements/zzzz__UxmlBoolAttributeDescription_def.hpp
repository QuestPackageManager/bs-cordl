#pragma once
// IWYU pragma private; include "UnityEngine/UIElements/UxmlBoolAttributeDescription.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
#include "UnityEngine/UIElements/zzzz__TypedUxmlAttributeDescription_1_def.hpp"
#include "beatsaber-hook/stringw.hpp"
CORDL_MODULE_EXPORT(UxmlBoolAttributeDescription)
namespace System {
template <typename T1, typename T2, typename TResult> class Func_3;
}
namespace UnityEngine::UIElements {
struct CreationContext;
}
namespace UnityEngine::UIElements {
class IUxmlAttributes;
}
namespace UnityEngine::UIElements {
class UxmlBoolAttributeDescription___c;
}
// Forward declare root types
namespace UnityEngine::UIElements {
class UxmlBoolAttributeDescription;
}
namespace UnityEngine::UIElements {
class UxmlBoolAttributeDescription___c;
}
// Write type traits
MARK_REF_T(::UnityEngine::UIElements::UxmlBoolAttributeDescription*);
MARK_REF_T(::UnityEngine::UIElements::UxmlBoolAttributeDescription___c*);
DEFINE_IL2CPP_CLASS(::UnityEngine::UIElements::UxmlBoolAttributeDescription*, "UnityEngine.UIElements", "UxmlBoolAttributeDescription");
DEFINE_IL2CPP_CLASS(::UnityEngine::UIElements::UxmlBoolAttributeDescription___c*, "UnityEngine.UIElements", "UxmlBoolAttributeDescription/<>c");
// [CompilerGenerated]
// Dependencies System.Object
namespace UnityEngine::UIElements {
// Is value type: false
// CS Name: UnityEngine.UIElements.UxmlBoolAttributeDescription/<>c
class CORDL_TYPE UxmlBoolAttributeDescription___c : public ::System::Object {
public:
  // Declarations
  /// @brief Field <>9, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF___9, put = setStaticF___9)) ::UnityEngine::UIElements::UxmlBoolAttributeDescription___c* __9;

  /// @brief Field <>9__3_0, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF___9__3_0, put = setStaticF___9__3_0)) ::System::Func_3<::StringW, bool, bool>* __9__3_0;

  static inline ::UnityEngine::UIElements::UxmlBoolAttributeDescription___c* New_ctor();

  /// @brief Method <GetValueFromBag>b__3_0, addr 0x716b880, size 0xc, virtual false, abstract: false, final false
  inline bool _GetValueFromBag_b__3_0(::StringW s, bool b);

  /// @brief Method .ctor, addr 0x716b87c, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

  static inline ::UnityEngine::UIElements::UxmlBoolAttributeDescription___c* getStaticF___9();

  static inline ::System::Func_3<::StringW, bool, bool>* getStaticF___9__3_0();

  static inline void setStaticF___9(::UnityEngine::UIElements::UxmlBoolAttributeDescription___c* value);

  static inline void setStaticF___9__3_0(::System::Func_3<::StringW, bool, bool>* value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr UxmlBoolAttributeDescription___c();

public:
  // Ctor Parameters [CppParam { name: "", ty: "UxmlBoolAttributeDescription___c", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  UxmlBoolAttributeDescription___c(UxmlBoolAttributeDescription___c&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "UxmlBoolAttributeDescription___c", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  UxmlBoolAttributeDescription___c(UxmlBoolAttributeDescription___c const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 5262 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::UnityEngine::UIElements::UxmlBoolAttributeDescription___c) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::UIElements
// Dependencies UnityEngine.UIElements.TypedUxmlAttributeDescription`1<T>
namespace UnityEngine::UIElements {
// Is value type: false
// CS Name: UnityEngine.UIElements.UxmlBoolAttributeDescription
class CORDL_TYPE UxmlBoolAttributeDescription : public ::UnityEngine::UIElements::TypedUxmlAttributeDescription_1<bool> {
public:
  // Declarations
  using __c = ::UnityEngine::UIElements::UxmlBoolAttributeDescription___c;

  /// @brief Method ConvertValueToBool, addr 0x716b7cc, size 0x5c, virtual false, abstract: false, final false
  static inline bool ConvertValueToBool(::StringW v, bool defaultValue);

  /// @brief Method GetValueFromBag, addr 0x716b650, size 0x17c, virtual true, abstract: false, final false
  inline bool GetValueFromBag(::UnityEngine::UIElements::IUxmlAttributes* bag, ::UnityEngine::UIElements::CreationContext cc);

  static inline ::UnityEngine::UIElements::UxmlBoolAttributeDescription* New_ctor();

  /// @brief Method .ctor, addr 0x716b5b0, size 0xa0, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr UxmlBoolAttributeDescription();

public:
  // Ctor Parameters [CppParam { name: "", ty: "UxmlBoolAttributeDescription", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  UxmlBoolAttributeDescription(UxmlBoolAttributeDescription&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "UxmlBoolAttributeDescription", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  UxmlBoolAttributeDescription(UxmlBoolAttributeDescription const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 5263 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::UnityEngine::UIElements::UxmlBoolAttributeDescription) == 0x48, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::UIElements
