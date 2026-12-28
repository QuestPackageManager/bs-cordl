#pragma once
// IWYU pragma private; include "UnityEngine/UIElements/UxmlObjectFactoryRegistry.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
#include "beatsaber-hook/stringw.hpp"
CORDL_MODULE_EXPORT(UxmlObjectFactoryRegistry)
namespace System::Collections::Generic {
template <typename TKey, typename TValue> class Dictionary_2;
}
namespace System::Collections::Generic {
template <typename T> class List_1;
}
namespace UnityEngine::UIElements {
class IBaseUxmlObjectFactory;
}
// Forward declare root types
namespace UnityEngine::UIElements {
class UxmlObjectFactoryRegistry;
}
// Write type traits
MARK_REF_T(::UnityEngine::UIElements::UxmlObjectFactoryRegistry*);
DEFINE_IL2CPP_CLASS(::UnityEngine::UIElements::UxmlObjectFactoryRegistry*, "UnityEngine.UIElements", "UxmlObjectFactoryRegistry");
// [Obsolete("UxmlObjectFactoryRegistry is deprecated and will be removed. Use UxmlElementAttribute instead.", false)]
// [VisibleToOtherModules(new[] { "UnityEditor.UIBuilderModule" })]
// Dependencies System.Object
namespace UnityEngine::UIElements {
// Is value type: false
// CS Name: UnityEngine.UIElements.UxmlObjectFactoryRegistry
class CORDL_TYPE UxmlObjectFactoryRegistry : public ::System::Object {
public:
  // Declarations
  /// @brief Field s_Factories, offset 0xffffffff, size 0x8
  __declspec(property(
      get = getStaticF_s_Factories,
      put = setStaticF_s_Factories)) ::System::Collections::Generic::Dictionary_2<::StringW, ::System::Collections::Generic::List_1<::UnityEngine::UIElements::IBaseUxmlObjectFactory*>*>* s_Factories;

  /// @brief Method RegisterEngineFactories, addr 0x716d4c8, size 0x1ec, virtual false, abstract: false, final false
  static inline void RegisterEngineFactories();

  /// @brief Method RegisterFactory, addr 0x716d9d4, size 0x4ac, virtual false, abstract: false, final false
  static inline void RegisterFactory(::UnityEngine::UIElements::IBaseUxmlObjectFactory* factory);

  /// @brief Method RegisterUserFactories, addr 0x716d6b4, size 0x320, virtual false, abstract: false, final false
  static inline void RegisterUserFactories();

  static inline ::System::Collections::Generic::Dictionary_2<::StringW, ::System::Collections::Generic::List_1<::UnityEngine::UIElements::IBaseUxmlObjectFactory*>*>* getStaticF_s_Factories();

  /// [VisibleToOtherModules(new[] { "UnityEditor.UIBuilderModule" })]
  /// @brief Method get_factories, addr 0x716d3f0, size 0xd8, virtual false, abstract: false, final false
  static inline ::System::Collections::Generic::Dictionary_2<::StringW, ::System::Collections::Generic::List_1<::UnityEngine::UIElements::IBaseUxmlObjectFactory*>*>* get_factories();

  static inline void
  setStaticF_s_Factories(::System::Collections::Generic::Dictionary_2<::StringW, ::System::Collections::Generic::List_1<::UnityEngine::UIElements::IBaseUxmlObjectFactory*>*>* value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr UxmlObjectFactoryRegistry();

public:
  // Ctor Parameters [CppParam { name: "", ty: "UxmlObjectFactoryRegistry", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  UxmlObjectFactoryRegistry(UxmlObjectFactoryRegistry&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "UxmlObjectFactoryRegistry", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  UxmlObjectFactoryRegistry(UxmlObjectFactoryRegistry const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 5291 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::UnityEngine::UIElements::UxmlObjectFactoryRegistry) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::UIElements
