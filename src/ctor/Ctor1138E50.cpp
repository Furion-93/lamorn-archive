// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Obj1138E50 {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
};

void* Init1138E50(Obj1138E50* self, u64 a1, u64 a2, u8* a3);

// 0x7101138E50
void* Init1138E50(Obj1138E50* self, u64 a1, u64 a2, u8* a3) {
    u32 v0 = At<u32>(a3, 0);
    void* m12;
    u64 m13;
    if (v0 == 0x1344B4AAu) {
        m12 = self;
        m13 = (u64)a3;
    } else {
        u64 v1 = self->mUnk08;
        u64 v2 = At<u64>((void*)v1, 0x20);
        u64 v3 = (u64)(s32)At<u32>((void*)v1, 0x18);
        u64 t0 = (u64)(v2 + (u64)(s64)(s32)(u32)v3 * (u64)(s64)(s32)0x120u);
        u64 m11;
        if ((u32)v3 == 0) {
            u64 m0 = v2 != t0 ? v2 : (u64)a3;
            m11 = m0;
        } else {
            u64 m9;
            u64 l0 = v2;
            for (;;) {
                u32 v4 = At<u32>((void*)l0, 0);
                if (v4 == v0) {
                    if (l0 != t0) {
                        m9 = l0;
                        break;
                    }
                    m9 = (u64)a3;
                    break;
                }
                u64 v5 = (u64)(s32)At<u32>((void*)l0, 0x18);
                u64 v6 = At<u64>((void*)l0, 0xB8);
                u64 m7;
                if ((s32)(u32)v5 < (s32)1) {
                    m7 = v6;
                } else {
                    u64 m2;
                    u64 l1 = v6;
                    u64 l2 = v5 & 0x3FFFFFFFFFFFFFFFull;
                    for (;;) {
                        u64 t2 = l2 >> 1;
                        u64 t3 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l2 >> 1));
                        u64 t4 = l2 + t3;
                        u64 t5 = (u64)&((f32*)(l1))[t2];
                        u32 v7 = At<u32>((void*)t5, 0);
                        u64 t6 = (u64)((v7 < v0) ? t4 : t2);
                        u64 t7 = (u64)((v7 < v0) ? (u64)((u8*)t5 + 0x4) : l1);
                        if ((s64)t6 > (s64)0) {
                            l1 = t7;
                            l2 = t6;
                            continue;
                        }
                        m2 = t7;
                        break;
                    }
                    m7 = m2;
                }
                u64 t8 = (u64)(v6 + (v5 << 2));
                if (t8 == m7) {
                    if ((u64)((u8*)l0 + 0x120) != t0) {
                        l0 = (u64)(u8*)l0 + 0x120;
                        continue;
                    }
                    m9 = (u64)a3;
                    break;
                }
                u32 v8 = At<u32>((void*)m7, 0);
                if (v8 <= v0) {
                    u64 v9 = At<u64>((void*)l0, 0x100);
                    if (v9 == 0) {
                        if ((u64)((u8*)l0 + 0x120) != t0) {
                            l0 = (u64)(u8*)l0 + 0x120;
                            continue;
                        }
                        m9 = (u64)a3;
                        break;
                    }
                    u64 t10 = (u64)((s64)(m7 - v6) >> 2);
                    u64 t11 = (u64)((u8*)v9) + t10;
                    if (((u32)At<u8>((void*)t11, 0)) == 0) {
                        if ((u64)((u8*)l0 + 0x120) != t0) {
                            l0 = (u64)(u8*)l0 + 0x120;
                            continue;
                        }
                        m9 = (u64)a3;
                        break;
                    }
                    if (l0 != t0) {
                        m9 = l0;
                        break;
                    }
                    m9 = (u64)a3;
                    break;
                }
                if ((u64)((u8*)l0 + 0x120) != t0) {
                    l0 = (u64)(u8*)l0 + 0x120;
                    continue;
                }
                m9 = (u64)a3;
                break;
            }
            m11 = m9;
        }
        m12 = self;
        m13 = m11;
    }
    if (v0 == 0x1344B4AAu) {
        return m12;
    }
    u64 v11 = At<u64>((void*)m12, 0x30);
    u64 v12 = (u64)(s32)At<u32>((void*)m12, 0x28);
    if ((u32)v12 == 0) {
        u64 t12 = (u64)(v11 + (u64)(s64)(s32)(u32)v12 * (u64)(s64)(s32)0x18u);
        if (v11 == t12) {
            return m12;
        }
        u32 v13 = At<u32>((void*)v11, 0x14);
        u32 t13 = (u32)(((s32)v13 < (s32)1) ? v13 : 0 + 1);
        u32 t14 = (u32)(v13 - t13);
        At<u32>((void*)v11, 0x14) = t14;
        return m12;
    }
    u32 v14 = At<u32>((void*)m13, 0);
    u64 t15 = (u64)(v12 + (v12 << 1));
    u64 t16 = t15 << 3;
    u64 l3 = t16;
    u64 l4 = v11;
    for (;;) {
        u32 v15 = At<u32>((void*)l4, 0);
        if (v15 == v14) {
            u64 t17 = (u64)(v11 + (u64)(s64)(s32)(u32)v12 * (u64)(s64)(s32)0x18u);
            if (l4 == t17) {
                return m12;
            }
            u32 v16 = At<u32>((void*)l4, 0x14);
            u32 t18 = (u32)(((s32)v16 < (s32)1) ? v16 : 0 + 1);
            u32 t19 = (u32)(v16 - t18);
            At<u32>((void*)l4, 0x14) = t19;
            return m12;
        }
        u64 t20 = l3 - 0x18ull;
        if (l3 != 0x18ull) {
            l3 = t20;
            l4 = (u64)(u8*)l4 + 0x18;
            continue;
        }
        return m12;
    }
}
