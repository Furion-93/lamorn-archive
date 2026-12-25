// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71017B3260[] __asm__("g_71017B3260");
void Fn_7100534764(u64, void*) __asm__("Fn_7100534764");

struct Obj534568 {
    u64 mUnk00;  // 0x00
    u8 mPad8[0x20];
    u64 mUnk28;  // 0x28
    u64 mUnk30;  // 0x30
};

u32 Init534568(Obj534568* self, u8* a1, u8* a2);

// 0x7100534568
u32 Init534568(Obj534568* self, u8* a1, u8* a2) {
    alignas(4) u8 loc1C[0x24];
    u32 v0 = At<u32>(a2, 0x60);
    void* m1;
    if ((u32)(v0 + 0x1u) != 0) {
        m1 = a1;
    } else {
        u32 v1 = At<u32>(a1, 0x24);
        At<u32>(a2, 0x60) = v1;
        m1 = a1;
    }
    u32 v2 = (u32)At<u8>(a2, 0x5);
    if (v2 != 0) {
        u64 v3 = self->mUnk00;
        u64 v4 = At<u64>((void*)v3, 0x10);
        u64 r0 = ((u64 (*)(void*, void*, void*))v4)(self, m1, a2);
        At<u64>(a2, 0x50) = r0;
        return r0;
    } else {
        u64 v5 = self->mUnk30;
        Fn_7100534764(v5, a2);
        u64 v6 = self->mUnk30;
        u64 v7 = At<u64>(a2, 0x40);
        u32 v8 = (u32)At<u16>((void*)v6, 0x4);
        u32 t0 = (u32)(v8 - 0x1u);
        u64 m12;
        u64 m9;
        if ((v7 == 0) || (v8 < 0x2u)) {
            u64 v9 = At<u64>((void*)v6, 0x8);
            u64 t1 = (u64)(v9 + ((u64)(s32)t0 << 3));
            m12 = t1;
        } else {
            u64 v11 = At<u64>((void*)v7, 0x20);
            u64 v12 = At<u64>((void*)v6, 0x8);
            u32 v13 = (u32)At<u16>((void*)v11, 0x14);
            u64 m6;
            u64 l0 = (u64)t0;
            u64 l1 = v12;
            for (;;) {
                u32 v14 = (u32)At<u16>((void*)l1, 0x0);
                if (v13 == v14) {
                    m6 = l1;
                    break;
                } else {
                    u64 t3 = (u64)(l0 - 0x1ull);
                    if (l0 != 0x1ull) {
                        u64 nl0 = t3;
                        u64 nl1 = (u64)(u64)(u8*)l1 + 0x8;
                        l0 = nl0;
                        l1 = nl1;
                        continue;
                    } else {
                        u64 v15 = At<u64>((void*)v6, 0x8);
                        u64 t4 = (u64)(v15 + ((u64)(s32)t0 << 3));
                        m6 = t4;
                        break;
                    }
                }
            }
            m9 = m6;
            m12 = m9;
        }
        u32 v16 = (u32)(s16)At<u16>((void*)m12, 0x6);
        if (((v16 >> 31) & 1) == 0) {
            At<u64>(a2, 0x48) = v6;
            u64 v17 = At<u64>((void*)m1, 0x8);
            u64 v18 = (u64)(s16)At<u16>((void*)m12, 0x2);
            u64 v19 = At<u64>((void*)v17, 0xB8);
            u32 v20 = (u32)At<u16>((void*)v19, 0x8);
            u64 t5 = (u64)(v19 + (u64)v20);
            u64 t6 = (u64)&((u64*)(t5))[v18];
            u64 v21 = At<u64>((void*)t6, 0x0);
            u64 v22 = At<u64>((void*)v21, 0x0);
            u64 v23 = At<u64>((void*)v22, 0x10);
            return ((u32 (*)(u64, void*, void*, u64))v23)(v21, m1, a2, v23);
        } else {
            u32 v24 = At<u32>(a2, 0x60);
            u64 v25 = self->mUnk28;
            At<u32>(loc1C, 0x0) = v24;
            u64 v26 = At<u64>((void*)m1, 0x8);
            u32 v27 = (u32)At<u8>((void*)v25, 0x1);
            u32 t7 = (u32)((s32)(u32)(v27 << 25) >> 25);
            u64 t8 = (u64)(G_71017B3260) + ((u64)(s32)t7 << 3);
            u64 v28 = At<u64>((void*)t8, 0x0);
            u32 r3 = ((u32 (*)(void*, u64))v28)((loc1C + 0x0), v25);
            u64 v29 = At<u64>((void*)v26, 0x48);
            u64 t9 = (u64)((u8*)v29) + ((u64)(u32)r3 << 3);
            u64 v30 = At<u64>((void*)t9, 0x0);
            u64 v31 = At<u64>((void*)v30, 0x0);
            u64 v32 = At<u64>((void*)v31, 0x30);
            u64 r4 = ((u64 (*)(u64))v32)(v30);
            u32 v33 = (u32)At<u16>((void*)r4, 0x4);
            u32 t10 = (u32)(v33 - 0x1u);
            u64 v34 = At<u64>(a2, 0x40);
            u64 m19;
            if (v34 == 0) {
                u64 v35 = At<u64>((void*)r4, 0x8);
                u64 t11 = (u64)(v35 + ((u64)(s32)t10 << 3));
                m19 = t11;
            } else {
                u64 m17;
                if (v33 < 0x2u) {
                    u64 v36 = At<u64>((void*)r4, 0x8);
                    u64 t12 = (u64)(v36 + ((u64)(s32)t10 << 3));
                    m17 = t12;
                } else {
                    u64 v37 = At<u64>((void*)v34, 0x20);
                    u32 v38 = (u32)At<u16>((void*)v37, 0x14);
                    u64 v39 = At<u64>((void*)r4, 0x8);
                    u64 m15;
                    u64 l2 = (u64)t10;
                    u64 l3 = v39;
                    for (;;) {
                        u32 v40 = (u32)At<u16>((void*)l3, 0x0);
                        if (v38 == v40) {
                            m15 = l3;
                            break;
                        } else {
                            u64 t13 = (u64)(l2 - 0x1ull);
                            if (l2 != 0x1ull) {
                                u64 nl2 = t13;
                                u64 nl3 = (u64)(u64)(u8*)l3 + 0x8;
                                l2 = nl2;
                                l3 = nl3;
                                continue;
                            } else {
                                u64 v41 = At<u64>((void*)r4, 0x8);
                                u64 t14 = (u64)(v41 + ((u64)(s32)t10 << 3));
                                m15 = t14;
                                break;
                            }
                        }
                    }
                    m17 = m15;
                }
                m19 = m17;
            }
            u64 v42 = At<u64>((void*)v26, 0xB8);
            u64 v43 = (u64)(s16)At<u16>((void*)m19, 0x2);
            u32 v44 = (u32)At<u16>((void*)v42, 0x8);
            u64 t15 = (u64)(v42 + (u64)v44);
            u64 t16 = (u64)((u8*)t15) + (v43 << 3);
            u64 v45 = At<u64>((void*)t16, 0x0);
            u32 v46 = (u32)At<u8>((void*)v45, 0x8);
            u32 t17 = (u32)(v46 - 0x3u);
            u64 m22;
            u64 m20;
            if (t17 <= 0x1u) {
                u64 v47 = self->mUnk30;
                At<u64>(a2, 0x48) = v47;
                u64 v48 = At<u64>((void*)v26, 0xB8);
                u64 v49 = (u64)(s16)At<u16>((void*)m12, 0x2);
                u32 v50 = (u32)At<u16>((void*)v48, 0x8);
                u64 t18 = (u64)(v48 + (u64)v50);
                u64 t19 = (u64)((u8*)t18) + (v49 << 3);
                u64 v51 = At<u64>((void*)t19, 0x0);
                m22 = m12;
                m20 = v51;
            } else {
                m22 = m19;
                m20 = v45;
            }
            u32 v52 = (u32)At<u16>((void*)m22, 0x4);
            At<u16>(a2, 0x20) = (u16)v52;
            u64 v53 = At<u64>((void*)m20, 0x0);
            u64 v54 = At<u64>((void*)v53, 0x10);
            u64 r5 = ((u64 (*)(u64, void*, void*))v54)(m20, m1, a2);
            return r5;
        }
    }
}
