// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 G_71012361A0[] __asm__("g_71012361A0");
extern u8 kNoParam[] __asm__("g_71013CE3C0");
u64 Fn_710036306C(u64) __asm__("Fn_710036306C");
void Fn_710046C530(void*, void*, void*, u64) __asm__("Fn_710046C530");
void Fn_710046C630(void*, void*) __asm__("_ZN9HitDamageaSEOS_");
u64 Fn_71009C7B5C(u64) __asm__("Fn_71009C7B5C");
Result Fn_71009C7B74(u64, u64, void*) __asm__("Fn_71009C7B74");
void DestroyObject349F3C(void*) __asm__("_ZN2b512Object349F3CD2Ev");

struct ObjCC6074 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0xC48];
    u64 mUnkC80;  // 0xC80
};

u64 InitCC6074(ObjCC6074* self, u64 a1);

// 0x7100CC6074
u64 InitCC6074(ObjCC6074* self, u64 a1) {
    alignas(8) u8 loc8[0xBB8];
    alignas(8) u8 loc0[0x8];
    u8* v0 = (u8*)self->mUnk30;
    Fn_710046C530(loc8, v0 + 0x300, self, (u64)(Fn_710036306C(a1)));
    Fn_710046C630((u8*)self + 0x80, loc8);
    DestroyObject349F3C(loc8);
    u64 r4 = Fn_71009C7B5C(a1);
    u8* v1 = (u8*)self->mUnk20;
    u64 t0;
    if (v1 != 0) {
        t0 = (u64)(v1 + 0x18);
    } else {
        t0 = (u64)kNoParam;
    }
    At<void*>(loc8, 0) = self;
    At<void*>(loc8, 0x8) = G_71012361A0;
    u32 v2 = At<u32>(t0, 0);
    At<u64>(loc8, 0x10) = 0;
    At<u64>(loc8, 0x18) = 0;
    new (loc0) Result(Fn_71009C7B74(r4, (u64)v2, loc8));
    u64 v3 = At<u64>(loc0, 0);
    At<u64>(loc0, 0) = 0;
    u64 v4 = self->mUnkC80;
    u64 m7;
    if ((u8*)v4 != (u8*)v3) {
        self->mUnkC80 = v3;  // cold
        u64 m6;  // cold
        if (v4 == 0) {  // cold
            m6 = v4;
        } else {
            ((void (*)(u64))VtableEntry(v4, 0x8))(v4);  // cold
            u64 v7 = At<u64>(loc0, 0);  // cold
            u64 m4;  // cold
            if (v7 == 0) {  // cold
                m4 = v7;
            } else {
                At<u64>(loc0, 0) = 0;  // cold
                u64 r7 = ((u64 (*)(u64))VtableEntry(v7, 0x8))(v7);  // cold
                m4 = r7;  // cold
            }
            m6 = m4;
        }
        m7 = m6;
    } else {
        m7 = v4;
    }
    return m7;
}
