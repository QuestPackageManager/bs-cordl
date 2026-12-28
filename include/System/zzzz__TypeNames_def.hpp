#pragma once
// IWYU pragma private; include "System/TypeNames.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
#include "beatsaber-hook/stringw.hpp"
#include <cstdint>
CORDL_MODULE_EXPORT(TypeNames)
namespace System {
template <typename T> class IEquatable_1;
}
namespace System {
class Object;
}
namespace System {
class TypeName;
}
namespace System {
class TypeNames_ATypeName;
}
// Forward declare root types
namespace System {
class TypeNames;
}
namespace System {
class TypeNames_ATypeName;
}
// Write type traits
MARK_REF_T(::System::TypeNames*);
MARK_REF_T(::System::TypeNames_ATypeName*);
DEFINE_IL2CPP_CLASS(::System::TypeNames*, "System", "TypeNames");
DEFINE_IL2CPP_CLASS(::System::TypeNames_ATypeName*, "System", "TypeNames/ATypeName");
// Dependencies System.Object
namespace System {
// Is value type: false
// CS Name: System.TypeNames/ATypeName
class CORDL_TYPE TypeNames_ATypeName : public ::System::Object {
public:
  // Declarations
  __declspec(property(get = get_DisplayName)) ::StringW DisplayName;

  /// @brief Convert operator to "::System::IEquatable_1<::System::TypeName*>"
  constexpr operator ::System::IEquatable_1<::System::TypeName*>*() noexcept;

  /// @brief Convert operator to "::System::TypeName"
  constexpr operator ::System::TypeName*() noexcept;

  /// @brief Method Equals, addr 0x60dc0fc, size 0x64, virtual true, abstract: false, final false
  inline bool Equals(::System::Object* other);

  /// @brief Method Equals, addr 0x60dbff8, size 0xdc, virtual true, abstract: false, final true
  inline bool Equals(::System::TypeName* other);

  /// @brief Method GetHashCode, addr 0x60dc0d4, size 0x28, virtual true, abstract: false, final false
  inline int32_t GetHashCode();

  static inline ::System::TypeNames_ATypeName* New_ctor();

  /// @brief Method .ctor, addr 0x60dc160, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

  /// @brief Method get_DisplayName, addr 0x0, size 0xffffffffffffffff, virtual true, abstract: true, final false
  inline ::StringW get_DisplayName();

  /// @brief Convert to "::System::IEquatable_1<::System::TypeName*>"
  constexpr ::System::IEquatable_1<::System::TypeName*>* i___System__IEquatable_1___System__TypeName__() noexcept;

  /// @brief Convert to "::System::TypeName"
  constexpr ::System::TypeName* i___System__TypeName() noexcept;

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr TypeNames_ATypeName();

public:
  // Ctor Parameters [CppParam { name: "", ty: "TypeNames_ATypeName", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  TypeNames_ATypeName(TypeNames_ATypeName&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "TypeNames_ATypeName", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  TypeNames_ATypeName(TypeNames_ATypeName const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 2639 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::System::TypeNames_ATypeName) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System
// Dependencies System.Object
namespace System {
// Is value type: false
// CS Name: System.TypeNames
class CORDL_TYPE TypeNames : public ::System::Object {
public:
  // Declarations
  using ATypeName = ::System::TypeNames_ATypeName;

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr TypeNames();

public:
  // Ctor Parameters [CppParam { name: "", ty: "TypeNames", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  TypeNames(TypeNames&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "TypeNames", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  TypeNames(TypeNames const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 2640 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::System::TypeNames) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System
