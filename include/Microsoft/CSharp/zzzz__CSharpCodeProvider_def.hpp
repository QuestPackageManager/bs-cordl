#pragma once
// IWYU pragma private; include "Microsoft/CSharp/CSharpCodeProvider.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "Microsoft/CSharp/zzzz__CodeDomProvider_def.hpp"
CORDL_MODULE_EXPORT(CSharpCodeProvider)
// Forward declare root types
namespace Microsoft::CSharp {
class CSharpCodeProvider;
}
// Write type traits
MARK_REF_T(::Microsoft::CSharp::CSharpCodeProvider*);
DEFINE_IL2CPP_CLASS(::Microsoft::CSharp::CSharpCodeProvider*, "Microsoft.CSharp", "CSharpCodeProvider");
// Dependencies Microsoft.CSharp.CodeDomProvider
namespace Microsoft::CSharp {
// Is value type: false
// CS Name: Microsoft.CSharp.CSharpCodeProvider
class CORDL_TYPE CSharpCodeProvider : public ::Microsoft::CSharp::CodeDomProvider {
public:
  // Declarations
  static inline ::Microsoft::CSharp::CSharpCodeProvider* New_ctor();

  /// @brief Method .ctor, addr 0x65ddc6c, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr CSharpCodeProvider();

public:
  // Ctor Parameters [CppParam { name: "", ty: "CSharpCodeProvider", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  CSharpCodeProvider(CSharpCodeProvider&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "CSharpCodeProvider", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  CSharpCodeProvider(CSharpCodeProvider const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 11208 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::Microsoft::CSharp::CSharpCodeProvider) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Microsoft::CSharp
