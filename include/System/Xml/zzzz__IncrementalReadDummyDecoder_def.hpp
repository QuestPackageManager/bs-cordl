#pragma once
// IWYU pragma private; include "System/Xml/IncrementalReadDummyDecoder.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/Xml/zzzz__IncrementalReadDecoder_def.hpp"
#include "beatsaber-hook/arrayw.hpp"
#include "beatsaber-hook/stringw.hpp"
#include <cstdint>
CORDL_MODULE_EXPORT(IncrementalReadDummyDecoder)
namespace System {
class Array;
}
// Forward declare root types
namespace System::Xml {
class IncrementalReadDummyDecoder;
}
// Write type traits
MARK_REF_T(::System::Xml::IncrementalReadDummyDecoder*);
DEFINE_IL2CPP_CLASS(::System::Xml::IncrementalReadDummyDecoder*, "System.Xml", "IncrementalReadDummyDecoder");
// Dependencies System.Xml.IncrementalReadDecoder
namespace System::Xml {
// Is value type: false
// CS Name: System.Xml.IncrementalReadDummyDecoder
class CORDL_TYPE IncrementalReadDummyDecoder : public ::System::Xml::IncrementalReadDecoder {
public:
  // Declarations
  __declspec(property(get = get_DecodedCount)) int32_t DecodedCount;

  __declspec(property(get = get_IsFull)) bool IsFull;

  /// @brief Method Decode, addr 0x65fdae4, size 0x8, virtual true, abstract: false, final false
  inline int32_t Decode(::ArrayW<char16_t> chars, int32_t startPos, int32_t len);

  /// @brief Method Decode, addr 0x65fdaec, size 0x8, virtual true, abstract: false, final false
  inline int32_t Decode(::StringW str, int32_t startPos, int32_t len);

  static inline ::System::Xml::IncrementalReadDummyDecoder* New_ctor();

  /// @brief Method Reset, addr 0x65fdaf4, size 0x4, virtual true, abstract: false, final false
  inline void Reset();

  /// @brief Method SetNextOutputBuffer, addr 0x65fdae0, size 0x4, virtual true, abstract: false, final false
  inline void SetNextOutputBuffer(::System::Array* array, int32_t offset, int32_t len);

  /// @brief Method .ctor, addr 0x65fdaf8, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

  /// @brief Method get_DecodedCount, addr 0x65fdad0, size 0x8, virtual true, abstract: false, final false
  inline int32_t get_DecodedCount();

  /// @brief Method get_IsFull, addr 0x65fdad8, size 0x8, virtual true, abstract: false, final false
  inline bool get_IsFull();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr IncrementalReadDummyDecoder();

public:
  // Ctor Parameters [CppParam { name: "", ty: "IncrementalReadDummyDecoder", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  IncrementalReadDummyDecoder(IncrementalReadDummyDecoder&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "IncrementalReadDummyDecoder", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  IncrementalReadDummyDecoder(IncrementalReadDummyDecoder const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 11255 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::System::Xml::IncrementalReadDummyDecoder) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System::Xml
