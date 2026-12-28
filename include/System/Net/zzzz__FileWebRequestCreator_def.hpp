#pragma once
// IWYU pragma private; include "System/Net/FileWebRequestCreator.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
CORDL_MODULE_EXPORT(FileWebRequestCreator)
namespace System::Net {
class IWebRequestCreate;
}
namespace System::Net {
class WebRequest;
}
namespace System {
class Uri;
}
// Forward declare root types
namespace System::Net {
class FileWebRequestCreator;
}
// Write type traits
MARK_REF_T(::System::Net::FileWebRequestCreator*);
DEFINE_IL2CPP_CLASS(::System::Net::FileWebRequestCreator*, "System.Net", "FileWebRequestCreator");
// Dependencies System.Object
namespace System::Net {
// Is value type: false
// CS Name: System.Net.FileWebRequestCreator
class CORDL_TYPE FileWebRequestCreator : public ::System::Object {
public:
  // Declarations
  /// @brief Convert operator to "::System::Net::IWebRequestCreate"
  constexpr operator ::System::Net::IWebRequestCreate*() noexcept;

  /// @brief Method Create, addr 0x68706f0, size 0x5c, virtual true, abstract: false, final true
  inline ::System::Net::WebRequest* Create(::System::Uri* uri);

  static inline ::System::Net::FileWebRequestCreator* New_ctor();

  /// @brief Method .ctor, addr 0x68706ec, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

  /// @brief Convert to "::System::Net::IWebRequestCreate"
  constexpr ::System::Net::IWebRequestCreate* i___System__Net__IWebRequestCreate() noexcept;

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr FileWebRequestCreator();

public:
  // Ctor Parameters [CppParam { name: "", ty: "FileWebRequestCreator", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  FileWebRequestCreator(FileWebRequestCreator&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "FileWebRequestCreator", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  FileWebRequestCreator(FileWebRequestCreator const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 12498 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::System::Net::FileWebRequestCreator) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System::Net
