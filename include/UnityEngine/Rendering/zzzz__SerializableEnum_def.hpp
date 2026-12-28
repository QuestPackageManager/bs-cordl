#pragma once
// IWYU pragma private; include "UnityEngine/Rendering/SerializableEnum.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
#include "beatsaber-hook/stringw.hpp"
CORDL_MODULE_EXPORT(SerializableEnum)
namespace System {
class Enum;
}
namespace System {
class Type;
}
// Forward declare root types
namespace UnityEngine::Rendering {
class SerializableEnum;
}
// Write type traits
MARK_REF_T(::UnityEngine::Rendering::SerializableEnum*);
DEFINE_IL2CPP_CLASS(::UnityEngine::Rendering::SerializableEnum*, "UnityEngine.Rendering", "SerializableEnum");
// Dependencies System.Object
namespace UnityEngine::Rendering {
// Is value type: false
// CS Name: UnityEngine.Rendering.SerializableEnum
class CORDL_TYPE SerializableEnum : public ::System::Object {
public:
  // Declarations
  /// @brief Field m_EnumTypeAsString, offset 0x18, size 0x8
  __declspec(property(get = __cordl_internal_get_m_EnumTypeAsString, put = __cordl_internal_set_m_EnumTypeAsString)) ::StringW m_EnumTypeAsString;

  /// @brief Field m_EnumValueAsString, offset 0x10, size 0x8
  __declspec(property(get = __cordl_internal_get_m_EnumValueAsString, put = __cordl_internal_set_m_EnumValueAsString)) ::StringW m_EnumValueAsString;

  __declspec(property(get = get_value, put = set_value)) ::System::Enum* value;

  static inline ::UnityEngine::Rendering::SerializableEnum* New_ctor(::System::Type* enumType);

  constexpr ::StringW const& __cordl_internal_get_m_EnumTypeAsString() const;

  constexpr ::StringW& __cordl_internal_get_m_EnumTypeAsString();

  constexpr ::StringW const& __cordl_internal_get_m_EnumValueAsString() const;

  constexpr ::StringW& __cordl_internal_get_m_EnumValueAsString();

  constexpr void __cordl_internal_set_m_EnumTypeAsString(::StringW value);

  constexpr void __cordl_internal_set_m_EnumValueAsString(::StringW value);

  /// @brief Method .ctor, addr 0x6b9584c, size 0x94, virtual false, abstract: false, final false
  inline void _ctor(::System::Type* enumType);

  /// @brief Method get_value, addr 0x6b95704, size 0x118, virtual false, abstract: false, final false
  inline ::System::Enum* get_value();

  /// @brief Method set_value, addr 0x6b9581c, size 0x30, virtual false, abstract: false, final false
  inline void set_value(::System::Enum* value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr SerializableEnum();

public:
  // Ctor Parameters [CppParam { name: "", ty: "SerializableEnum", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  SerializableEnum(SerializableEnum&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "SerializableEnum", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  SerializableEnum(SerializableEnum const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 8810 };

  /// [SerializeField]
  /// @brief Field m_EnumValueAsString, offset: 0x10, size: 0x8, def value: None
  ::StringW ___m_EnumValueAsString;

  /// [SerializeField]
  /// @brief Field m_EnumTypeAsString, offset: 0x18, size: 0x8, def value: None
  ::StringW ___m_EnumTypeAsString;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::Rendering::SerializableEnum, ___m_EnumValueAsString) == 0x10, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::SerializableEnum, ___m_EnumTypeAsString) == 0x18, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::Rendering::SerializableEnum) == 0x20, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::Rendering
