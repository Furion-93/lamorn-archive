// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 gDsoHandle[] __asm__("g_71017725E0");
extern u64 G_7101823EC0 __asm__("g_7101823EC0");
extern u8 G_71018272B0[] __asm__("g_71018272B0");
extern u8 G_71018BFD08[] __asm__("g_71018BFD08") __attribute__((aligned(8)));
void RegisterExitHandler(u64, void*, void*) __asm__("Fn_7100015B50");
void Advance(u64, void*, u64, void*) __asm__("Fn_7100085A70");
u64 Fn_710033F0D8(void*, u32) __asm__("Fn_710033F0D8");
Result Fn_710061577C(void*, void*, u32, u32, void*) __asm__("Fn_710061577C");
Result Fn_71007195F0(void*) __asm__("Fn_71007195F0");
u64 Fn_7100ACDE50(u64) __asm__("Fn_7100ACDE50");
u64 Fn_7100B34D00(u64, void*, u32) __asm__("Fn_7100B34D00");
u64 CEntityComponent_SendState(void*, u32, void*) __asm__("_ZN16CEntityComponent9SendStateEjP12StateContext");
u64 Fn___cxa_guard_acquire(void*) __asm__("__cxa_guard_acquire");
void Fn___cxa_guard_release(void*) __asm__("__cxa_guard_release");

struct ObjF27AD0 {
    u8 mPad00[0x1C];
    u8 mUnk1C;  // 0x1C
};

u64 Fn_7100F27AD0(ObjF27AD0* self, u8* a1) __asm__("Fn_7100F27AD0");

// 0x7100F27AD0
u64 Fn_7100F27AD0(ObjF27AD0* self, u8* a1) {
    alignas(8) u8 loc8[0xA8];
    u32 t0 = self->mUnk1C & 0xF8u;
    u64 m58;
    if (t0 != 0xD8u) {
        m58 = (u64)self;
    } else {
        u8 t1 = __atomic_load_n((u8*)(G_71018BFD08), __ATOMIC_ACQUIRE);
        if ((((u32)t1 >> 0) & 1) == 0) {
            u64 r0 = Fn___cxa_guard_acquire(G_71018BFD08);
            if ((u32)r0 != 0) {
                RegisterExitHandler(G_7101823EC0, G_71018272B0, gDsoHandle);
                Fn___cxa_guard_release(G_71018BFD08);
            }
        }
        new (loc8 + 0x68) Result(Fn_710061577C(self, (u8*)a1 + 0x38, 0xA388CCF8, 0x46033F8D, G_71018272B0));
        new (loc8) Result(Fn_71007195F0(loc8 + 0x68));
        u64 v2 = At<u64>(loc8, 0);
        u64 v3 = At<u64>(loc8, 0x8);
        u64 m47;
        if (v2 == v3) {
            u64 r5 = CEntityComponent_SendState(self, 0xC6C39EE1, a1);
            m47 = r5;
        } else {
            u64 m33;
            f32 l0 = 3.4028234663852886e+38f;
            u64 l1 = 0;
            for (;;) {
                u64 r6 = Fn_710033F0D8((u8*)a1 + 0x38, (u64)At<u32>(loc8, 0x60));
                u64 r7 = Fn_7100ACDE50(r6);
                f32 m24;
                u64 m25;
                if (r7 == 0) {
                    m24 = l0;
                    m25 = l1;
                } else {
                    f32 v5 = At<f32>(r7, 0xE8);
                    m24 = (v5 < l0) ? v5 : l0;
                    m25 = (v5 < l0) ? r7 : l1;
                }
                Advance(At<u64>(loc8, 0x10), loc8, At<u64>(loc8, 0x8), loc8 + 0x18);
                if (At<u64>(loc8, 0) != At<u64>(loc8, 0x8)) {
                    l0 = m24;
                    l1 = m25;
                    continue;
                }
                m33 = m25;
                break;
            }
            u64 m40;
            if (m33 == 0) {
                u64 r9 = CEntityComponent_SendState(self, 0xC6C39EE1, a1);
                m40 = r9;
            } else {
                u64 r10 = Fn_7100B34D00(m33, a1, 0);
                m40 = r10;
            }
            m47 = m40;
        }
        m58 = m47;
    }
    return m58;
}
