#pragma once
// IWYU pragma private; include "Zenject/ProfileBlock.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
#include "beatsaber-hook/stringw.hpp"
CORDL_MODULE_EXPORT(ProfileBlock)
namespace System::Text::RegularExpressions {
class Regex;
}
namespace System {
class IDisposable;
}
namespace System {
class Object;
}
// Forward declare root types
namespace Zenject {
class ProfileBlock;
}
// Write type traits
MARK_REF_T(::Zenject::ProfileBlock*);
DEFINE_IL2CPP_CLASS(::Zenject::ProfileBlock*, "Zenject", "ProfileBlock");
// [NoReflectionBaking]
// Dependencies System.Object
namespace Zenject {
// Is value type: false
// CS Name: Zenject.ProfileBlock
class CORDL_TYPE ProfileBlock : public ::System::Object {
public:
  // Declarations
  /// @brief Field <ProfilePattern>k__BackingField, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF__ProfilePattern_k__BackingField, put = setStaticF__ProfilePattern_k__BackingField)) ::System::Text::RegularExpressions::Regex* _ProfilePattern_k__BackingField;

  /// @brief Convert operator to "::System::IDisposable"
  constexpr operator ::System::IDisposable*() noexcept;

  /// @brief Method Dispose, addr 0x735eedc, size 0x4, virtual true, abstract: false, final true
  inline void Dispose();

  static inline ::Zenject::ProfileBlock* New_ctor(::StringW sampleName);

  static inline ::Zenject::ProfileBlock* New_ctor(::StringW sampleName, bool rootBlock);

  /// @brief Method Start, addr 0x735eebc, size 0x8, virtual false, abstract: false, final false
  static inline ::Zenject::ProfileBlock* Start();

  /// @brief Method Start, addr 0x735eed4, size 0x8, virtual false, abstract: false, final false
  static inline ::Zenject::ProfileBlock* Start(::StringW sampleName);

  /// @brief Method Start, addr 0x735eecc, size 0x8, virtual false, abstract: false, final false
  static inline ::Zenject::ProfileBlock* Start(::StringW sampleNameFormat, ::System::Object* obj);

  /// @brief Method Start, addr 0x735eec4, size 0x8, virtual false, abstract: false, final false
  static inline ::Zenject::ProfileBlock* Start(::StringW sampleNameFormat, ::System::Object* obj1, ::System::Object* obj2);

  /// @brief Method .ctor, addr 0x735ee1c, size 0x4, virtual false, abstract: false, final false
  inline void _ctor(::StringW sampleName);

  /// @brief Method .ctor, addr 0x735ee18, size 0x4, virtual false, abstract: false, final false
  inline void _ctor(::StringW sampleName, bool rootBlock);

  static inline ::System::Text::RegularExpressions::Regex* getStaticF__ProfilePattern_k__BackingField();

  /// [CompilerGenerated]
  /// @brief Method get_ProfilePattern, addr 0x735ee20, size 0x4c, virtual false, abstract: false, final false
  static inline ::System::Text::RegularExpressions::Regex* get_ProfilePattern();

  /// @brief Convert to "::System::IDisposable"
  constexpr ::System::IDisposable* i___System__IDisposable() noexcept;

  static inline void setStaticF__ProfilePattern_k__BackingField(::System::Text::RegularExpressions::Regex* value);

  /// [CompilerGenerated]
  /// @brief Method set_ProfilePattern, addr 0x735ee6c, size 0x50, virtual false, abstract: false, final false
  static inline void set_ProfilePattern(::System::Text::RegularExpressions::Regex* value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr ProfileBlock();

public:
  // Ctor Parameters [CppParam { name: "", ty: "ProfileBlock", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  ProfileBlock(ProfileBlock&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "ProfileBlock", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  ProfileBlock(ProfileBlock const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 15727 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::Zenject::ProfileBlock) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Zenject
