// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Floats4f {
    f32 f0, f1, f2, f3;
};

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};
inline void* operator new(size_t, void* p) noexcept {
    return p;
}

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71017C26E8[] __asm__("g_71017C26E8");
extern u8 G_7101874E00[] __asm__("g_7101874E00") __attribute__((aligned(8)));
Floats4f Fn_7100019F00(void*, f32, f32, f32, f32) __asm__("Fn_7100019F00");
u64 Fn_71001F3B80(u64, u64) __asm__("Fn_71001F3B80");
u64 Fn_71001F3ED0(void*, u64, void*, u64) __asm__("Fn_71001F3ED0");
Floats4f Fn_AssetRef_C1ERKS_(void*, void*) __asm__("_ZN8AssetRefC1ERKS_");
Floats4f Fn_AssetRef_Lock(void*) __asm__("_ZN8AssetRef4LockEv");
u64 Fn_SharedEntry30Vector_Erase(void*, u64, void*) __asm__("_ZN19SharedEntry30Vector5EraseEP13SharedEntry30S1_");

struct Obj1F39F4 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x4];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
};

u64 Init1F39F4(Obj1F39F4* self, u8* a1, f32 f0);

// 0x71001F39F4
u64 Init1F39F4(Obj1F39F4* self, u8* a1, f32 f0) {
    alignas(16) u8 frame[0x50];
    u64 v0 = self->mUnk10;
    u32 v1 = At<u32>((void*)v0, 0x50);
    u64 m12;
    if (v1 != 0) {
        u64 v2 = At<u64>((void*)v0, 0x58);  // cold
        u64 m6;  // cold
        f32 l0 = f0;  // cold
        u64 l1 = (u64)(u64)self;  // cold
        u64 l2 = v2;  // cold
        u64 l3 = v2;  // cold
        u64 l4 = v0;  // cold
        u64 l5 = (u64)v1;  // cold
        for (;;) {  // cold
            u32 v3 = (u32)At<u8>((void*)l2, 0x28);  // cold
            u64 m4;  // cold
            u64 m2;  // cold
            u64 m1;  // cold
            u64 m0;  // cold
            u64 m3;  // cold
            if (((v3 >> 1) & 1) == 0) {  // cold
                At<u64>(frame, 0x8) = l4;  // cold
                u64 r0 = Fn_SharedEntry30Vector_Erase((u8*)v0 + 0x40, l2, (u8*)l2 + 0x30);  // cold
                u64 v4 = At<u64>(frame, 0x8);  // cold
                u64 v5 = At<u64>((void*)v4, 0x58);  // cold
                u32 v6 = At<u32>((void*)v4, 0x50);  // cold
                m4 = (u64)v6;  // cold
                m2 = v5;  // cold
                m1 = r0;  // cold
                m0 = r0;  // cold
                m3 = v4;  // cold
            } else {
                m4 = l5;  // cold
                m2 = l3;  // cold
                m1 = (u64)((u64)l2 + 0x30);  // cold
                m0 = l1;  // cold
                m3 = l4;  // cold
            }
            u64 t0 = (u64)(m2 + (u64)(s64)(s32)(u32)m4 * (u64)(s64)(s32)0x30u);  // cold
            if (m1 == t0) {  // cold
                m6 = m1;  // cold
                break;
            } else {
                u64 nl1 = m0;  // cold
                u64 nl2 = m1;  // cold
                u64 nl3 = m2;  // cold
                u64 nl4 = m3;  // cold
                u64 nl5 = m4;  // cold
                l1 = nl1;  // cold
                l2 = nl2;  // cold
                l3 = nl3;  // cold
                l4 = nl4;  // cold
                l5 = nl5;  // cold
                continue;
            }
        }
        m12 = m6;  // cold
    } else {
        m12 = (u64)(u64)a1;
    }
    u64 v7 = self->mUnk38;
    u64 m15;
    if (v7 == 0) {
        m15 = v7;
    } else {
        self->mUnk38 = 0x0;
        u64 r1 = Fn_71001F3B80(v7, m12);
        m15 = r1;
    }
    u64 v8 = self->mUnk30;
    u64 v9 = At<u64>((void*)v8, 0x8);
    u64 m28;
    if (v9 == 0) {
        u64 v10 = At<u64>((void*)v8, 0x10);  // cold
        u64 m21;  // cold
        if (v10 != 0) {  // cold
            u64 v11 = At<u64>(G_7101874E00, 0);  // cold
            u64 v12 = self->mUnk20;  // cold
            At<u32>(frame, 0x10) = 0x54585452;  // cold
            u64 v13 = At<u64>((void*)v8, 0x8);  // cold
            u64 v14 = At<u64>((void*)v8, 0x10);  // cold
            u64 v15 = At<u64>((void*)v12, 0x90);  // cold
            At<u64>(frame, 0x1C) = v14;  // cold
            At<u64>(frame, 0x14) = v13;  // cold
            u64 v16 = At<u64>((void*)v15, 0x10);  // cold
            u64 v17 = At<u64>((void*)v15, 0x18);  // cold
            At<u64>(frame, 0x38) = 0x0;  // cold
            At<u64>(frame, 0x24) = v16;  // cold
            At<u64>(frame, 0x2C) = v17;  // cold
            u64 v18 = At<u64>((void*)v11, 0x0);  // cold
            u64 v19 = At<u64>((void*)v18, 0x20);  // cold
            new ((frame + 0x40)) Result(((Result (*)(u64, void*))v19)(v11, (frame + 0x10)));  // cold
            At<void*>(frame, 0x10) = G_71017C26E8;  // cold
            Floats4f r3 = Fn_AssetRef_C1ERKS_((frame + 0x18), (frame + 0x40));  // cold
            At<u32>(frame, 0x28) = 0x0;  // cold
            Floats4f r4 = Fn_AssetRef_Lock((frame + 0x18));  // cold
            u64 t1 = (u64)(a1) + 0x6F0280ull;  // cold
            u64 v20 = At<u64>((void*)t1, 0x0);  // cold
            u32 v21 = (u32)self->mUnk1C;  // cold
            u32 t2 = (u32)(v21 & 0xF8u);  // cold
            u32 t3 = (u32)((t2 == 0xD8u) ? 1 : 0);  // cold
            u64 r5 = Fn_71001F3ED0((u8*)v20 + 0x8, (u64)t3, (frame + 0x10), 0xC);  // cold
            u64 v22 = self->mUnk38;  // cold
            if (!(v22 == r5)) {  // cold
                self->mUnk38 = r5;  // cold
                if (!(v22 == 0)) {  // cold
                    Fn_71001F3B80(v22, 0x0);  // cold
                }
            }
            At<void*>(frame, 0x10) = G_71017C26E8;  // cold
            Floats4f r7 = Fn_7100019F00((frame + 0x18), 0.0f, 0.0f, 0.0f, 0.0f);  // cold
            u64 r8 = ((u64 (*)(void*))Fn_7100019F00)((frame + 0x40));  // cold
            m21 = r8;  // cold
        } else {
            m21 = m15;  // cold
        }
        m28 = m21;  // cold
    } else {
        u64 v23 = At<u64>(G_7101874E00, 0);
        u64 v24 = self->mUnk20;
        At<u32>(frame, 0x10) = 0x54585452;
        u64 v25 = At<u64>((void*)v8, 0x8);
        u64 v26 = At<u64>((void*)v8, 0x10);
        u64 v27 = At<u64>((void*)v24, 0x90);
        At<u64>(frame, 0x1C) = v26;
        At<u64>(frame, 0x14) = v25;
        u64 v28 = At<u64>((void*)v27, 0x10);
        u64 v29 = At<u64>((void*)v27, 0x18);
        At<u64>(frame, 0x38) = 0x0;
        At<u64>(frame, 0x24) = v28;
        At<u64>(frame, 0x2C) = v29;
        u64 v30 = At<u64>((void*)v23, 0x0);
        u64 v31 = At<u64>((void*)v30, 0x20);
        new ((frame + 0x40)) Result(((Result (*)(u64, void*))v31)(v23, (frame + 0x10)));
        At<void*>(frame, 0x10) = G_71017C26E8;
        Floats4f r10 = Fn_AssetRef_C1ERKS_((frame + 0x18), (frame + 0x40));
        At<u32>(frame, 0x28) = 0x0;
        Floats4f r11 = Fn_AssetRef_Lock((frame + 0x18));
        u64 t4 = (u64)(a1) + 0x6F0280ull;
        u64 v32 = At<u64>((void*)t4, 0x0);
        u32 v33 = (u32)self->mUnk1C;
        u32 t5 = (u32)(v33 & 0xF8u);
        u32 t6 = (u32)((t5 == 0xD8u) ? 1 : 0);
        u64 r12 = Fn_71001F3ED0((u8*)v32 + 0x8, (u64)t6, (frame + 0x10), 0xC);
        u64 v34 = self->mUnk38;
        if (!(v34 == r12)) {
            self->mUnk38 = r12;
            if (!(v34 == 0)) {
                Fn_71001F3B80(v34, 0x0);
            }
        }
        At<void*>(frame, 0x10) = G_71017C26E8;
        Floats4f r14 = Fn_7100019F00((frame + 0x18), 0.0f, 0.0f, 0.0f, 0.0f);
        u64 r15 = ((u64 (*)(void*))Fn_7100019F00)((frame + 0x40));
        m28 = r15;
    }
    return m28;
}
