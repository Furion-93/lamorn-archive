// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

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
extern u8 G_710182FB30[] __asm__("g_710182FB30");
u64 Fn_710000E460(u32, u32) __asm__("Fn_710000E460");
u64 Fn_7100015BC8() __asm__("Fn_7100015BC8");
u64 Fn_7100022D70(void*) __asm__("Fn_7100022D70");
void Fn_7100022E40(void*, void*) __asm__("Fn_7100022E40");
u64 Fn_710002302C(u64, void*, u64, u64) __asm__("Fn_710002302C");
u64 Fn_AssetRef_Get(void*) __asm__("_ZN8AssetRef3GetEv");
void Fn_Init15DD4(void*, u64) __asm__("_Z9Init15DD4P8Obj15DD4Ph");
void Fn_memset(void*, int, u32) __asm__("memset");

struct Obj37CF10 {
    u8 mPad0[0x50];
    u64 mUnk50;  // 0x50
};

u64 Fn_710037CF10(Obj37CF10* self, u64 a1, u8* a2, u8* a3, u8* a4, u32 a5, u64 a6) __asm__("Fn_710037CF10");

// 0x710037CF10
u64 Fn_710037CF10(Obj37CF10* self, u64 a1, u8* a2, u8* a3, u8* a4, u32 a5, u64 a6) {
    alignas(16) u8 frame[0x470];
    u64 v0 = self->mUnk50;
    u32 v1 = (u32)At<u16>(a2, 0x0);
    u64 v2 = At<u64>((void*)v0, 0x0);
    u64 v3 = At<u64>((void*)v2, 0x30);
    u64 r0 = ((u64 (*)(u64, u32))v3)(v0, (u64)v1);
    u32 v4 = (u32)At<u8>((void*)r0, 0x2B);
    u64 m182;
    if (!(v4 == 0)) {
        goto tail0;
    }
    {
        u64 v5 = At<u64>((void*)r0, 0x0);
        u64 v6 = At<u64>((void*)v5, 0x0);
        u64 v7 = At<u64>((void*)v6, 0x10);
        u64 r1 = ((u64 (*)(u64))v7)(v5);
        if ((((u32)r1 >> 0) & 1) != 0) {
            u32 v8 = (u32)At<u8>((void*)r0, 0x20);
            if (v8 == 0) {
                goto tail2;
            } else {
                u64 v9 = At<u64>((void*)r0, 0x18);
                if (v9 != 0) {
                    goto tail2;
                } else {
                    u32 v10 = (u32)At<u8>((void*)r0, 0x10);
                    if (v10 == 0) {
                        goto tail1;
                    } else {
                        u64 v11 = At<u64>((void*)r0, 0x8);
                        u64 t0 = __atomic_load_n((u64*)((u8*)v11 + 0x38), __ATOMIC_ACQUIRE);
                        if (t0 == 0) {
                            goto tail1;
                        } else {
                            u64 v12 = At<u64>((void*)t0, 0x0);
                            if (v12 == 0) {
                                goto tail1;
                            } else {
                                u64 r2 = Fn_AssetRef_Get((u8*)r0 + 0x8);
                                u64 v13 = At<u64>((void*)r2, 0x8);
                                At<u64>((void*)r0, 0x18) = v13;
                                if (v13 == 0) {
                                    goto tail1;
                                } else {
                                    goto tail2;
                                }
                            }
                        }
                    }
                }
            }
            tail2:;
            {
                At<u8>((void*)r0, 0x2B) = 0x1;
                goto tail0;
            }
        } else {
            goto tail1;
        }
        tail1:;
        {
        }
        m182 = 0x0;
        goto tail7;
    }
    tail0:;
    {
        u64 v14 = At<u64>((void*)v0, 0x0);
        u64 v15 = At<u64>((void*)v14, 0x40);
        u64 r3 = ((u64 (*)(u64, u32))v15)(v0, (u64)v1);
        Fn_memset((frame + 0x220), 0x0, 0x140);
        u32 v16 = At<u32>(a3, 0x0);
        At<u32>(frame, 0x200) = v16;
        u32 v17 = At<u32>(a3, 0x18);
        u64 v18 = At<u64>(a3, 0x8);
        u64 v19 = At<u64>(a3, 0x10);
        u32 v20 = (u32)At<u16>(a3, 0x1C);
        At<u32>(frame, 0x218) = v17;
        At<u16>(frame, 0x21C) = (u16)v20;
        At<u64>(frame, 0x208) = v18;
        u32 v21 = (u32)At<u16>(a3, 0x1E);
        At<u64>(frame, 0x210) = v19;
        At<u16>(frame, 0x21E) = (u16)v21;
        if (!(v20 == 0)) {
            u64 m47;
            if (v20 != 0x1u) {
                u64 t1 = (u64)((u64)v20 & 0xFFFEull);
                u64 t2 = (u64)(-t1);
                u64 l0 = 0x0;
                u64 l1 = 0x20;
                u64 l2 = 0x160;
                for (;;) {
                    u64 t3 = (u64)((u64)(u64)a3 + l1);
                    u64 t4 = (u64)((u64)(u64)((frame + 0x200)) + l1);
                    u64 t5 = (u64)((u64)(u64)a3 + l2);
                    u64 v22 = At<u64>((void*)t3, 0x0);
                    u64 v23 = At<u64>((void*)t3, 0x8);
                    u64 t6 = (u64)((u64)(u64)((frame + 0x200)) + l2);
                    At<u64>((void*)t4, 0x0) = v22;
                    At<u64>((void*)t4, 0x8) = v23;
                    u64 v24 = At<u64>((void*)t5, 0x0);
                    u64 v25 = At<u64>((void*)t5, 0x8);
                    At<u64>((void*)t6, 0x0) = v24;
                    u64 v26 = At<u64>((void*)t3, 0x10);
                    u64 v27 = At<u64>((void*)t3, 0x18);
                    At<u64>((void*)t4, 0x10) = v26;
                    At<u64>((void*)t4, 0x18) = v27;
                    At<u64>((void*)t6, 0x8) = v25;
                    if (t2 != (u64)((u64)l0 - 0x2)) {
                        u64 nl0 = (u64)((u64)l0 - 0x2);
                        u64 nl1 = (u64)((u64)l1 + 0x20);
                        u64 nl2 = (u64)((u64)l2 + 0x10);
                        l0 = nl0;
                        l1 = nl1;
                        l2 = nl2;
                        continue;
                    } else {
                        break;
                    }
                }
                u64 t7 = (u64)(-(u64)((u64)l0 - 0x2));
                if (!(((v20 >> 0) & 1) == 0)) {
                    m47 = t7;
                    goto tail8;
                }
            } else {
                if (((v20 >> 0) & 1) != 0) {
                    m47 = 0x0;
                    goto tail8;
                }
            }
            goto tail9;
            tail8:;
            {
                u64 t8 = (u64)(m47 << 4);
                u64 t9 = (u64)((u64)((u64)a3 + 0x20) + t8);
                u64 v28 = At<u64>((void*)t9, 0x0);
                u64 v29 = At<u64>((void*)t9, 0x8);
                u64 t10 = (u64)(m47 << 3);
                u64 t11 = (u64)((u8*)a3 + 0x160) + t10;
                u64 v30 = At<u64>((void*)t11, 0x0);
                u64 t12 = (u64)((u64)(u64)((frame + 0x220)) + t8);
                At<u64>((void*)t12, 0x0) = v28;
                At<u64>((void*)t12, 0x8) = v29;
                u64 t13 = (u64)((frame + 0x360)) + t10;
                At<u64>((void*)t13, 0x0) = v30;
            }
            tail9:;
        }
        if (v21 != 0) {
            if (!(v21 > 0x14u)) {
                u64 t14 = (u64)(0x40ull - (u64)v21);
                u64 t15 = (u64)(0x160ull - ((u64)v21 << 4));
                u64 l3 = t15;
                u64 l4 = t14;
                for (;;) {
                    u64 t16 = (u64)((u64)(u64)a3 + l3);
                    u64 t17 = (u64)&((u64*)(a3))[l4];
                    u64 v31 = At<u64>((void*)t17, 0x0);
                    u64 v32 = At<u64>((void*)t16, 0x0);
                    u64 v33 = At<u64>((void*)t16, 0x8);
                    u64 t18 = (u64)((u64)(u64)((frame + 0x200)) + l3);
                    At<u64>((void*)t18, 0x0) = v32;
                    At<u64>((void*)t18, 0x8) = v33;
                    u64 t19 = (u64)&((u64*)((frame + 0x200)))[l4];
                    At<u64>((void*)t19, 0x0) = v31;
                    if ((u32)l4 != 0x3Fu) {
                        u64 nl3 = (u64)((u64)l3 + 0x10);
                        u64 nl4 = (u64)((u64)l4 + 0x1);
                        l3 = nl3;
                        l4 = nl4;
                        continue;
                    } else {
                        break;
                    }
                }
            }
        }
        u64 v34 = At<u64>((void*)r0, 0x0);
        if (!(v34 == 0)) {
            u32 v35 = At<u32>(frame, 0x200);
            if (!((u32)(v35 + 0x2u) != 0)) {
                u32 v36 = At<u32>((void*)v34, 0x1C);
                At<u32>(frame, 0x200) = v36;
            }
            u64 v37 = At<u64>((void*)v34, 0x8);
            u64 v38 = At<u64>((void*)v34, 0x10);
            u64 v39 = At<u64>(frame, 0x208);
            u64 t20 = (u64)(v39 | v37);
            u64 v40 = At<u64>(frame, 0x210);
            u32 v41 = At<u32>((void*)v34, 0x18);
            u64 t21 = (u64)(v40 | v38);
            u32 v42 = At<u32>(frame, 0x218);
            At<u64>(frame, 0x208) = t20;
            At<u64>(frame, 0x210) = t21;
            u32 t22 = (u32)(v42 | v41);
            u32 v43 = (u32)At<u16>(frame, 0x21C);
            At<u32>(frame, 0x218) = t22;
            u64 t23 = (u64)((u64)(u64)((frame + 0x220)) + ((u64)v43 << 4));
            u64 v44 = At<u64>((void*)v34, 0x8);
            u64 v45 = At<u64>((void*)v34, 0x10);
            At<u64>((void*)t23, 0x0) = v44;
            At<u64>((void*)t23, 0x8) = v45;
            u64 t24 = (u64)((u64)(u64)((frame + 0x200)) + ((u64)v43 << 3));
            At<u64>((void*)t24, 0x160) = v34;
            u32 t25 = (u32)(v43 + 0x1u);
            At<u16>(frame, 0x21C) = (u16)t25;
        }
        u64 v46 = At<u64>((void*)v0, 0x0);
        u64 v47 = At<u64>((void*)v46, 0x18);
        ((void (*)(u64, void*))v47)(v0, (frame + 0x200));
        u32 v48 = At<u32>(frame, 0x200);
        At<void*>(frame, 0x400) = (frame + 0x200);
        u32 v49 = At<u32>((void*)r3, 0x170);
        u32 v50 = At<u32>((void*)r3, 0x10);
        u32 t26 = (u32)((v48 == v49) ? v50 : 0xFFFFFFFFu);
        u64 r6 = Fn_710000E460((u64)v48, (u64)t26);
        u64 v51 = At<u64>((void*)r6, 0x0);
        u64 v52 = At<u64>((void*)v51, 0x0);
        u32 m105;
        if (v48 != v49) {
            m105 = 0xA;
        } else {
            m105 = 0x9;
        }
        u64 t27 = (u64)&((u64*)((u8*)v52))[(u64)m105];
        u64 v53 = At<u64>((void*)t27, 0x0);
        u64 r7 = ((u64 (*)(u64, u64, void*, u64, u64))v53)(v51, a1, (frame + 0x400), r3, a6);
        u64 m170;
        if ((((u32)r7 >> 0) & 1) == 0) {
            u64 v54 = At<u64>(G_710182FB30, 0);
            u64 m159;
            if (!(v54 != 0)) {
                goto tail10;
            }
            {
                u64 v55 = At<u64>((void*)v51, 0x0);
                u64 v56 = At<u64>((void*)v55, 0x30);
                new ((frame + 0x0)) Result(((Result (*)(u64, void*, u64))v56)(v51, (frame + 0x400), a6));
                u32 v57 = (u32)At<u8>(frame, 0x18);
                if (v57 == 0) {
                    goto tail10;
                }
                u64 v58 = At<u64>(G_710182FB30, 0);
                u64 r9 = Fn_7100015BC8();
                u64 v59 = At<u64>((void*)v58, 0x0);
                u64 v60 = At<u64>((void*)v59, 0x20);
                u64 r10 = ((u64 (*)(u64, u64, void*, u64))v60)(v58, v51, (frame + 0x0), (u64)(u32)r9);
                if ((((u32)r10 >> 0) & 1) == 0) {
                    goto tail10;
                }
                u64 v61 = At<u64>((void*)v51, 0x0);
                u64 t28 = (u64)&((u64*)((u8*)v61))[(u64)m105];
                u64 v62 = At<u64>((void*)t28, 0x0);
                u64 r11 = ((u64 (*)(u64, u64, void*, u64, u64))v62)(v51, a1, (frame + 0x400), r3, a6);
                if (!((((u32)r11 >> 0) & 1) != 0)) {
                    goto tail10;
                }
                m159 = v51;
                goto tail13;
            }
            tail10:;
            {
                u64 m149;
                if (!((u64)a4 != 0)) {
                    goto tail14;
                }
                {
                    u32 v63 = (u32)At<u16>(a4, 0x1C);
                    u32 v64 = (u32)At<u16>(a4, 0x1E);
                    if ((u32)(v64 + v63) == 0) {
                        goto tail14;
                    }
                    u64 r12 = Fn_7100022D70(a4);
                    if ((((u32)r12 >> 0) & 1) == 0) {
                        goto tail14;
                    }
                    At<u32>(frame, 0x0) = 0xFFFFFFFE;
                    Fn_memset((frame + 0x8), 0x0, 0x1F8);
                    Fn_7100022E40((frame + 0x0), a4);
                    Fn_7100022E40((frame + 0x0), (frame + 0x200));
                    u64 r16 = Fn_710002302C(a1, (frame + 0x0), r3, a6);
                    if (!(r16 != 0)) {
                        goto tail14;
                    }
                    m149 = r16;
                    goto tail17;
                }
                tail14:;
                {
                    u64 m139;
                    if ((u32)((u32)a5 + 0x1u) == 0) {
                        goto tail18;
                    }
                    {
                        Fn_Init15DD4((frame + 0x0), a6);
                        At<u32>(frame, 0x0) = (u32)a5;
                        u64 r18 = Fn_710002302C(a1, (frame + 0x200), r3, (u64)(u64)(frame + 0x0));
                        if (!(r18 != 0)) {
                            goto tail18;
                        }
                        m139 = r18;
                        goto tail19;
                    }
                    tail18:;
                    {
                        m139 = 0x0;
                    }
                    tail19:;
                    m149 = m139;
                }
                tail17:;
                m159 = m149;
            }
            tail13:;
            m170 = m159;
        } else {
            m170 = v51;
        }
        m182 = m170;
    }
    tail7:;
    return m182;
}
