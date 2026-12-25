// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
void Fn_710017316C(void*) __asm__("Fn_710017316C");
Pair2 Fn_71005C4944(void*, u64, u64) __asm__("Fn_71005C4944");
Pair2 Fn_71005C4954(void*) __asm__("Fn_71005C4954");
u32 Fn_71005C4970(void*, void*) __asm__("Fn_71005C4970");
u32 Fn_7100E00870(u64, void*, u64) __asm__("Fn_7100E00870");
u64 Fn_CEntityComponent_SendState(void*, u64, void*) __asm__("_ZN16CEntityComponent9SendStateEjP12StateContext");
Pair2 Fn_FindEntry50B01C(void*) __asm__("_Z15FindEntry50B01CP11Query50B01C");
void Fn_FireConnection(void*, void*, u64, void*, void*) __asm__("_Z14FireConnectionP16CEntityComponentP12StateContextP10ConnectionP14ConnectionArgsP10SenderInfo");

struct ObjF22104 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x48];
    u32 mUnk80;  // 0x80
    u8 mPad84[0x4];
    u64 mUnk88;  // 0x88
    u8 mPad90[0x8];
    u64 mUnk98;  // 0x98
    u8 mPadA0[0x8];
    u8 mUnkA8;  // 0xA8
};

void InitF22104(ObjF22104* self, u8* a1);

