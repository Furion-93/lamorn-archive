// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 kUnitScale[] __asm__("g_71013CB16C");
extern u8 G_71013D64BC[] __asm__("g_71013D64BC");
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
void Fn_710033BB38(void*, u64) __asm__("Fn_710033BB38");
void Fn_7100379748(void*, void*) __asm__("Fn_7100379748");
void Fn_71007D7668(u64, void*, void*, void*, void*, void*, void*) __asm__("Fn_71007D7668");
Result Fn_71007D7710(void*) __asm__("Fn_71007D7710");
void DestroySharedPtrSmallArray(void*) __asm__("_Z26DestroySharedPtrSmallArrayP19SharedPtrSmallArray");
void Free(u64) __asm__("_Z4FreePv");
void KeyRefSet541A50_Clear(void*) __asm__("_ZN15KeyRefSet541A505ClearEv");
Result TranslationMatrix(u64) __asm__("_Z17TranslationMatrixRK5Vec3f");

struct Obj7D74D4;

u32 Init7D74D4(Obj7D74D4* self, u64 a1);

// 0x71007D74D4
u32 Init7D74D4(Obj7D74D4* self, u64 a1) {
    alignas(16) u8 loc40[0x270];
    alignas(16) u8 loc30[0x10];
    alignas(16) u8 loc0[0x30];
    At<u32>(loc40, 0x48) = 0;
    u8* t0 = (u8*)((u64)(self) + 0x6F0268ull);
    u8* v0 = At<u8*>(t0, 0);
    At<u8>(loc40, 0x4C) = 0;
    At<u32>(loc40, 0x50) = 0;
    At<u64>(loc40, 0x258) = 0;
    At<u64>(loc40, 0x260) = 0;
    u64 v1 = At<u64>(v0, 0x7B0);
    At<void*>(loc40, 0x268) = (loc40 + 0x54);
    At<u32>(loc40, 0) = 0;
    At<u8>(loc40, 0x4) = 0;
    At<u32>(loc40, 0x8) = 0;
    At<u64>(loc40, 0x38) = 0;
    At<u64>(loc40, 0x40) = FloatPair(0.0f, 1.0f);
    At<void*>(loc40, 0x30) = (loc40 + 0x10);
    At<u64>(loc40, 0x20) = 0;
    At<u64>(loc40, 0x28) = 0;
    KeyRefSet541A50_Clear(loc40);
    Fn_710033BB38(loc40, 1);
    new (loc30) Result(Fn_71007D7710(loc40 + 0x38));
    u64 v2 = At<u64>(loc30, 0);
    u64 v3 = At<u64>(loc30, 0x8);
    u64 v4 = (u64)Got_7101822E08;
    At<u64>(loc0, 0) = v2;
    At<u64>(loc0, 0x8) = v3;
    At<u64>(loc30, 0) = 0;
    At<u64>(loc30, 0x8) = v4;
    ADD_REF_COUNT(v4);
    Fn_7100379748(loc40, loc0);
    u8* v5 = At<u8*>(loc0, 0x8);
    u32 m3;
    for (;;) {
        u32 t5 = __atomic_load_n(&At<u32>(v5, 0x8), __ATOMIC_ACQUIRE);
        u32 t6 = t5 - 1;
        u32 t7 = t5;
        u32 t8 = (u32)!__atomic_compare_exchange_n(&At<u32>(v5, 0x8), &t7, t6, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t8 != 0) {
            continue;
        }
        m3 = t6;
        break;
    }
    if ((s32)m3 <= 0) {
        u64 v6 = At<u64>(loc0, 0x8);
        ((void (*)(u64))(At<u64>(At<u8*>(v6, 0), 0x8)))(v6);
    }
    u8* v9 = At<u8*>(loc30, 0x8);
    u32 m7;
    for (;;) {
        u32 t9 = __atomic_load_n(&At<u32>(v9, 0x8), __ATOMIC_ACQUIRE);
        u32 t10 = t9 - 1;
        u32 t11 = t9;
        u32 t12 = (u32)!__atomic_compare_exchange_n(&At<u32>(v9, 0x8), &t11, t10, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t12 != 0) {
            continue;
        }
        m7 = t10;
        break;
    }
    if ((s32)m7 <= 0) {
        u64 v10 = At<u64>(loc30, 0x8);
        ((void (*)(u64))(At<u64>(At<u8*>(v10, 0), 0x8)))(v10);
    }
    new (loc0) Result(TranslationMatrix(a1));
    Fn_71007D7668(v1, self, G_71013D64BC, loc40, loc0, kUnitScale, loc40 + 0x48);
    u32 t13 = (u32)((At<u32>(loc40, 0x48) != 0) ? 1 : 0);
    DestroySharedPtrSmallArray(loc40);
    Free(At<u64>(loc40, 0x260));
    return t13;
}
