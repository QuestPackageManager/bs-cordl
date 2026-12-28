#pragma once
// IWYU pragma private; include "UnityEngine/UIElements/DropdownField.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "UnityEngine/UIElements/zzzz__BaseField_1_def.hpp"
#include "UnityEngine/UIElements/zzzz__PopupField_1_def.hpp"
#include "UnityEngine/UIElements/zzzz__UxmlFactory_2_def.hpp"
#include "beatsaber-hook/stringw.hpp"
CORDL_MODULE_EXPORT(DropdownField)
namespace UnityEngine::UIElements {
struct CreationContext;
}
namespace UnityEngine::UIElements {
class DropdownField_UxmlFactory;
}
namespace UnityEngine::UIElements {
class DropdownField_UxmlTraits;
}
namespace UnityEngine::UIElements {
class IUxmlAttributes;
}
namespace UnityEngine::UIElements {
class UxmlIntAttributeDescription;
}
namespace UnityEngine::UIElements {
class UxmlStringAttributeDescription;
}
namespace UnityEngine::UIElements {
class VisualElement;
}
// Forward declare root types
namespace UnityEngine::UIElements {
class DropdownField;
}
namespace UnityEngine::UIElements {
class DropdownField_UxmlFactory;
}
namespace UnityEngine::UIElements {
class DropdownField_UxmlTraits;
}
// Write type traits
MARK_REF_T(::UnityEngine::UIElements::DropdownField*);
MARK_REF_T(::UnityEngine::UIElements::DropdownField_UxmlFactory*);
MARK_REF_T(::UnityEngine::UIElements::DropdownField_UxmlTraits*);
DEFINE_IL2CPP_CLASS(::UnityEngine::UIElements::DropdownField*, "UnityEngine.UIElements", "DropdownField");
DEFINE_IL2CPP_CLASS(::UnityEngine::UIElements::DropdownField_UxmlFactory*, "UnityEngine.UIElements", "DropdownField/UxmlFactory");
DEFINE_IL2CPP_CLASS(::UnityEngine::UIElements::DropdownField_UxmlTraits*, "UnityEngine.UIElements", "DropdownField/UxmlTraits");
// [Obsolete("UxmlFactory is deprecated and will be removed. Use UxmlElementAttribute instead.", false)]
// Dependencies UnityEngine.UIElements.UxmlFactory`2<TCreatedType, TTraits>
namespace UnityEngine::UIElements {
// Is value type: false
// CS Name: UnityEngine.UIElements.DropdownField/UxmlFactory
class CORDL_TYPE DropdownField_UxmlFactory : public ::UnityEngine::UIElements::UxmlFactory_2<::UnityEngine::UIElements::DropdownField*, ::UnityEngine::UIElements::DropdownField_UxmlTraits*> {
public:
  // Declarations
  static inline ::UnityEngine::UIElements::DropdownField_UxmlFactory* New_ctor();

  /// @brief Method .ctor, addr 0x71d6fc8, size 0x68, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr DropdownField_UxmlFactory();

public:
  // Ctor Parameters [CppParam { name: "", ty: "DropdownField_UxmlFactory", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  DropdownField_UxmlFactory(DropdownField_UxmlFactory&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "DropdownField_UxmlFactory", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  DropdownField_UxmlFactory(DropdownField_UxmlFactory const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 4185 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::UnityEngine::UIElements::DropdownField_UxmlFactory) == 0x18, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::UIElements
// [Obsolete("UxmlTraits is deprecated and will be removed. Use UxmlElementAttribute instead.", false)]
// Dependencies UnityEngine.UIElements.BaseField`1::UxmlTraits<TValueType>
namespace UnityEngine::UIElements {
// Is value type: false
// CS Name: UnityEngine.UIElements.DropdownField/UxmlTraits
class CORDL_TYPE DropdownField_UxmlTraits : public ::UnityEngine::UIElements::BaseField_1_UxmlTraits<::StringW> {
public:
  // Declarations
  /// @brief Field m_Choices, offset 0xa0, size 0x8
  __declspec(property(get = __cordl_internal_get_m_Choices, put = __cordl_internal_set_m_Choices)) ::UnityEngine::UIElements::UxmlStringAttributeDescription* m_Choices;

