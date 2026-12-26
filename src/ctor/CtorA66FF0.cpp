// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_71017BF900[] __asm__("g_71017BF900");
extern u8 Vtable_71017F3AB0[] __asm__("g_71017F3AB0");
u64 FindLinkedKind5ADAFC(u64, u64) __asm__("_Z20FindLinkedKind5ADAFCP17HandleOwner5ADAFCP11EntityWorld");

struct ObjA66FF0 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0xB8];
    u32 mUnkE0;  // 0xE0
    u8 mPadE4[0xFC];
    u32 mUnk1E0;  // 0x1E0
    u8 mPad1E4[0x1AC];
    u64 mUnk390;  // 0x390
};

u32 Fn_7100A66FF0(ObjA66FF0* self, u64 a1) __asm__("Fn_7100A66FF0");

// 0x7100A66FF0
u32 Fn_7100A66FF0(ObjA66FF0* self, u64 a1) {
    alignas(8) u8 loc8[0x98];
    u32 v0 = self->mUnk1E0;
    u32 m50;
    u64 m40;
    if (v0 != 0) {
        u32 t0 = v0 - 1;
        u8* v1 = (u8*)self->mUnk390;
        u64 t1 = (u64)(s64)(s32)t0 * (u64)(s64)(s32)0x28u;
        u8* t2 = (u8*)((u64)(v1) + t1);
        u64 v2 = At<u64>(t2, 0);
        u32 m27;
        u64 m19;
        if (v2 == 0) {
            m27 = 1;
            m19 = 0;
        } else {
            u64 t3 = (u64)self->mUnkE0 & 0x1FFFFull;
            u8* t4 = (u8*)((u64)((Stride<16>*)(u64)a1 + t3));
            u8* t5 = (u8*)((u64)(t4) + 0x570160ull);
            u64 v4 = At<u64>(t5, 0);
            ((void (*)(u64))(At<u64>(At<u8*>(v4, 0), 0x10)))(v4);
            u64 r1 = FindLinkedKind5ADAFC(v4, a1);
            u32 m0;
            if (r1 != 0) {
                At<u8>(loc8, 0x88) = 0;
                At<void*>(loc8, 0x48) = G_71017BF900;
                At<u64>(loc8, 0x50) = r1;
                m0 = 1;
            } else {
                m0 = 0;
            }
            u64 v7 = self->mUnk20;
            At<u8>(loc8, 0x90) = (u8)m0;
            At<u8>(loc8, 0x40) = 0;
            At<void*>(loc8, 0) = Vtable_71017F3AB0;
            At<u64>(loc8, 0x8) = v7;
            u64 v9 = (u64)VtableEntry(v2, 0x38);
            u64 r2 = ((u64 (*)(u64, u64, void*, void*))v9)(v2, a1, loc8, loc8 + 0x48);
            if (((u32)At<u8>(loc8, 0x90)) != 0) {
                ((void (*)(void*))At<u64>(At<u8*>(loc8, 0x48), 0))(loc8 + 0x48);
            }
            m27 = 0;
            m19 = (u64)(u32)r2;
        }
        m50 = m27;
        m40 = m19;
    } else {
        m50 = 1;
        m40 = 0;
    }
    u32 t6 = m50 | (u32)m40;
    u32 t7 = t6 & 1;
    return t7;
}
