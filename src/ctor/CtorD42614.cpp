// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern ENGINE_API u8 G_7100D427B0[] __asm__("g_7100D427B0");

struct ObjD42614 {
    u8 mPad00[0x50];
    u64 mUnk50;  // 0x50
    u64 mUnk58;  // 0x58
    u64 mUnk60;  // 0x60
    u64 mUnk68;  // 0x68
};

u64 Fn_7100D42614(ObjD42614* self, u64 a1, u64 a2, u64 a3) __asm__("Fn_7100D42614");

// 0x7100D42614
u64 Fn_7100D42614(ObjD42614* self, u64 a1, u64 a2, u64 a3) {
    alignas(8) u8 loc8[0x58];
    u64 v0 = self->mUnk50;
    At<u64>(loc8, 0) = 0;
    u32 m5;
    if (v0 == 0) {
        m5 = 0;
    } else {
        u64 r0 = ((u64 (*)(u64, u32, void*))VtableEntry(v0, 0x60))(v0, 0x1A, loc8);
        u32 m3;
        if ((((u32)r0 >> 0) & 1) == 0) {
            m3 = 0;
        } else {
            u64 v3 = At<u64>(loc8, 0);
            u32 m1;
            if (v3 == 0) {
                m1 = 0;
            } else {
                At<u64>(loc8, 0) = a1;
                At<u64>(loc8, 0x8) = a2;
                At<u32>(loc8, 0x10) = 0;
                u64 v5 = (u64)VtableEntry(v3, 0x18);
                ((void (*)(u64, void*, void*, u64))v5)(v3, G_7100D427B0, loc8, (u64)(u32)a3);
                m1 = 1;
            }
            m3 = m1;
        }
        m5 = m3;
    }
    u64 v6 = self->mUnk58;
    At<u64>(loc8, 0) = 0;
    u32 m11;
    if (v6 == 0) {
        m11 = m5;
    } else {
        u64 r2 = ((u64 (*)(u64, u32, void*))VtableEntry(v6, 0x60))(v6, 0x1A, loc8);
        u32 m9;
        if ((((u32)r2 >> 0) & 1) == 0) {
            m9 = m5;
        } else {
            u64 v9 = At<u64>(loc8, 0);
            u32 m7;
            if (v9 == 0) {
                m7 = m5;
            } else {
                At<u64>(loc8, 0) = a1;
                At<u64>(loc8, 0x8) = a2;
                At<u32>(loc8, 0x10) = m5;
                u8* v10 = At<u8*>(v9, 0);
                u32 t0 = m5 + 1;
                ((void (*)(u64, void*, void*, u64))At<u64>(v10, 0x18))(v9, G_7100D427B0, loc8, (u64)(u32)a3);
                m7 = t0;
            }
            m9 = m7;
        }
        m11 = m9;
    }
    u64 v12 = self->mUnk60;
    At<u64>(loc8, 0) = 0;
    u32 m17;
    if (v12 == 0) {
        m17 = m11;
    } else {
        u64 r4 = ((u64 (*)(u64, u32, void*))VtableEntry(v12, 0x60))(v12, 0x1A, loc8);
        u32 m15;
        if ((((u32)r4 >> 0) & 1) == 0) {
            m15 = m11;
        } else {
            u64 v15 = At<u64>(loc8, 0);
            u32 m13;
            if (v15 == 0) {
                m13 = m11;
            } else {
                At<u64>(loc8, 0) = a1;
                At<u64>(loc8, 0x8) = a2;
                At<u32>(loc8, 0x10) = m11;
                u8* v16 = At<u8*>(v15, 0);
                u32 t1 = m11 + 1;
                ((void (*)(u64, void*, void*, u64))At<u64>(v16, 0x18))(v15, G_7100D427B0, loc8, (u64)(u32)a3);
                m13 = t1;
            }
            m15 = m13;
        }
        m17 = m15;
    }
    u64 v18 = self->mUnk68;
    At<u64>(loc8, 0) = 0;
    u64 m20;
    if (v18 == 0) {
        m20 = v18;
    } else {
        u64 r6 = ((u64 (*)(u64, u32, void*))VtableEntry(v18, 0x60))(v18, 0x1A, loc8);
        u64 m19;
        if ((((u32)r6 >> 0) & 1) == 0) {
            m19 = r6;
        } else {
            u64 v21 = At<u64>(loc8, 0);
            u64 m18;
            if (v21 == 0) {
                m18 = v21;
            } else {
                At<u64>(loc8, 0) = a1;
                At<u64>(loc8, 0x8) = a2;
                At<u32>(loc8, 0x10) = m17;
                u64 v23 = (u64)VtableEntry(v21, 0x18);
                u64 r7 = ((u64 (*)(u64, void*, void*, u64))v23)(v21, G_7100D427B0, loc8, (u64)(u32)a3);
                m18 = r7;
            }
            m19 = m18;
        }
        m20 = m19;
    }
    return m20;
}