  /// @brief Field m_Index, offset 0x98, size 0x8
  __declspec(property(get = __cordl_internal_get_m_Index, put = __cordl_internal_set_m_Index)) ::UnityEngine::UIElements::UxmlIntAttributeDescription* m_Index;

  /// @brief Method Init, addr 0x71d7030, size 0x198, virtual true, abstract: false, final false
  inline void Init(::UnityEngine::UIElements::VisualElement* ve, ::UnityEngine::UIElements::IUxmlAttributes* bag, ::UnityEngine::UIElements::CreationContext cc);

  static inline ::UnityEngine::UIElements::DropdownField_UxmlTraits* New_ctor();

  constexpr ::UnityEngine::UIElements::UxmlStringAttributeDescription* const& __cordl_internal_get_m_Choices() const;

  constexpr ::UnityEngine::UIElements::UxmlStringAttributeDescription*& __cordl_internal_get_m_Choices();

  constexpr ::UnityEngine::UIElements::UxmlIntAttributeDescription* const& __cordl_internal_get_m_Index() const;

  constexpr ::UnityEngine::UIElements::UxmlIntAttributeDescription*& __cordl_internal_get_m_Index();

  constexpr void __cordl_internal_set_m_Choices(::UnityEngine::UIElements::UxmlStringAttributeDescription* value);

  constexpr void __cordl_internal_set_m_Index(::UnityEngine::UIElements::UxmlIntAttributeDescription* value);

  /// @brief Method .ctor, addr 0x71d71c8, size 0xf8, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr DropdownField_UxmlTraits();

public:
  // Ctor Parameters [CppParam { name: "", ty: "DropdownField_UxmlTraits", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  DropdownField_UxmlTraits(DropdownField_UxmlTraits&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "DropdownField_UxmlTraits", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  DropdownField_UxmlTraits(DropdownField_UxmlTraits const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 4186 };

  /// @brief Field m_Index, offset: 0x98, size: 0x8, def value: None
  ::UnityEngine::UIElements::UxmlIntAttributeDescription* ___m_Index;

  /// @brief Field m_Choices, offset: 0xa0, size: 0x8, def value: None
  ::UnityEngine::UIElements::UxmlStringAttributeDescription* ___m_Choices;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::UIElements::DropdownField_UxmlTraits, ___m_Index) == 0x98, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::DropdownField_UxmlTraits, ___m_Choices) == 0xa0, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::UIElements::DropdownField_UxmlTraits) == 0xa8, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::UIElements
// Dependencies UnityEngine.UIElements.PopupField`1<T>
namespace UnityEngine::UIElements {
// Is value type: false
// CS Name: UnityEngine.UIElements.DropdownField
class CORDL_TYPE DropdownField : public ::UnityEngine::UIElements::PopupField_1<::StringW> {
public:
  // Declarations
  using UxmlFactory = ::UnityEngine::UIElements::DropdownField_UxmlFactory;

  using UxmlTraits = ::UnityEngine::UIElements::DropdownField_UxmlTraits;

  static inline ::UnityEngine::UIElements::DropdownField* New_ctor();

  static inline ::UnityEngine::UIElements::DropdownField* New_ctor(::StringW label);

  /// @brief Method .ctor, addr 0x71d6f3c, size 0x8, virtual false, abstract: false, final false
  inline void _ctor();

  /// @brief Method .ctor, addr 0x71d6f44, size 0x84, virtual false, abstract: false, final false
  inline void _ctor(::StringW label);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr DropdownField();

public:
  // Ctor Parameters [CppParam { name: "", ty: "DropdownField", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  DropdownField(DropdownField&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "DropdownField", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  DropdownField(DropdownField const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 4187 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::UnityEngine::UIElements::DropdownField) == 0x3a0, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::UIElements
