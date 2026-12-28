#pragma once
// IWYU pragma private; include "ENet/ArrayPool.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__IntPtr_def.hpp"
#include "System/zzzz__Object_def.hpp"
#include "beatsaber-hook/arrayw.hpp"
#include <cstdint>
CORDL_MODULE_EXPORT(ArrayPool)
namespace System {
struct IntPtr;
}
// Forward declare root types
namespace ENet {
class ArrayPool;
}
// Write type traits
MARK_REF_T(::ENet::ArrayPool*);
DEFINE_IL2CPP_CLASS(::ENet::ArrayPool*, "ENet", "ArrayPool");
// Dependencies System.IntPtr, System.Object
namespace ENet {
// Is value type: false
// CS Name: ENet.ArrayPool
class CORDL_TYPE ArrayPool : public ::System::Object {
public:
  // Declarations
  /// @brief Field byteBuffer, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF_byteBuffer, put = setStaticF_byteBuffer)) ::ArrayW<uint8_t> byteBuffer;

  /// @brief Field pointerBuffer, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF_pointerBuffer, put = setStaticF_pointerBuffer)) ::ArrayW<::System::IntPtr> pointerBuffer;

  /// @brief Method GetByteBuffer, addr 0x5cc8ad8, size 0x108, virtual false, abstract: false, final false
  static inline ::ArrayW<uint8_t> GetByteBuffer();

  /// @brief Method GetPointerBuffer, addr 0x5cc8be0, size 0x108, virtual false, abstract: false, final false
  static inline ::ArrayW<::System::IntPtr> GetPointerBuffer();

  static inline ::ArrayW<uint8_t> getStaticF_byteBuffer();

  static inline ::ArrayW<::System::IntPtr> getStaticF_pointerBuffer();

  static inline void setStaticF_byteBuffer(::ArrayW<uint8_t> value);

  static inline void setStaticF_pointerBuffer(::ArrayW<::System::IntPtr> value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr ArrayPool();

public:
  // Ctor Parameters [CppParam { name: "", ty: "ArrayPool", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  ArrayPool(ArrayPool&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "ArrayPool", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  ArrayPool(ArrayPool const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 22461 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::ENet::ArrayPool) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace ENet