// 0x7100F22104
void InitF22104(ObjF22104* self, u8* a1) {
    alignas(4) u8 locC[0xC];
    alignas(8) u8 loc18[0xE8];
    u64 v0 = self->mUnk20;
    u64 v1 = self->mUnk30;
    u64 v2 = At<u64>((void*)v0, 0x38);
    f32 v3 = At<f32>((void*)v1, 0x28);
    u64 v4 = At<u64>((void*)v2, 0x3C);
    u32 v5 = At<u32>((void*)v2, 0x44);
    At<f32>(loc18, 0x84) = v3;
    At<u32>(loc18, 0x80) = v5;
    u32 v6 = self->mUnk80;
    At<u64>(loc18, 0x78) = v4;
    if (!(v6 == 0)) {
        At<void*>(locC, 0x4) = (u8*)a1 + 0x6F02B8;
        u64 v7 = (u64)Got_7101822E08;
        u32 m35;
        u32 m34;
        u64 l2 = 0x0;
        u64 l3 = 0x0;
        u64 l4 = 0x0;
        for (;;) {
            u64 v8 = self->mUnk98;
            u64 t0 = (u64)(v8 + l4 * 0x18ull);
            u64 v9 = At<u64>(locC, 0x4);
            u64 v10 = self->mUnk88;
            u64 v11 = At<u64>((void*)v9, 0x0);
            u32 v12 = (u32)At<u8>((void*)t0, 0x10);
            u64 m1;
            if (v11 == 0) {
                Fn_710017316C(a1);  // warm 1
                u64 v13 = At<u64>(locC, 0x4);  // warm 1
                u64 v14 = At<u64>((void*)v13, 0x0);  // warm 1
                m1 = v14;  // warm 1
            } else {
                m1 = v11;
            }
            u64 v15 = At<u64>((void*)t0, 0x0);
            u32 r1 = Fn_7100E00870(m1, (loc18 + 0x78), v15);
            u32 t1 = (u32)(r1 & 0x1u);
            At<u8>((void*)t0, 0x10) = (u8)t1;
            if (!(v12 == t1)) {
                u64 t2 = (u64)(((u32)(r1 & 0x1u) != 0) ? 0xB404CECEull : 0xFB853F5Bull);
                Pair2 p2 = Fn_71005C4944(self, t2, 0xA62A133D);
                u64 r2 = p2.x;
                u64 y2 = p2.y;
                At<u64>(loc18, 0x68) = r2;
                At<u64>(loc18, 0x70) = y2;
                Pair2 p3 = Fn_FindEntry50B01C((loc18 + 0x68));
                u64 r3 = p3.x;
                u64 y3 = p3.y;
                At<u64>(loc18, 0x58) = r3;
                At<u64>(loc18, 0x60) = y3;
                Pair2 p4 = Fn_71005C4954((loc18 + 0x68));
                u64 r4 = p4.x;
                u64 y4 = p4.y;
                At<u64>(loc18, 0x48) = r4;
                At<u64>(loc18, 0x50) = y4;
                u32 r5 = Fn_71005C4970((loc18 + 0x58), (loc18 + 0x48));
                if (!(((r5 >> 0) & 1) == 0)) {
                    u64 t3 = (u64)(v10 + l4 * 0x14ull);
                    for (;;) {
                        u64 v16 = At<u64>(loc18, 0x60);
                        u32 v17 = At<u32>((void*)t3, 0x0);
                        u64 v18 = At<u64>((void*)v16, 0x20);
                        u32 v19 = At<u32>((void*)v18, 0x8);
                        u64 m13;
                        if (v19 != v17) {
                            m13 = v16;
                        } else {
                            u64 v20 = self->mUnk20;
                            At<u64>(loc18, 0x0) = 0x0;
                            At<u64>(loc18, 0x8) = v7;
                            u32 v21 = At<u32>((void*)v20, 0x18);
                            At<u8>(loc18, 0x44) = 0x0;
                            At<u32>(loc18, 0x10) = v21;
                            __atomic_add_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            Fn_FireConnection(self, a1, v16, (loc18 + 0x0), (loc18 + 0x10));
                            u64 v22 = At<u64>(loc18, 0x8);
                            u32 m6;
                            u32 t9 = __atomic_sub_fetch((u32*)((u8*)v22 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            m6 = t9;
                            if ((s32)m6 <= (s32)0x0u) {
                                u64 v23 = At<u64>(loc18, 0x8);  // warm 1
                                u64 v24 = At<u64>((void*)v23, 0x0);  // warm 1
                                u64 v25 = At<u64>((void*)v24, 0x8);  // warm 1
                                ((void (*)(u64))v25)(v23);  // warm 1
                            }
                            u64 v26 = At<u64>(loc18, 0x60);
                            m13 = v26;
                        }
                        u64 v27 = At<u64>(loc18, 0x58);
                        At<void*>(loc18, 0x60) = (u8*)m13 + 0x40;
                        u64 v28 = At<u64>((void*)v27, 0x0);
                        u64 v29 = At<u64>((void*)v28, 0x18);
                        u64 v30 = (u64)(s32)At<u32>((void*)v28, 0x10);
                        u64 t12 = (u64)(v29 + (v30 << 6));
                        u32 v31 = At<u32>((void*)v27, 0x8);
                        if (v31 == 0) {
                            if (!((u64)((u64)m13 + 0x40) == t12)) {  // warm 1
                                u32 v32 = At<u32>((void*)v27, 0xC);  // warm 1
                                At<u32>(locC, 0x0) = v32;  // warm 1
                                u64 l5 = m13;  // warm 1
                                for (;;) {  // warm 1
                                    u64 v33 = At<u64>((void*)l5, 0x60);  // warm 1
                                    u64 m14;  // warm 1
                                    if (v33 == 0) {  // warm 1
                                        m14 = v33;  // warm 1
                                    } else {
                                        u64 v34 = At<u64>((void*)v33, 0x0);  // warm 1
                                        u64 v35 = At<u64>((void*)v34, 0x10);  // warm 1
                                        u64 r8 = ((u64 (*)(u64, u64, u64))v35)(v33, JUNK_X(1), l5);  // warm 1
                                        m14 = r8;  // warm 1
                                    }
                                    u32 v36 = At<u32>(locC, 0x0);  // warm 1
                                    if (v36 == (u32)m14) {  // warm 1
                                        break;
                                    } else {
                                        u64 v37 = At<u64>(loc18, 0x60);  // warm 1
                                        At<void*>(loc18, 0x60) = (u8*)v37 + 0x40;  // warm 1
                                        if ((u64)((u64)v37 + 0x40) != t12) {  // warm 1
                                            l5 = v37;  // warm 1
                                            continue;
                                        } else {
                                            break;
                                        }
                                    }
                                }
                            }
                        } else {
                            u64 l6 = (u64)((u64)m13 + 0x40);
                            for (;;) {
                                if (l6 == t12) {
                                    break;
                                } else {
                                    u32 v38 = At<u32>((void*)v27, 0x8);
                                    u32 v39 = At<u32>((void*)l6, 0x0);
                                    if (v38 == v39) {
                                        break;
                                    } else {
                                        At<void*>(loc18, 0x60) = (u8*)l6 + 0x40;
                                        l6 = (u64)((u64)l6 + 0x40);
                                        continue;
                                    }
                                }
                            }
                        }
                        u32 r9 = Fn_71005C4970((loc18 + 0x58), (loc18 + 0x48));
                        if (((r9 >> 0) & 1) != 0) {
                            continue;
                        } else {
                            break;
                        }
                    }
                }
            }
            u32 t13 = (u32)((u32)l2 | r1);
            u32 t14 = (u32)((v12 != 0x0u) ? 1 : 0);
            u32 t15 = (u32)((u32)l3 | t14);
            u64 v40 = (u64)(s32)self->mUnk80;
            if ((u64)((u64)l4 + 0x1) < v40) {
                u64 nl2 = (u64)t13;
                u64 nl3 = (u64)t15;
                u64 nl4 = (u64)((u64)l4 + 0x1);
                l2 = nl2;
                l3 = nl3;
                l4 = nl4;
                continue;
            } else {
                m35 = t15;
                m34 = t13;
                break;
            }
        }
        u32 t16 = (u32)(m35 ^ m34);
        if (!(((t16 >> 0) & 1) == 0)) {
            u32 t17 = (u32)(m34 & 0x1u);
            self->mUnkA8 = (u8)t17;
            u64 t18 = (u64)(((u32)(m34 & 0x1u) != 0) ? 0x1A820EF9ull : 0x3D49D4CFull);
            Fn_CEntityComponent_SendState(self, t18, a1);
        }
    }

}
