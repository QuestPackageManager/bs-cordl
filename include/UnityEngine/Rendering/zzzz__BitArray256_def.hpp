#pragma once
// IWYU pragma private; include "UnityEngine/Rendering/BitArray256.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "beatsaber-hook/stringw.hpp"
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(BitArray256)
namespace System::Collections::Generic {
template <typename T> class IEnumerable_1;
}
namespace System {
class Object;
}
namespace UnityEngine::Rendering {
class IBitArray;
}
// Forward declare root types
namespace UnityEngine::Rendering {
struct BitArray256;
}
// Write type traits
MARK_VAL_T(::UnityEngine::Rendering::BitArray256);
DEFINE_IL2CPP_CLASS(::UnityEngine::Rendering::BitArray256, "UnityEngine.Rendering", "BitArray256");
// [DefaultMember("Item")]
// [DebuggerDisplay("{this.GetType().Name} {humanizedData}")]
// Dependencies
namespace UnityEngine::Rendering {
// Is value type: true
// CS Name: UnityEngine.Rendering.BitArray256
struct CORDL_TYPE BitArray256 {
public:
  // Declarations
  __declspec(property(get = get_Item, put = set_Item)) bool Item[];

  __declspec(property(get = get_allFalse)) bool allFalse;

  __declspec(property(get = get_allTrue)) bool allTrue;

  __declspec(property(get = get_capacity)) uint32_t capacity;

  __declspec(property(get = get_humanizedData)) ::StringW humanizedData;

  /// @brief Convert operator to "::UnityEngine::Rendering::IBitArray"
  constexpr operator ::UnityEngine::Rendering::IBitArray*();

  /// @brief Method BitAnd, addr 0x6bf8c6c, size 0xa4, virtual true, abstract: false, final true
  inline ::UnityEngine::Rendering::IBitArray* BitAnd(::UnityEngine::Rendering::IBitArray* other);

  /// @brief Method BitNot, addr 0x6bf8db4, size 0x68, virtual true, abstract: false, final true
  inline ::UnityEngine::Rendering::IBitArray* BitNot();

  /// @brief Method BitOr, addr 0x6bf8d10, size 0xa4, virtual true, abstract: false, final true
  inline ::UnityEngine::Rendering::IBitArray* BitOr(::UnityEngine::Rendering::IBitArray* other);

  /// @brief Method Equals, addr 0x6bf8eb4, size 0xac, virtual true, abstract: false, final false
  inline bool Equals(::System::Object* obj);

  /// @brief Method GetHashCode, addr 0x6bf8f60, size 0x48, virtual true, abstract: false, final false
  inline int32_t GetHashCode();

  /// @brief Method .ctor, addr 0x6bf8b08, size 0x120, virtual false, abstract: false, final false
  inline void _ctor(::System::Collections::Generic::IEnumerable_1<uint32_t>* bitIndexTrue);

  /// @brief Method .ctor, addr 0x6bf8afc, size 0xc, virtual false, abstract: false, final false
  inline void _ctor(uint64_t initValue1, uint64_t initValue2, uint64_t initValue3, uint64_t initValue4);

  /// @brief Method get_Item, addr 0x6bf89b4, size 0x44, virtual true, abstract: false, final true
  inline bool get_Item(uint32_t index);

  /// @brief Method get_allFalse, addr 0x6bf856c, size 0x30, virtual true, abstract: false, final true
  inline bool get_allFalse();

  /// @brief Method get_allTrue, addr 0x6bf859c, size 0x3c, virtual true, abstract: false, final true
  inline bool get_allTrue();

  /// @brief Method get_capacity, addr 0x6bf8564, size 0x8, virtual true, abstract: false, final true
  inline uint32_t get_capacity();

  /// @brief Method get_humanizedData, addr 0x6bf85d8, size 0x3dc, virtual true, abstract: false, final true
  inline ::StringW get_humanizedData();

  /// @brief Convert to "::UnityEngine::Rendering::IBitArray"
  constexpr ::UnityEngine::Rendering::IBitArray* i___UnityEngine__Rendering__IBitArray();

  /// @brief Method op_BitwiseAnd, addr 0x6bf8c54, size 0x18, virtual false, abstract: false, final false
  static inline ::UnityEngine::Rendering::BitArray256 op_BitwiseAnd(::UnityEngine::Rendering::BitArray256 a, ::UnityEngine::Rendering::BitArray256 b);

  /// @brief Method op_BitwiseOr, addr 0x6bf8c3c, size 0x18, virtual false, abstract: false, final false
  static inline ::UnityEngine::Rendering::BitArray256 op_BitwiseOr(::UnityEngine::Rendering::BitArray256 a, ::UnityEngine::Rendering::BitArray256 b);

  /// @brief Method op_Equality, addr 0x6bf8e1c, size 0x4c, virtual false, abstract: false, final false
  static inline bool op_Equality(::UnityEngine::Rendering::BitArray256 a, ::UnityEngine::Rendering::BitArray256 b);

  /// @brief Method op_Inequality, addr 0x6bf8e68, size 0x4c, virtual false, abstract: false, final false
  static inline bool op_Inequality(::UnityEngine::Rendering::BitArray256 a, ::UnityEngine::Rendering::BitArray256 b);

  /// @brief Method op_OnesComplement, addr 0x6bf8c28, size 0x14, virtual false, abstract: false, final false
  static inline ::UnityEngine::Rendering::BitArray256 op_OnesComplement(::UnityEngine::Rendering::BitArray256 a);

  /// @brief Method set_Item, addr 0x6bf8a34, size 0x20, virtual true, abstract: false, final true
  inline void set_Item(uint32_t index, bool value);

  // Ctor Parameters []
  // @brief default ctor
  constexpr BitArray256();

  // Ctor Parameters [CppParam { name: "data1", ty: "uint64_t", modifiers: "", def_value: None, comment: None }, CppParam { name: "data2", ty: "uint64_t", modifiers: "", def_value: None, comment: None
  // }, CppParam { name: "data3", ty: "uint64_t", modifiers: "", def_value: None, comment: None }, CppParam { name: "data4", ty: "uint64_t", modifiers: "", def_value: None, comment: None }]
  constexpr BitArray256(uint64_t data1, uint64_t data2, uint64_t data3, uint64_t data4) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 9146 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x20 };

  /// [SerializeField]
  /// @brief Field data1, offset: 0x0, size: 0x8, def value: None
  uint64_t data1;

  /// [SerializeField]
  /// @brief Field data2, offset: 0x8, size: 0x8, def value: None
  uint64_t data2;

  /// [SerializeField]
  /// @brief Field data3, offset: 0x10, size: 0x8, def value: None
  uint64_t data3;

  /// [SerializeField]
  /// @brief Field data4, offset: 0x18, size: 0x8, def value: None
  uint64_t data4;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::Rendering::BitArray256, data1) == 0x0, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::BitArray256, data2) == 0x8, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::BitArray256, data3) == 0x10, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::BitArray256, data4) == 0x18, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::Rendering::BitArray256) == 0x20, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::Rendering
