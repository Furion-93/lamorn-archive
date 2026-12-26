// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_71013BFA7C[] __asm__("g_71013BFA7C");
extern u8 kRecord[] __asm__("g_71013C19FC");
u64 QuadOf(u64) __asm__("Fn_71001C9DE4");

struct ObjFBBA50 {
    u8 mPad00[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x48];
    u32 mUnk80;  // 0x80
    u8 mPad84[0x4];
    u64 mUnk88;  // 0x88
};

u64 InitFBBA50(ObjFBBA50* self, u64 a1, u8* a2, u8* a3, u64 a4, u64 a5);

// 0x7100FBBA50
u64 InitFBBA50(ObjFBBA50* self, u64 a1, u8* a2, u8* a3, u64 a4, u64 a5) {
    alignas(4) u8 locC[0x84];
    u64 m0;
    void* m2;
    if ((u64)a3 == 0) {
        m0 = (u64)kRecord;
        m2 = G_71013BFA7C;
    } else {
        u64 v0 = At<u64>(a3, 0x20);
        u8* v1 = At<u8*>((void*)v0, 0x38);
        u64 r0 = QuadOf(v0);
        m0 = r0;
        m2 = v1 + 0x3C;
    }
    u64 v2 = At<u64>((void*)m0, 0);
    u64 v3 = At<u64>((void*)m0, 0x8);
    At<u64>(locC, 0x4) = v2;
    At<u64>(locC, 0xC) = v3;
    u64 v4 = (u64)(s32)self->mUnk80;
    u64 m11;
    if ((u32)v4 == 0) {
        m11 = m0;
    } else {
        u8* v5 = (u8*)self->mUnk88;
        u64 t0 = (u64)((u64)a4 & 0xFFFFFFFFull);
        u64 t1 = (u64)((u64)a5 & 0xFFFFFFFFull);
        u64 m7;
        u64 l0 = m0;
        u64 l1 = v4 << 4;
        u64 l2 = (u64)v5 + 0x8;
        for (;;) {
            u64 v6 = At<u64>((void*)l2, 0);
            u64 m5;
            if (v6 == 0) {
                m5 = l0;
            } else {
                u8* v7 = (u8*)self->mUnk30;
                f32 v8 = At<f32>((void*)l2, -8);
                f32 v9 = At<f32>(v7, 0x40);
                u32 v10 = (u32)At<u8>(v7, 0x45);
                u64 m3;
                if (v10 == 0) {
                    u64 v12 = (u64)VtableEntry(v6, 0x28);
                    u64 r1 = ((u64 (*)(u64, void*, void*))v12)(v6, a2, (u8*)self + 0xA0);
                    m3 = r1;
                } else {
                    m3 = (u64)At<u32>(a2, 0);
                }
                u8* v14 = At<u8*>((void*)v6, 0);
                f32 t3 = v9 + v8;
                At<u32>(locC, 0) = (u32)m3;
                u64 v15 = At<u64>(v14, 0x20);
                u64 r2 = ((u64 (*)(u64, u64, void*, void*, void*, void*, u64, u64, f32, f32))v15)(v6, a1, (locC + 0), (u8*)self + 0xA0, m2, (locC + 0x4), t0, t1, t3, 0.0f);
                m5 = r2;
            }
            u64 t4 = l1 - 0x10ull;
            if (l1 == 0x10ull) {
                m7 = m5;
                break;
            }
            l0 = m5;
            l1 = t4;
            l2 = (u64)(u8*)l2 + 0x10;
        }
        m11 = m7;
    }
    return m11;
}
