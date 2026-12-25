// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/Heap.h"

struct Pair2 {
    u64 x, y;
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

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71017BDA60[] __asm__("g_71017BDA60");
extern u8 G_71017CD8C0[] __asm__("g_71017CD8C0");
extern u8 G_71017CD938[] __asm__("g_71017CD938");
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
void Fn_ReserveRefPairsAF2C50(void*, u64) __asm__("_Z21ReserveRefPairsAF2C50P18RefPairArrayAEE4E0m");
Pair2 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj7A58E4 {
    void* mUnk00;  // 0x00
    u8 mUnk08;  // 0x08
    u8 mPad9[0x7];
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
    u8 mUnk28;  // 0x28
    u8 mPad29[0x7];
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
    u64 mUnk58;  // 0x58
    u64 mUnk60;  // 0x60
    u8 mPad68[0x18];
    u32 mUnk80;  // 0x80
    u8 mPad84[0x104];
    u64 mUnk188;  // 0x188
    u64 mUnk190;  // 0x190
    void* mUnk198;  // 0x198
    u32 mUnk1A0;  // 0x1A0
    u8 mUnk1A4;  // 0x1A4
    u8 mPad1A5[0x3];
    u32 mUnk1A8;  // 0x1A8
    u8 mPad1AC[0x84];
    u64 mUnk230;  // 0x230
    u64 mUnk238;  // 0x238
    void* mUnk240;  // 0x240
    u64 mUnk248;  // 0x248
    u64 mUnk250;  // 0x250
    u32 mUnk258;  // 0x258
    u8 mPad25C[0x4];
    u64 mUnk260;  // 0x260
    u64 mUnk268;  // 0x268
    u64 mUnk270;  // 0x270
    u64 mUnk278;  // 0x278
    u64 mUnk280;  // 0x280
    u32 mUnk288;  // 0x288
    u8 mUnk28C;  // 0x28C
    u8 mPad28D[0x1];
    u16 mUnk28E;  // 0x28E
    u8 mUnk290;  // 0x290
};

void Fn_71007A58E4(Obj7A58E4* self, u8* a1) __asm__("Fn_71007A58E4");

// 0x71007A58E4
void Fn_71007A58E4(Obj7A58E4* self, u8* a1) {
    alignas(16) u8 frame[0x70];
    self->mUnk00 = G_71017BDA60;
    u32 v0 = (u32)At<u8>(a1, 0x40);
    self->mUnk08 = (u8)v0;
    u64 v1 = At<u64>(a1, 0x48);
    self->mUnk10 = v1;
    At<u8>(a1, 0x40) = 0x0;
    u32 v2 = At<u32>(a1, 0x18);
    self->mUnk18 = v2;
    u32 v3 = (u32)self->mUnk1C;
    u32 t0 = (u32)(v3 & 0xF8u);
    self->mUnk1C = (u8)t0;
    u32 v4 = (u32)At<u8>(a1, 0x3C);
    self->mUnk20 = 0x0;
    u32 t1 = (u32)(0xD0u | (v4 << 3));
    self->mUnk1C = (u8)t1;
    u32 v5 = (u32)At<u8>(a1, 0x50);
    self->mUnk28 = (u8)v5;
    u64 v6 = At<u64>(a1, 0x58);
    self->mUnk30 = v6;
    At<u8>(a1, 0x50) = 0x0;
    self->mUnk00 = G_71017CD8C0;
    self->mUnk38 = 0x0;
    self->mUnk40 = 0x0;
    At<u64>(self, 0x68) = 0x0;
    self->mUnk80 = 0x0;
    self->mUnk188 = 0x0;
    self->mUnk190 = 0x0;
    At<u64>(self, 0x70) = 0x0;
    At<u64>(self, 0x75) = 0x0;
    self->mUnk1A4 = 0x0;
    self->mUnk1A8 = 0x0;
    self->mUnk230 = 0x0;
    self->mUnk238 = 0x0;
    self->mUnk248 = 0x0;
    self->mUnk250 = 0x0;
    self->mUnk260 = 0x0;
    self->mUnk268 = 0x0;
    self->mUnk270 = 0x0;
    self->mUnk278 = 0x0;
    self->mUnk280 = 0x0;
    self->mUnk288 = 0x0;
    self->mUnk48 = 0xFFFFFFFFFFFFFFFF;
    self->mUnk50 = 0xFFFFFFFFFFFFFFFF;
    self->mUnk58 = 0xFFFFFFFFFFFFFFFF;
    self->mUnk60 = 0xFFFFFFFFFFFFFFFF;
    self->mUnk198 = (u8*)self + 0x84;
    self->mUnk1A0 = 0x0;
    self->mUnk240 = (u8*)self + 0x1AC;
    self->mUnk258 = 0xFFFFFFFF;
    u64 v7 = self->mUnk30;
    u32 v8 = (u32)At<u8>((void*)v7, 0x4C);
    self->mUnk28E = 0x0;
    self->mUnk290 = 0x0;
    self->mUnk28C = (u8)v8;
    u32 v9 = At<u32>((void*)v7, 0x18);
    if (!(v9 == 0)) {
        u64 t2 = (u64)(s32)v9;
        u64 t3 = (u64)(t2 << 4);
        Pair2 p0 = Fn__ZnamPKcPv(t3, G_71013B3A56, 0x0);
        u64 r0 = p0.x;
        u64 y0 = p0.y;
        u64 v10 = At<u64>(self, 0x70);
        u64 v11 = (u64)(s32)At<u32>(self, 0x68);
        u64 m11;
        if ((u32)v11 != 0) {
            u64 t4 = (u64)(v10 + (v11 << 4));  // cold
            u64 v12 = (u64)Got_7101822E08;  // cold
            u64 l0 = r0;  // cold
            u64 l1 = v10;  // cold
            for (;;) {  // cold
                u64 v13 = At<u64>((void*)l1, 0x0);  // cold
                At<u64>((void*)l0, 0x0) = v13;  // cold
                u64 v14 = At<u64>((void*)l1, 0x8);  // cold
                At<u64>((void*)l0, 0x8) = v14;  // cold
                At<u64>((void*)l1, 0x0) = 0x0;  // cold
                At<u64>((void*)l1, 0x8) = v12;  // cold
                __atomic_add_fetch((u32*)((u8*)v12 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
                if ((u8*)((u64)l1 + 0x10) != (u8*)t4) {  // cold
                    u64 nl0 = (u64)((u64)l0 + 0x10);  // cold
                    u64 nl1 = (u64)((u64)l1 + 0x10);  // cold
                    l0 = nl0;  // cold
                    l1 = nl1;  // cold
                    continue;
                } else {
                    break;
                }
            }
            u64 v15 = At<u64>(self, 0x70);  // warm 1
            u64 v16 = (u64)(s32)At<u32>(self, 0x68);  // warm 1
            u64 m9;  // warm 1
            if ((u32)v16 == 0) {  // warm 1
                m9 = v15;  // warm 1
            } else {
                u64 t9 = (u64)(v15 + (v16 << 4));  // warm 1
                u64 l3 = v15;  // warm 1
                for (;;) {  // warm 1
                    u64 v17 = At<u64>((void*)l3, 0x8);  // warm 1
                    u32 m5;  // warm 1
                    u32 t11 = __atomic_sub_fetch((u32*)((u8*)v17 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm 1
                    m5 = t11;  // warm 1
                    if (!((s32)m5 > (s32)0x0u)) {
                        u64 v18 = At<u64>((void*)l3, 0x8);  // warm 1
                        u64 v19 = At<u64>((void*)v18, 0x0);  // warm 1
                        u64 v20 = At<u64>((void*)v19, 0x8);  // warm 1
                        Pair2 p1 = ((Pair2 (*)(u64))v20)(v18);  // warm 1
                        u64 y1 = p1.y;  // warm 1
                    }
                    if ((u8*)((u64)l3 + 0x10) != (u8*)t9) {  // warm 1
                        u64 nl3 = (u64)((u64)l3 + 0x10);  // warm 1
                        l3 = nl3;  // warm 1
                        continue;
                    } else {
                        break;
                    }
                }
                u64 v21 = At<u64>(self, 0x70);  // warm 1
                m9 = v21;  // warm 1
            }
            m11 = m9;  // warm 1
        } else {
            m11 = v10;
        }
        if (m11 != 0) {
            HeapFree((void*)m11);  // warm 1
        }
        u64 v28 = self->mUnk30;
        At<u64>(self, 0x70) = r0;
        At<u32>(self, 0x6C) = v9;
        u64 v29 = (u64)(s32)At<u32>((void*)v28, 0x18);
        if (!((u32)v29 == 0)) {
            u64 v30 = (u64)Got_7101822E08;
            u64 v31 = At<u64>((void*)v28, 0x20);
            u64 t19 = (u64)(v31 + (v29 << 4));
            u64 l5 = v31;
            for (;;) {
                u64 v32 = At<u64>((void*)l5, 0x0);
                u64 m26;
                u64 m25;
                if (v32 == 0) {
                    At<u8>(frame, 0x0) = 0x0;  // warm 1
                    At<u64>(frame, 0x8) = 0x0;  // warm 1
                    __atomic_add_fetch((u32*)((u8*)v30 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm 1
                    m26 = 0x0;  // warm 1
                    m25 = v30;  // warm 1
                } else {
                    u64 v33 = At<u64>((void*)v32, 0x0);
                    u64 v34 = At<u64>((void*)v33, 0x28);
                    new ((frame + 0x0)) Result(((Result (*)(u64, u64))v34)(v32, l5));
                    u32 v35 = (u32)At<u8>(frame, 0x0);
                    u64 m24;
                    u64 m23;
                    if (v35 == 0) {
                        __atomic_add_fetch((u32*)((u8*)v30 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm 1
                        m24 = 0x0;  // warm 1
                        m23 = v30;  // warm 1
                    } else {
                        u64 v36 = At<u64>(frame, 0x8);
                        At<u8>(frame, 0x0) = 0x0;
                        u64 m22;
                        u64 m21;
                        if (v36 == 0) {
                            __atomic_add_fetch((u32*)((u8*)v30 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm 1
                            m22 = 0x0;  // warm 1
                            m21 = v30;  // warm 1
                        } else {
                            u64 r4 = Fn__ZnwmPKcPv(0x18, G_71013B3A56, 0x0);
                            At<u32>((void*)r4, 0x8) = 0x1;
                            At<void*>((void*)r4, 0x0) = G_71017CD938;
                            At<u64>((void*)r4, 0x10) = v36;
                            m22 = v36;
                            m21 = r4;
                        }
                        m24 = m22;
                        m23 = m21;
                    }
                    m26 = m24;
                    m25 = m23;
                }
                u32 v37 = At<u32>(self, 0x68);
                u32 v38 = At<u32>(self, 0x6C);
                u32 m27;
                if ((s32)v37 >= (s32)v38) {
                    u32 t32 = (u32)(v38 << 1);  // warm 1
                    u32 t33 = (u32)((v38 == 0x0u) ? 0x4u : t32);  // warm 1
                    u64 t34 = (u64)(s32)t33;  // warm 1
                    Fn_ReserveRefPairsAF2C50((u8*)self + 0x68, t34);  // warm 1
                    u32 v39 = At<u32>(self, 0x68);  // warm 1
                    m27 = v39;  // warm 1
                } else {
                    m27 = v37;
                }
                u64 v40 = At<u64>(self, 0x70);
                u32 t35 = (u32)(m27 + 0x1u);
                At<u32>(self, 0x68) = t35;
                u64 t36 = (u64)(v40 + ((u64)(s32)m27 << 4));
                At<u64>((void*)t36, 0x0) = m26;
                At<u64>((void*)t36, 0x8) = m25;
                __atomic_add_fetch((u32*)((u8*)v30 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                u32 m31;
                u32 t42 = __atomic_sub_fetch((u32*)((u8*)v30 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m31 = t42;
                if (!((s32)m31 > (s32)0x0u)) {
                    u64 v41 = At<u64>((void*)v30, 0x0);
                    u64 v42 = At<u64>((void*)v41, 0x8);
                    ((void (*)(u64))v42)(v30);
                }
                u32 v43 = (u32)At<u8>(frame, 0x0);
                if (v43 != 0) {
                    u64 v44 = At<u64>(frame, 0x8);  // warm 1
                    if (!(v44 == 0)) {  // warm 1
                        u64 v45 = At<u64>((void*)v44, 0x0);  // warm 1
                        u64 v46 = At<u64>((void*)v45, 0x8);  // warm 1
                        ((void (*)(u64))v46)(v44);  // warm 1
                    }
                }
                if ((u8*)((u64)l5 + 0x10) != (u8*)t19) {
                    l5 = (u64)((u64)l5 + 0x10);
                    continue;
                } else {
                    break;
                }
            }
        }
    }
}
