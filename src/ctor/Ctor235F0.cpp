// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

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

extern u8 G_710182F000[] __asm__("g_710182F000");
extern u8 G_710182FB30[] __asm__("g_710182FB30") __attribute__((aligned(8)));
u64 Fn_710000E460(u32, u32) __asm__("Fn_710000E460");
u64 Fn_7100015BC8() __asm__("Fn_7100015BC8");
void Fn_710001E270(void*, void*, void*, u32, u32, u32, u32) __asm__("Fn_710001E270");
void Fn_RenderDrawContext_ApplyStates(void*, void*) __asm__("_ZN17RenderDrawContext11ApplyStatesEPK16RenderStateBlock");
void Fn_ViewTransforms_SetView(u64, void*) __asm__("_ZN14ViewTransforms7SetViewERK8Matrix34");
u64 Fn_memset(void*, int, u32) __asm__("memset");

struct Obj235F0 {
    u8 mPad0[0x40];
    u32 mUnk40;  // 0x40
    u8 mPad44[0x54];
    u32 mUnk98;  // 0x98
    u8 mPad9C[0x14];
    u64 mUnkB0;  // 0xB0
    u8 mPadB8[0x8];
    u32 mUnkC0;  // 0xC0
    u8 mPadC4[0x4];
    u32 mUnkC8;  // 0xC8
    u8 mPadCC[0xC];
    u64 mUnkD8;  // 0xD8
    u8 mPadE0[0x134];
    u8 mUnk214;  // 0x214
    u8 mPad215[0x3];
    u32 mUnk218;  // 0x218
    u32 mUnk21C;  // 0x21C
    u8 mUnk220;  // 0x220
};

void Fn_71000235F0(Obj235F0* self, u8* a1, u8* a2, u8* a3) __asm__("Fn_71000235F0");

