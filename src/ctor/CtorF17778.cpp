// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"

struct Pair2 {
    u64 x, y;
};

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
extern u32 G_71019C7168 __asm__("g_71019C7168");
extern u8 G_71019C7180[] __asm__("g_71019C7180");
u64 Fn_71000C4740(void*, void*) __asm__("Fn_71000C4740") NOCAPTURE;
void Fn_710066A5A8(void*, void*, u64) __asm__("Fn_710066A5A8");
Pair2 Fn_FireConnection(void*, void*, u64, void*, void*) __asm__("_Z14FireConnectionP16CEntityComponentP12StateContextP10ConnectionP14ConnectionArgsP10SenderInfo") NOCAPTURE;
Floats4f Fn_memcpy(void*, u64, u64) __asm__("memcpy") NOCAPTURE;

struct ObjF17778 {
    u64 mUnk00;  // 0x00
    u8 mPad8[0x8];
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x1C0];
    u64 mUnk1F8;  // 0x1F8
    u64 mUnk200;  // 0x200
    u8 mPad208[0x104];
    u32 mUnk30C;  // 0x30C
};

u64 InitF17778(ObjF17778* self, u8* a1);

// 0x7100F17778
u64 InitF17778(ObjF17778* self, u8* a1) {
    alignas(8) u8 loc8[0x68];
    u64 v0 = self->mUnk30;
    u32 v1 = (u32)At<u8>((void*)v0, 0x1D6);
    if (v1 == 0) {
        return (u64)(u64)self;
    } else {
        u32 v2 = (u32)self->mUnk1C;
        u32 t0 = (u32)(v2 & 0xF8u);
        u32 v3 = self->mUnk30C;
        if ((t0 == 0xD8u) ? v3 == 0x4u : 1) {
            return (u64)(u64)self;
        } else {
            u32 v4 = self->mUnk18;
            u64 v5 = self->mUnk20;
            At<u32>(loc8, 0x10) = v4;
            u64 v6 = At<u64>((void*)v5, 0x38);
            At<u8>(loc8, 0x44) = 0x1;
            Floats4f r0 = Fn_memcpy((loc8 + 0x14), v6, 0x30);
            At<u64>(loc8, 0x0) = 0x0;
            At<void*>(loc8, 0x8) = G_7101825338;
            __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            u64 v7 = self->mUnk10;
            u64 v8 = (u64)(s32)At<u32>((void*)v7, 0x30);
            if (!((u32)v8 == 0)) {
                u64 v9 = At<u64>((void*)v7, 0x38);
                u64 t5 = (u64)(v8 << 6);
                f32 l0 = r0.f0;
                f32 l1 = r0.f1;
                f32 l2 = r0.f2;
                f32 l3 = r0.f3;
                u64 l4 = 0x0;
                u64 l5 = v9;
                u64 l6 = t5;
                for (;;) {
                    u32 v10 = At<u32>((void*)l5, 0x0);
                    u64 m6;
                    if (v10 != 0x403F0F53u) {
                        m6 = l4;
                    } else {
                        Pair2 p1 = Fn_FireConnection(self, a1, l5, (loc8 + 0x0), (loc8 + 0x10));
                        u64 r1 = p1.x;
                        u64 y1 = p1.y;
                        m6 = y1;
                    }
                    u64 t6 = (u64)(l6 - 0x40ull);
                    if (l6 != 0x40ull) {
                        u64 nl4 = m6;
                        u64 nl5 = (u64)((u64)l5 + 0x40);
                        u64 nl6 = t6;
                        l4 = nl4;
                        l5 = nl5;
                        l6 = nl6;
                        continue;
                    } else {
                        break;
                    }
                }
            }
            ReleaseRefAtWarm1((u8*)loc8 + 0x8);
            u64 v15 = self->mUnk20;
            u32 v16 = self->mUnk18;
            At<u32>(loc8, 0x10) = v16;
            u64 v17 = At<u64>((void*)v15, 0x38);
            At<u8>(loc8, 0x44) = 0x1;
            Floats4f r3 = Fn_memcpy((loc8 + 0x14), v17, 0x30);
            At<u64>(loc8, 0x0) = 0x0;
            At<void*>(loc8, 0x8) = G_7101825338;
            __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            u64 v18 = self->mUnk10;
            u64 v19 = (u64)(s32)At<u32>((void*)v18, 0x30);
            if (!((u32)v19 == 0)) {
                u64 v20 = At<u64>((void*)v18, 0x38);
                u64 t15 = (u64)(v19 << 6);
                f32 l7 = r3.f0;
                f32 l8 = r3.f1;
                f32 l9 = r3.f2;
                f32 l10 = r3.f3;
                u64 l11 = 0x0;
                u64 l12 = v20;
                u64 l13 = t15;
                for (;;) {
                    u32 v21 = At<u32>((void*)l12, 0x0);
                    u64 m31;
                    if (v21 != 0x14B087ACu) {
                        m31 = l11;
                    } else {
                        Pair2 p4 = Fn_FireConnection(self, a1, l12, (loc8 + 0x0), (loc8 + 0x10));
                        u64 r4 = p4.x;
                        u64 y4 = p4.y;
                        m31 = y4;
                    }
                    u64 t16 = (u64)(l13 - 0x40ull);
                    if (l13 != 0x40ull) {
                        u64 nl11 = m31;
                        u64 nl12 = (u64)((u64)l12 + 0x40);
                        u64 nl13 = t16;
                        l11 = nl11;
                        l12 = nl12;
                        l13 = nl13;
                        continue;
                    } else {
                        break;
                    }
                }
            }
            ReleaseRefAtWarm1((u8*)loc8 + 0x8);
            u64 v26 = self->mUnk30;
            u32 v27 = (u32)At<u8>((void*)v26, 0x1D5);
            if (v27 == 0) {
                Fn_710066A5A8(self, a1, 0x4);  // warm 2
                u64 v28 = self->mUnk1F8;  // warm 2
                if (!(v28 == 0)) {  // warm 2
                    u64 v29 = At<u64>((void*)v28, 0x0);  // warm 2
                    u64 v30 = At<u64>((void*)v29, 0x30);  // warm 2
                    ((void (*)(u64, u64))v30)(v28, 0x2);  // warm 2
                }
                u64 v31 = self->mUnk200;  // warm 3
                if (v31 == 0) {  // warm 3
                    return v31;  // warm 3
                } else {
                    u64 v32 = At<u64>((void*)v31, 0x0);  // warm 4
                    u64 v33 = At<u64>((void*)v32, 0x30);  // warm 4
                    return ((u64 (*)(u64, u64, u64))v33)(v31, 0x2, v33);  // warm 4
                }
            } else {
                u64 v34 = self->mUnk00;
                u64 v35 = At<u64>((void*)v34, 0x10);
                u64 r9 = ((u64 (*)(void*))v35)(self);
                u64 m56;
                if ((u32)r9 == 0x749749F1u) {
                    m56 = (u64)((u64)self + 0x18);
                } else {
                    u64 v36 = self->mUnk20;
                    u64 t21 = (u64)((v36 == 0x0ull) ? (u64)(u64)G_71013CE3C0 : (u64)((u64)v36 + 0x18));
                    m56 = t21;
                }
                u32 v37 = At<u32>((void*)m56, 0x0);
                u32 v38 = At<u32>(G_71019C7180, 0);
                __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                At<u8>(loc8, 0x4C) = 0x0;
                u32 v39 = G_71019C7168;
                At<u32>(loc8, 0x10) = 0xFFFFFFFF;
                At<u32>(loc8, 0x14) = v37;
                At<u32>(loc8, 0x18) = 0xFFFFFFFF;
                At<u32>(loc8, 0x50) = v38;
                At<u32>(loc8, 0x54) = v39;
                At<u64>(loc8, 0x58) = 0x0;
                At<void*>(loc8, 0x60) = G_7101825338;
                __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                ReleaseRefWarm1(G_7101825338);
                u64 r11 = Fn_71000C4740((u8*)a1 + 0x6F0180, (loc8 + 0x10));
                u64 v42 = At<u64>(loc8, 0x60);
                u32 m71;
                u32 t35 = __atomic_sub_fetch((u32*)((u8*)v42 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m71 = t35;
                u64 m76;
                if ((s32)m71 <= (s32)0x0u) {
                    u64 v43 = At<u64>(loc8, 0x60);  // warm 6
                    u64 v44 = At<u64>((void*)v43, 0x0);  // warm 6
                    u64 v45 = At<u64>((void*)v44, 0x8);  // warm 6
                    u64 r12 = ((u64 (*)(u64))v45)(v43);  // warm 6
                    m76 = r12;  // warm 6
                } else {
                    m76 = r11;
                }
                return m76;
            }
        }
    }
}
