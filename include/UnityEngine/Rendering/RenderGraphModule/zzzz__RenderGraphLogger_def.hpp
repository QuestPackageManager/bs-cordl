#pragma once
// IWYU pragma private; include "UnityEngine/Rendering/RenderGraphModule/RenderGraphLogger.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
#include "beatsaber-hook/arrayw.hpp"
#include "beatsaber-hook/stringw.hpp"
#include <cstdint>
CORDL_MODULE_EXPORT(RenderGraphLogger)
namespace System::Collections::Generic {
template <typename TKey, typename TValue> class Dictionary_2;
}
namespace System::Text {
class StringBuilder;
}
namespace System {
class Object;
}
// Forward declare root types
namespace UnityEngine::Rendering::RenderGraphModule {
class RenderGraphLogger;
}
// Write type traits
MARK_REF_T(::UnityEngine::Rendering::RenderGraphModule::RenderGraphLogger*);
DEFINE_IL2CPP_CLASS(::UnityEngine::Rendering::RenderGraphModule::RenderGraphLogger*, "UnityEngine.Rendering.RenderGraphModule", "RenderGraphLogger");
// Dependencies System.Object
namespace UnityEngine::Rendering::RenderGraphModule {
// Is value type: false
// CS Name: UnityEngine.Rendering.RenderGraphModule.RenderGraphLogger
class CORDL_TYPE RenderGraphLogger : public ::System::Object {
public:
  // Declarations
  /// @brief Field m_CurrentBuilder, offset 0x18, size 0x8
  __declspec(property(get = __cordl_internal_get_m_CurrentBuilder, put = __cordl_internal_set_m_CurrentBuilder)) ::System::Text::StringBuilder* m_CurrentBuilder;

  /// @brief Field m_CurrentIndentation, offset 0x20, size 0x4
  __declspec(property(get = __cordl_internal_get_m_CurrentIndentation, put = __cordl_internal_set_m_CurrentIndentation)) int32_t m_CurrentIndentation;

  /// @brief Field m_LogMap, offset 0x10, size 0x8
  __declspec(property(get = __cordl_internal_get_m_LogMap, put = __cordl_internal_set_m_LogMap)) ::System::Collections::Generic::Dictionary_2<::StringW, ::System::Text::StringBuilder*>* m_LogMap;

  /// @brief Method DecrementIndentation, addr 0x6c27b3c, size 0x78, virtual false, abstract: false, final false
  inline void DecrementIndentation(int32_t value);

  /// @brief Method FlushLogs, addr 0x6c1a0ec, size 0x1e0, virtual false, abstract: false, final false
  inline void FlushLogs();

  /// @brief Method IncrementIndentation, addr 0x6c27a5c, size 0x74, virtual false, abstract: false, final false
  inline void IncrementIndentation(int32_t value);

  /// @brief Method Initialize, addr 0x6c1b874, size 0x100, virtual false, abstract: false, final false
  inline void Initialize(::StringW logName);

  /// @brief Method LogLine, addr 0x6c1e1b8, size 0x90, virtual false, abstract: false, final false
  inline void LogLine(::StringW format, /* [ParamArray] */ ::ArrayW<::System::Object*> args);

  static inline ::UnityEngine::Rendering::RenderGraphModule::RenderGraphLogger* New_ctor();

  constexpr ::System::Text::StringBuilder* const& __cordl_internal_get_m_CurrentBuilder() const;

  constexpr ::System::Text::StringBuilder*& __cordl_internal_get_m_CurrentBuilder();

  constexpr int32_t const& __cordl_internal_get_m_CurrentIndentation() const;

  constexpr int32_t& __cordl_internal_get_m_CurrentIndentation();

  constexpr ::System::Collections::Generic::Dictionary_2<::StringW, ::System::Text::StringBuilder*>* const& __cordl_internal_get_m_LogMap() const;

  constexpr ::System::Collections::Generic::Dictionary_2<::StringW, ::System::Text::StringBuilder*>*& __cordl_internal_get_m_LogMap();

  constexpr void __cordl_internal_set_m_CurrentBuilder(::System::Text::StringBuilder* value);

  constexpr void __cordl_internal_set_m_CurrentIndentation(int32_t value);

  constexpr void __cordl_internal_set_m_LogMap(::System::Collections::Generic::Dictionary_2<::StringW, ::System::Text::StringBuilder*>* value);

  /// @brief Method .ctor, addr 0x6c18fd4, size 0x98, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr RenderGraphLogger();

public:
  // Ctor Parameters [CppParam { name: "", ty: "RenderGraphLogger", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  RenderGraphLogger(RenderGraphLogger&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "RenderGraphLogger", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  RenderGraphLogger(RenderGraphLogger const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 9316 };

  /// @brief Field m_LogMap, offset: 0x10, size: 0x8, def value: None
  ::System::Collections::Generic::Dictionary_2<::StringW, ::System::Text::StringBuilder*>* ___m_LogMap;

  /// @brief Field m_CurrentBuilder, offset: 0x18, size: 0x8, def value: None
  ::System::Text::StringBuilder* ___m_CurrentBuilder;

  /// @brief Field m_CurrentIndentation, offset: 0x20, size: 0x4, def value: None
  int32_t ___m_CurrentIndentation;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::Rendering::RenderGraphModule::RenderGraphLogger, ___m_LogMap) == 0x10, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::RenderGraphModule::RenderGraphLogger, ___m_CurrentBuilder) == 0x18, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::RenderGraphModule::RenderGraphLogger, ___m_CurrentIndentation) == 0x20, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::Rendering::RenderGraphModule::RenderGraphLogger) == 0x28, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::Rendering::RenderGraphModule
