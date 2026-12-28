#pragma once
// IWYU pragma private; include "GlobalNamespace/BurstSliderSpawner.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__MulticastDelegate_def.hpp"
#include "System/zzzz__Object_def.hpp"
#include <cmath>
CORDL_MODULE_EXPORT(BurstSliderSpawner)
namespace GlobalNamespace {
class BurstSliderSpawner_ProcessNoteDataDelegate;
}
namespace GlobalNamespace {
class NoteData;
}
namespace GlobalNamespace {
struct NoteSpawnData;
}
namespace GlobalNamespace {
class SliderData;
}
namespace GlobalNamespace {
struct SliderSpawnData;
}
namespace GlobalNamespace {
class VariableMovementDataProvider;
}
namespace System {
class AsyncCallback;
}
namespace System {
class IAsyncResult;
}
namespace System {
struct IntPtr;
}
namespace System {
class Object;
}
namespace UnityEngine {
struct Vector2;
}
// Forward declare root types
namespace GlobalNamespace {
class BurstSliderSpawner;
}
namespace GlobalNamespace {
class BurstSliderSpawner_ProcessNoteDataDelegate;
}
// Write type traits
MARK_REF_T(::GlobalNamespace::BurstSliderSpawner*);
MARK_REF_T(::GlobalNamespace::BurstSliderSpawner_ProcessNoteDataDelegate*);
DEFINE_IL2CPP_CLASS(::GlobalNamespace::BurstSliderSpawner*, "", "BurstSliderSpawner");
DEFINE_IL2CPP_CLASS(::GlobalNamespace::BurstSliderSpawner_ProcessNoteDataDelegate*, "", "BurstSliderSpawner/ProcessNoteDataDelegate");
// Dependencies System.MulticastDelegate
namespace GlobalNamespace {
// Is value type: false
// CS Name: BurstSliderSpawner/ProcessNoteDataDelegate
class CORDL_TYPE BurstSliderSpawner_ProcessNoteDataDelegate : public ::System::MulticastDelegate {
public:
  // Declarations
  /// @brief Method BeginInvoke, addr 0x5d03300, size 0xb4, virtual true, abstract: false, final false
  inline ::System::IAsyncResult* BeginInvoke(::GlobalNamespace::NoteData* noteData, /* [IsReadOnly] */ ::by_ref<::GlobalNamespace::NoteSpawnData const> noteSpawnData, bool forceIsFirstNote,
                                             ::System::AsyncCallback* callback, ::System::Object* object);

  /// @brief Method EndInvoke, addr 0x5d033b4, size 0xc, virtual true, abstract: false, final false
  inline void EndInvoke(/* [IsReadOnly] */ ::by_ref<::GlobalNamespace::NoteSpawnData const> noteSpawnData, ::System::IAsyncResult* result);

  /// @brief Method Invoke, addr 0x5d032ec, size 0x14, virtual true, abstract: false, final false
  inline void Invoke(::GlobalNamespace::NoteData* noteData, /* [IsReadOnly] */ ::by_ref<::GlobalNamespace::NoteSpawnData const> noteSpawnData, bool forceIsFirstNote);

  static inline ::GlobalNamespace::BurstSliderSpawner_ProcessNoteDataDelegate* New_ctor(::System::Object* object, ::System::IntPtr method);

  /// @brief Method .ctor, addr 0x5d031a4, size 0x148, virtual false, abstract: false, final false
  inline void _ctor(::System::Object* object, ::System::IntPtr method);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr BurstSliderSpawner_ProcessNoteDataDelegate();

public:
  // Ctor Parameters [CppParam { name: "", ty: "BurstSliderSpawner_ProcessNoteDataDelegate", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  BurstSliderSpawner_ProcessNoteDataDelegate(BurstSliderSpawner_ProcessNoteDataDelegate&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "BurstSliderSpawner_ProcessNoteDataDelegate", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  BurstSliderSpawner_ProcessNoteDataDelegate(BurstSliderSpawner_ProcessNoteDataDelegate const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 5750 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::GlobalNamespace::BurstSliderSpawner_ProcessNoteDataDelegate) == 0x80, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
// Dependencies System.Object
namespace GlobalNamespace {
// Is value type: false
// CS Name: BurstSliderSpawner
class CORDL_TYPE BurstSliderSpawner : public ::System::Object {
public:
  // Declarations
  using ProcessNoteDataDelegate = ::GlobalNamespace::BurstSliderSpawner_ProcessNoteDataDelegate;

  /// @brief Method BezierCurve, addr 0x5d02cd0, size 0x8c, virtual false, abstract: false, final false
  static inline void BezierCurve(::UnityEngine::Vector2 p0, ::UnityEngine::Vector2 p1, ::UnityEngine::Vector2 p2, float_t t, ::by_ref<::UnityEngine::Vector2> pos,
                                 ::by_ref<::UnityEngine::Vector2> tangent);

  /// @brief Method ProcessSliderData, addr 0x5d02d5c, size 0x40c, virtual false, abstract: false, final false
  static inline void ProcessSliderData(::GlobalNamespace::SliderData* sliderData, /* [IsReadOnly] */ ::by_ref<::GlobalNamespace::SliderSpawnData const> sliderSpawnData, bool forceIsFirstNote,
                                       ::GlobalNamespace::VariableMovementDataProvider* variableMovementDataProvider, ::GlobalNamespace::BurstSliderSpawner_ProcessNoteDataDelegate* processNoteData);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr BurstSliderSpawner();

public:
  // Ctor Parameters [CppParam { name: "", ty: "BurstSliderSpawner", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  BurstSliderSpawner(BurstSliderSpawner&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "BurstSliderSpawner", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  BurstSliderSpawner(BurstSliderSpawner const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 5751 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::GlobalNamespace::BurstSliderSpawner) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
