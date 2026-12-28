#pragma once
// IWYU pragma private; include "System/Data/Operators.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
#include "beatsaber-hook/arrayw.hpp"
#include "beatsaber-hook/stringw.hpp"
#include <cstdint>
CORDL_MODULE_EXPORT(Operators)
// Forward declare root types
namespace System::Data {
class Operators;
}
// Write type traits
MARK_REF_T(::System::Data::Operators*);
DEFINE_IL2CPP_CLASS(::System::Data::Operators*, "System.Data", "Operators");
// Dependencies System.Object
namespace System::Data {
// Is value type: false
// CS Name: System.Data.Operators
class CORDL_TYPE Operators : public ::System::Object {
public:
  // Declarations
  /// @brief Field s_looks, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF_s_looks, put = setStaticF_s_looks)) ::ArrayW<::StringW> s_looks;

  /// @brief Field s_priority, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF_s_priority, put = setStaticF_s_priority)) ::ArrayW<int32_t> s_priority;

  /// @brief Method IsArithmetical, addr 0x6484580, size 0x1c, virtual false, abstract: false, final false
  static inline bool IsArithmetical(int32_t op);

  /// @brief Method IsLogical, addr 0x648459c, size 0x20, virtual false, abstract: false, final false
  static inline bool IsLogical(int32_t op);

  /// @brief Method IsRelational, addr 0x64845bc, size 0x10, virtual false, abstract: false, final false
  static inline bool IsRelational(int32_t op);

  /// @brief Method Priority, addr 0x64845cc, size 0xb0, virtual false, abstract: false, final false
  static inline int32_t Priority(int32_t op);

  /// @brief Method ToString, addr 0x648467c, size 0xcc, virtual false, abstract: false, final false
  static inline ::StringW ToString(int32_t op);

  static inline ::ArrayW<::StringW> getStaticF_s_looks();

  static inline ::ArrayW<int32_t> getStaticF_s_priority();

  static inline void setStaticF_s_looks(::ArrayW<::StringW> value);

  static inline void setStaticF_s_priority(::ArrayW<int32_t> value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr Operators();

public:
  // Ctor Parameters [CppParam { name: "", ty: "Operators", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  Operators(Operators&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "Operators", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  Operators(Operators const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 14072 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::System::Data::Operators) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System::Data