// 0x71000235F0
void Fn_71000235F0(Obj235F0* self, u8* a1, u8* a2, u8* a3) {
    alignas(16) u8 frame[0x3E0];
    u32 v0 = (u32)self->mUnk220;
    if (!(v0 == 0)) {
        goto tail0;
    }
    {
        u64 v1 = self->mUnkD8;
        if (v1 == 0) {
            self->mUnk220 = 0x1;
            goto tail0;
        }
        u64 v2 = At<u64>((void*)v1, 0x0);
        u64 v3 = At<u64>((void*)v2, 0x10);
        u64 r0 = ((u64 (*)(u64))v3)(v1);
        u32 t0 = (u32)((u32)r0 & 0x1u);
        self->mUnk220 = (u8)t0;
        if ((((u32)r0 >> 0) & 1) != 0) {
            goto tail0;
        }
        goto tail2;
    }
    tail0:;
    {
        Fn_RenderDrawContext_ApplyStates(a1, (u8*)self + 0xE8);
        u64 v4 = (u64)(s8)At<u8>(a1, 0xC);
        u64 t1 = (u64)((u64)(u64)a1 + (u64)(s64)(s32)(u32)v4 * (u64)(s64)(s32)0x2CCu);
        u64 t2 = (u64)(t1 + 0x10ull);
        Fn_ViewTransforms_SetView(t2, (u8*)self + 0x8);
        At<u32>(frame, 0x1E0) = 0xFFFFFFFE;
        u64 r3 = Fn_memset((frame + 0x1E8), 0x0, 0x1F8);
        u32 m19;
        u64 m18;
        u64 m17;
        u32 m22;
        u32 m21;
        if ((u64)a3 == 0) {
            m19 = 0xFFFFFFFE;  // cold
            m18 = 0x0;  // cold
            m17 = 0x0;  // cold
            m22 = 0x0;  // cold
            m21 = 0x0;  // cold
        } else {
            u32 v5 = At<u32>(a3, 0x18);
            u32 v6 = At<u32>(a3, 0x1C);
            u64 v7 = At<u64>(a3, 0x8);
            u64 v8 = At<u64>(a3, 0x10);
            At<void*>(frame, 0x340) = a3;
            At<u16>(frame, 0x1FC) = 0x1;
            At<u32>(frame, 0x1E0) = v6;
            At<u32>(frame, 0x1F8) = v5;
            At<u64>(frame, 0x1E8) = v7;
            At<u64>(frame, 0x1F0) = v8;
            At<u64>(frame, 0x200) = v7;
            At<u64>(frame, 0x208) = v8;
            m19 = v6;
            m18 = v7;
            m17 = v8;
            m22 = v5;
            m21 = 0x1;
        }
        u64 v9 = At<u64>(a2, 0x18);
        u32 m73;
        u64 m65;
        u64 m64;
        u32 m75;
        u32 m74;
        if (v9 == 0) {
            m73 = m19;
            m65 = m18;
            m64 = m17;
            m75 = m22;
            m74 = m21;
        } else {
            u32 v10 = (u32)At<u16>((void*)v9, 0x1C);
            u32 m59;
            u64 m51;
            u64 m50;
            u32 m61;
            u32 m60;
            if (!(v10 == 0)) {
                goto tail3;
            }
            {
                u32 v11 = (u32)At<u16>((void*)v9, 0x1E);
                if (v11 != 0) {
                    goto tail3;
                }
                m59 = m19;
                m51 = m18;
                m50 = m17;
                m61 = m22;
                m60 = m21;
                goto tail4;
            }
            tail3:;
            {
                u32 m24;
                if ((u32)(m19 + 0x2u) != 0) {
                    m24 = m19;
                } else {
                    u32 v12 = At<u32>((void*)v9, 0x0);
                    At<u32>(frame, 0x1E0) = v12;
                    m24 = v12;
                }
                u64 v13 = At<u64>((void*)v9, 0x8);
                u64 v14 = At<u64>((void*)v9, 0x10);
                u64 t3 = (u64)(m18 | v13);
                u32 v15 = At<u32>((void*)v9, 0x18);
                u64 t4 = (u64)(m17 | v14);
                u32 t5 = (u32)(m22 | v15);
                At<u64>(frame, 0x1E8) = t3;
                At<u64>(frame, 0x1F0) = t4;
                At<u32>(frame, 0x1F8) = t5;
                u64 m27;
                u32 m34;
                if (v10 == 0) {
                    m27 = r3;
                    m34 = m21;
                } else {
                    u64 t6 = (u64)((u64)(u64)((frame + 0x1E0)) + ((u64)(u32)m21 << 3));
                    u64 t7 = (u64)((u64)(u64)((frame + 0x1E0)) + ((u64)(u32)m21 << 4));
                    u32 m26;
                    u64 m25;
                    u64 l0 = 0x20;
                    u64 l1 = 0x2C;
                    for (;;) {
                        u64 t8 = (u64)(v9 + l0);
                        u64 t9 = (u64)(t7 + l0);
                        u64 v16 = At<u64>((void*)t8, 0x0);
                        u64 v17 = At<u64>((void*)t8, 0x8);
                        At<u64>((void*)t9, 0x0) = v16;
                        At<u64>((void*)t9, 0x8) = v17;
                        u64 t10 = (u64)(l1 << 3);
                        u64 t11 = (u64)((u8*)v9) + t10;
                        u64 v18 = At<u64>((void*)t11, 0x0);
                        u64 t12 = (u64)((u8*)t6) + t10;
                        At<u64>((void*)t12, 0x0) = v18;
                        u32 v19 = (u32)At<u16>((void*)v9, 0x1C);
                        if ((u64)((u64)l1 - 0x2B) < (u64)v19) {
                            u64 nl0 = (u64)((u64)l0 + 0x10);
                            u64 nl1 = (u64)((u64)l1 + 0x1);
                            l0 = nl0;
                            l1 = nl1;
                            continue;
                        } else {
                            m26 = v19;
                            m25 = v16;
                            break;
                        }
                    }
                    u32 t13 = (u32)(m26 + m21);
                    At<u16>(frame, 0x1FC) = (u16)t13;
                    m27 = m25;
                    m34 = t13;
                }
                u32 v20 = (u32)At<u16>((void*)v9, 0x1E);
                if (v20 != 0) {
                    u32 t14 = (u32)(0x14u - v20);  // cold
                    u64 l2 = m27;  // cold
                    u64 l3 = (u64)t14;  // cold
                    for (;;) {  // cold
                        u64 t15 = (u64)((u64)((u64)v9 + 0x20) + ((u64)(u32)(u32)l3 << 4));  // cold
                        u64 v21 = At<u64>((void*)t15, 0x0);  // cold
                        u64 v22 = At<u64>((void*)t15, 0x8);  // cold
                        u64 t16 = (u64)((u64)(u64)((frame + 0x200)) + ((u64)(u32)(u32)l3 << 4));  // cold
                        At<u64>((void*)t16, 0x0) = v21;  // cold
                        At<u64>((void*)t16, 0x8) = v22;  // cold
                        u64 t17 = (u64)((u8*)v9 + 0x160) + ((u64)(u32)(u32)l3 << 3);  // cold
                        u64 v23 = At<u64>((void*)t17, 0x0);  // cold
                        u64 t18 = (u64)((frame + 0x340)) + ((u64)(u32)(u32)l3 << 3);  // cold
                        At<u64>((void*)t18, 0x0) = v23;  // cold
                        u32 t19 = (u32)((u32)l3 + 0x1u);  // cold
                        if (t19 != 0x14u) {  // cold
                            u64 nl2 = t16;  // cold
                            u64 nl3 = (u64)t19;  // cold
                            l2 = nl2;  // cold
                            l3 = nl3;  // cold
                            continue;
                        } else {
                            break;
                        }
                    }
                    u32 v24 = (u32)At<u16>((void*)v9, 0x1E);  // warm 1
                    At<u16>(frame, 0x1FE) = (u16)v24;  // warm 1
                }
                m59 = m24;
                m51 = t3;
                m50 = t4;
                m61 = t5;
                m60 = m34;
            }
            tail4:;
            m73 = m59;
            m65 = m51;
            m64 = m50;
            m75 = m61;
            m74 = m60;
        }
        u64 v25 = self->mUnkD8;
        u32 m81;
        if (v25 == 0) {
            m81 = m73;
        } else {
            u32 m76;
            if ((u32)(m73 + 0x2u) != 0) {
                m76 = m73;
            } else {
                u32 v26 = At<u32>((void*)v25, 0x1C);
                At<u32>(frame, 0x1E0) = v26;
                m76 = v26;
            }
            u64 v27 = At<u64>((void*)v25, 0x8);
            u64 v28 = At<u64>((void*)v25, 0x10);
            u64 t20 = (u64)(m65 | v27);
            u32 v29 = At<u32>((void*)v25, 0x18);
            u64 t21 = (u64)(m64 | v28);
            u32 t22 = (u32)(m75 | v29);
            At<u64>(frame, 0x1E8) = t20;
            At<u64>(frame, 0x1F0) = t21;
            u64 t23 = (u64)((u64)(u64)((frame + 0x1E0)) + ((u64)(u16)m74 << 4));
            At<u32>(frame, 0x1F8) = t22;
            u64 v30 = At<u64>((void*)v25, 0x8);
            u64 v31 = At<u64>((void*)v25, 0x10);
            At<u64>((void*)t23, 0x20) = v30;
            At<u64>((void*)t23, 0x28) = v31;
            u64 t24 = (u64)((u64)(u64)((frame + 0x1E0)) + ((u64)(u16)m74 << 3));
            u32 t25 = (u32)(m74 + 0x1u);
            At<u16>(frame, 0x1FC) = (u16)t25;
            At<u64>((void*)t24, 0x160) = v25;
            m81 = m76;
        }
        u32 v32 = At<u32>(a2, 0x3B4);
        At<u32>(frame, 0x88) = 0x0;
        At<void*>(frame, 0x70) = a1;
        At<u64>(frame, 0x78) = 0x0;
        At<u32>(frame, 0xB0) = 0xFFFFFFFF;
        u64 t26 = (u64)((u64)v32 | 0xFFFFFFFF00000000ull);
        At<u64>(frame, 0xB8) = 0x1;
        At<u64>(frame, 0xC0) = 0x0;
        At<u8>(frame, 0x1DC) = 0x0;
        At<u64>(frame, 0x80) = t26;
        u64 r4 = Fn_710000E460((u64)m81, 0xFFFFFFFF);
        u64 v33 = At<u64>((void*)r4, 0x0);
        u64 v34 = At<u64>((void*)v33, 0x0);
        u64 v35 = At<u64>((void*)v34, 0x40);
        At<void*>(frame, 0x0) = (frame + 0x1E0);
        u64 r5 = ((u64 (*)(u64, void*, void*, void*))v35)(v33, a1, (frame + 0x0), (frame + 0x80));
        if (!((((u32)r5 >> 0) & 1) == 0)) {
            goto tail5;
        }
        {
            u64 v36 = At<u64>(G_710182FB30, 0);
            if (!(v36 == 0)) {
                u64 v37 = At<u64>((void*)v33, 0x0);
                u64 v38 = At<u64>((void*)v37, 0x30);
                new ((frame + 0x10)) Result(((Result (*)(u64, void*, void*))v38)(v33, (frame + 0x0), (frame + 0x80)));
                u32 v39 = (u32)At<u8>(frame, 0x28);
                if (!(v39 == 0)) {
                    u64 v40 = At<u64>(G_710182FB30, 0);
                    u64 r7 = Fn_7100015BC8();
                    u64 v41 = At<u64>((void*)v40, 0x0);
                    u64 v42 = At<u64>((void*)v41, 0x20);
                    u64 r8 = ((u64 (*)(u64, u64, void*, u64))v42)(v40, v33, (frame + 0x10), (u64)(u32)r7);
                    if (!((((u32)r8 >> 0) & 1) == 0)) {
                        u64 v43 = At<u64>((void*)v33, 0x0);
                        u64 v44 = At<u64>((void*)v43, 0x40);
                        u64 r9 = ((u64 (*)(u64, void*, void*, void*))v44)(v33, a1, (frame + 0x0), (frame + 0x80));
                        if ((((u32)r9 >> 0) & 1) != 0) {
                            goto tail5;
                        }
                    }
                }
            }
            goto tail6;
        }
        tail5:;
        {
            u32 v45 = self->mUnk98;
            At<u64>(frame, 0x78) = v33;
            At<u32>(frame, 0x10) = 0x0;
            At<u32>(frame, 0x38) = v45;
            u32 v46 = self->mUnk40;
            if (!(v46 == 0)) {
                u64 l4 = (u64)((u64)self + 0x68);
                u64 l5 = 0x0;
                u64 l6 = (u64)v46;
                for (;;) {
                    u64 v47 = At<u64>((void*)l4, -0x18);
                    u64 t27 = (u64)((u64)(u64)((frame + 0x18)) + ((u64)(s32)(u32)l5 << 4));
                    u64 t28 = (u64)(l6 - 0x1ull);
                    u32 v48 = At<u32>((void*)l4, -0x8);
                    At<u64>((void*)t27, 0x0) = v47;
                    u32 v49 = At<u32>((void*)l4, 0x0);
                    At<u32>((void*)t27, 0x8) = v48;
                    At<u32>((void*)t27, 0xC) = v49;
                    u32 v50 = At<u32>(frame, 0x10);
                    u32 t29 = (u32)(v50 + 0x1u);
                    At<u32>(frame, 0x10) = t29;
                    if (l6 != 0x1ull) {
                        u64 nl4 = (u64)((u64)l4 + 0x28);
                        u64 nl5 = (u64)t29;
                        u64 nl6 = t28;
                        l4 = nl4;
                        l5 = nl5;
                        l6 = nl6;
                        continue;
                    } else {
                        break;
                    }
                }
            }
            u64 v51 = self->mUnkB0;
            u32 v52 = self->mUnkC0;
            u32 v53 = self->mUnkC8;
            At<u32>(frame, 0x40) = 0x0;
            At<u32>(frame, 0x68) = 0xFFFFFFFF;
            u32 v54 = self->mUnk218;
            At<u64>(frame, 0x0) = v51;
            u32 v55 = self->mUnk21C;
            At<u32>(frame, 0x8) = v52;
            At<u32>(frame, 0xC) = v53;
            u32 v56 = (u32)self->mUnk214;
            Fn_710001E270(a1, (frame + 0x10), (frame + 0x0), (u64)v56, 0x0, (u64)v54, (u64)v55);
            u64 v57 = At<u64>(frame, 0x78);
            if (!(v57 == 0)) {
                u64 v58 = At<u64>((void*)v57, 0x0);
                u64 v59 = At<u64>(frame, 0x70);
                u64 v60 = At<u64>((void*)v58, 0x58);
                ((void (*)(u64, u64, void*))v60)(v57, v59, (frame + 0x80));
            }
        }
        tail6:;
    }
    tail2:;
}
