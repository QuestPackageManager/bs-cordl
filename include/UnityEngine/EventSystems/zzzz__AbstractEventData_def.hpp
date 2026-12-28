#pragma once
// IWYU pragma private; include "UnityEngine/EventSystems/AbstractEventData.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
CORDL_MODULE_EXPORT(AbstractEventData)
// Forward declare root types
namespace UnityEngine::EventSystems {
class AbstractEventData;
}
// Write type traits
MARK_REF_T(::UnityEngine::EventSystems::AbstractEventData*);
DEFINE_IL2CPP_CLASS(::UnityEngine::EventSystems::AbstractEventData*, "UnityEngine.EventSystems", "AbstractEventData");
// Dependencies System.Object
namespace UnityEngine::EventSystems {
// Is value type: false
// CS Name: UnityEngine.EventSystems.AbstractEventData
class CORDL_TYPE AbstractEventData : public ::System::Object {
public:
  // Declarations
  /// @brief Field m_Used, offset 0x10, size 0x1
  __declspec(property(get = __cordl_internal_get_m_Used, put = __cordl_internal_set_m_Used)) bool m_Used;

  __declspec(property(get = get_used)) bool used;

  static inline ::UnityEngine::EventSystems::AbstractEventData* New_ctor();

  /// @brief Method Reset, addr 0x72d8310, size 0x8, virtual true, abstract: false, final false
  inline void Reset();

  /// @brief Method Use, addr 0x72d8318, size 0xc, virtual true, abstract: false, final false
  inline void Use();

  constexpr bool const& __cordl_internal_get_m_Used() const;

  constexpr bool& __cordl_internal_get_m_Used();

  constexpr void __cordl_internal_set_m_Used(bool value);

  /// @brief Method .ctor, addr 0x72d832c, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

  /// @brief Method get_used, addr 0x72d8324, size 0x8, virtual true, abstract: false, final false
  inline bool get_used();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr AbstractEventData();

public:
  // Ctor Parameters [CppParam { name: "", ty: "AbstractEventData", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  AbstractEventData(AbstractEventData&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "AbstractEventData", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  AbstractEventData(AbstractEventData const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 18083 };

  /// @brief Field m_Used, offset: 0x10, size: 0x1, def value: None
  bool ___m_Used;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::EventSystems::AbstractEventData, ___m_Used) == 0x10, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::EventSystems::AbstractEventData) == 0x18, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::EventSystems
