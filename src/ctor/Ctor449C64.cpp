// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_710058AEC0(void*, void*) __asm__("Fn_710058AEC0");
u64 Fn_710058B2C8(void*, void*) __asm__("Fn_710058B2C8");
u64 Fn_710058B39C(void*, void*) __asm__("Fn_710058B39C");
u64 Fn_CInputStream_Read(void*, void*, u64, u64) __asm__("_ZN12CInputStream4ReadEPvmi");
u64 Fn_CInputStream_ReadLong(void*) __asm__("_ZN12CInputStream8ReadLongEv");

struct Obj449C64 {
    u8 mData[1];
};

u64 Init449C64(Obj449C64* self, u64 a1, u8* a2);

// 0x7100449C64
u64 Init449C64(Obj449C64* self, u64 a1, u8* a2) {
    alignas(16) u8 frame[0x10];
    At<u64>(self, 0x10) = 0x0;
    At<u64>(self, 0x0) = 0xFFFFFFFFFFFFFFFF;
    At<u64>(self, 0x8) = 0xFFFFFFFF;
    u64 m0;
    if ((u32)a1 == 0x50415336u) {
        u64 r0 = Fn_CInputStream_ReadLong(a2);
        At<u32>(self, 0x0) = (u32)r0;
        m0 = r0;
    } else {
        m0 = (u64)(u64)self;
    }
    u32 v0 = (u32)At<u8>(a2, 0x29);
    At<u32>(frame, 0xC) = 0x0;
    u32 m4;
    u64 m2;
    if (v0 == 0) {
        u64 r1 = Fn_CInputStream_Read(a2, (frame + 0xC), 0x4, 0x0);
        u32 v1 = At<u32>(frame, 0xC);
        m4 = v1;
        m2 = r1;
    } else {
        u64 v2 = At<u64>(a2, 0x20);
        u64 v3 = At<u64>(a2, 0x8);
        u64 t0 = (u64)((u8*)v2) + v3;
        u32 v4 = At<u32>((void*)t0, 0x0);
        At<void*>(a2, 0x8) = (u8*)v3 + 0x4;
        u64 v5 = At<u64>(a2, 0x30);
        At<void*>(a2, 0x30) = (u8*)v5 + 0x4;
        m4 = v4;
        m2 = m0;
    }
    u32 v6 = At<u32>(a2, 0x38);
    u32 m5;
    if (v6 == 0) {
        u32 t1 = (u32)__builtin_bswap32(m4);
        m5 = t1;
    } else {
        m5 = m4;
    }
    At<u32>(self, 0x4) = m5;
    u32 v7 = (u32)At<u8>(a2, 0x29);
    At<u32>(frame, 0xC) = 0x0;
    u32 m9;
    u32 m8;
    u64 m6;
    if (v7 == 0) {
        At<u32>(frame, 0x8) = m5;
        u64 r2 = Fn_CInputStream_Read(a2, (frame + 0xC), 0x4, 0x0);
        u32 v8 = At<u32>(frame, 0x8);
        u32 v9 = At<u32>(frame, 0xC);
        m9 = v9;
        m8 = v8;
        m6 = r2;
    } else {
        u64 v10 = At<u64>(a2, 0x20);
        u64 v11 = At<u64>(a2, 0x8);
        u64 t2 = (u64)((u8*)v10) + v11;
        u32 v12 = At<u32>((void*)t2, 0x0);
        At<void*>(a2, 0x8) = (u8*)v11 + 0x4;
        u64 v13 = At<u64>(a2, 0x30);
        At<void*>(a2, 0x30) = (u8*)v13 + 0x4;
        m9 = v12;
        m8 = m5;
        m6 = m2;
    }
    u32 v14 = At<u32>(a2, 0x38);
    u32 m10;
    if (v14 == 0) {
        u32 t3 = (u32)__builtin_bswap32(m9);
        m10 = t3;
    } else {
        m10 = m9;
    }
    At<u32>(self, 0x8) = m10;
    u32 v15 = (u32)At<u8>(a2, 0x29);
    At<u32>(frame, 0xC) = 0x0;
    u32 m14;
    u32 m13;
    u64 m11;
    if (v15 == 0) {
        At<u32>(frame, 0x8) = m8;
        u64 r3 = Fn_CInputStream_Read(a2, (frame + 0xC), 0x4, 0x0);
        u32 v16 = At<u32>(frame, 0x8);
        u32 v17 = At<u32>(frame, 0xC);
        m14 = v17;
        m13 = v16;
        m11 = r3;
    } else {
        u64 v18 = At<u64>(a2, 0x20);
        u64 v19 = At<u64>(a2, 0x8);
        u64 t4 = (u64)((u8*)v18) + v19;
        u32 v20 = At<u32>((void*)t4, 0x0);
        At<void*>(a2, 0x8) = (u8*)v19 + 0x4;
        u64 v21 = At<u64>(a2, 0x30);
        At<void*>(a2, 0x30) = (u8*)v21 + 0x4;
        m14 = v20;
        m13 = m8;
        m11 = m6;
    }
    u32 v22 = At<u32>(a2, 0x38);
    u32 m15;
    if (v22 == 0) {
        u32 t5 = (u32)__builtin_bswap32(m14);
        m15 = t5;
    } else {
        m15 = m14;
    }
    At<u32>(self, 0xC) = m15;
    u64 m36;
    if (m13 != 0x4u) {
        u64 m26;
        if (m13 > 0x5u) {
            m26 = m11;
        } else {
            u64 m24;
            switch (m13) {
            case 2:
            case 5:
                {
                    u32 v23 = (u32)At<u8>(a2, 0x29);
                    At<u32>(frame, 0xC) = 0x0;
                    u32 m18;
                    u64 m16;
                    if (v23 == 0) {
                        u64 r4 = Fn_CInputStream_Read(a2, (frame + 0xC), 0x4, 0x0);
                        u32 v24 = At<u32>(frame, 0xC);
                        m18 = v24;
                        m16 = r4;
                    } else {
                        u64 v25 = At<u64>(a2, 0x20);
                        u64 v26 = At<u64>(a2, 0x8);
                        u64 t6 = (u64)((u8*)v25) + v26;
                        u32 v27 = At<u32>((void*)t6, 0x0);
                        At<void*>(a2, 0x8) = (u8*)v26 + 0x4;
                        u64 v28 = At<u64>(a2, 0x30);
                        At<void*>(a2, 0x30) = (u8*)v28 + 0x4;
                        m18 = v27;
                        m16 = m11;
                    }
                    u32 v29 = At<u32>(a2, 0x38);
                    u32 m19;
                    if (v29 == 0) {
                        u32 t7 = (u32)__builtin_bswap32(m18);
                        m19 = t7;
                    } else {
                        m19 = m18;
                    }
                    At<u32>(self, 0x10) = m19;
                    u32 v30 = (u32)At<u8>(a2, 0x29);
                    At<u32>(frame, 0xC) = 0x0;
                    u32 m22;
                    u64 m20;
                    if (v30 == 0) {
                        u64 r5 = Fn_CInputStream_Read(a2, (frame + 0xC), 0x4, 0x0);
                        u32 v31 = At<u32>(frame, 0xC);
                        m22 = v31;
                        m20 = r5;
                    } else {
                        u64 v32 = At<u64>(a2, 0x20);
                        u64 v33 = At<u64>(a2, 0x8);
                        u64 t8 = (u64)((u8*)v32) + v33;
                        u32 v34 = At<u32>((void*)t8, 0x0);
                        At<void*>(a2, 0x8) = (u8*)v33 + 0x4;
                        u64 v35 = At<u64>(a2, 0x30);
                        At<void*>(a2, 0x30) = (u8*)v35 + 0x4;
                        m22 = v34;
                        m20 = m16;
                    }
                    u32 v36 = At<u32>(a2, 0x38);
                    u32 m23;
                    if (v36 == 0) {
                        u32 t9 = (u32)__builtin_bswap32(m22);
                        m23 = t9;
                    } else {
                        m23 = m22;
                    }
                    At<u32>(self, 0x14) = m23;
                    m24 = m20;
                }
                break;
            case 4:
                {
                    m24 = m11;
                }
                break;
            case 0:
                {
                    u64 r6 = Fn_710058AEC0(a2, (frame + 0xC));
                    At<u32>(self, 0x10) = (u32)r6;
                    u64 r7 = Fn_710058AEC0(a2, (frame + 0xC));
                    At<u32>(self, 0x14) = (u32)r7;
                    m24 = r7;
                }
                break;
            case 3:
                {
                    u64 r8 = Fn_710058B39C(a2, (frame + 0xC));
                    u32 t10 = (u32)((u32)r8 & 0x1u);
                    At<u8>(self, 0x10) = (u8)t10;
                    u64 r9 = Fn_710058B39C(a2, (frame + 0xC));
                    u32 t11 = (u32)((u32)r9 & 0x1u);
                    At<u8>(self, 0x14) = (u8)t11;
                    m24 = r9;
                }
                break;
            case 1:
                {
                    u64 r10 = Fn_710058B2C8(a2, (frame + 0xC));
                    At<u32>(self, 0x10) = (u32)r10;
                    u64 r11 = Fn_710058B2C8(a2, (frame + 0xC));
                    At<u32>(self, 0x14) = (u32)r11;
                    m24 = r11;
                }
                break;
            }
            m26 = m24;
        }
        m36 = m26;
    } else {
        u32 v37 = (u32)At<u8>(a2, 0x29);
        At<u32>(frame, 0xC) = 0x0;
        u32 m30;
        u64 m28;
        if (v37 == 0) {
            u64 r12 = Fn_CInputStream_Read(a2, (frame + 0xC), 0x4, 0x0);
            u32 v38 = At<u32>(frame, 0xC);
            m30 = v38;
            m28 = r12;
        } else {
            u64 v39 = At<u64>(a2, 0x20);
            u64 v40 = At<u64>(a2, 0x8);
            u64 t12 = (u64)((u8*)v39) + v40;
            u32 v41 = At<u32>((void*)t12, 0x0);
            At<void*>(a2, 0x8) = (u8*)v40 + 0x4;
            u64 v42 = At<u64>(a2, 0x30);
            At<void*>(a2, 0x30) = (u8*)v42 + 0x4;
            m30 = v41;
            m28 = m11;
        }
        u32 v43 = At<u32>(a2, 0x38);
        u32 m31;
        if (v43 == 0) {
            u32 t13 = (u32)__builtin_bswap32(m30);
            m31 = t13;
        } else {
            m31 = m30;
        }
        At<u32>(self, 0x10) = m31;
        u32 v44 = (u32)At<u8>(a2, 0x29);
        At<u32>(frame, 0xC) = 0x0;
        u32 m34;
        u64 m32;
        if (v44 == 0) {
            u64 r13 = Fn_CInputStream_Read(a2, (frame + 0xC), 0x4, 0x0);
            u32 v45 = At<u32>(frame, 0xC);
            m34 = v45;
            m32 = r13;
        } else {
            u64 v46 = At<u64>(a2, 0x20);
            u64 v47 = At<u64>(a2, 0x8);
            u64 t14 = (u64)((u8*)v46) + v47;
            u32 v48 = At<u32>((void*)t14, 0x0);
            At<void*>(a2, 0x8) = (u8*)v47 + 0x4;
            u64 v49 = At<u64>(a2, 0x30);
            At<void*>(a2, 0x30) = (u8*)v49 + 0x4;
            m34 = v48;
            m32 = m28;
        }
        u32 v50 = At<u32>(a2, 0x38);
        u32 m35;
        if (v50 == 0) {
            u32 t15 = (u32)__builtin_bswap32(m34);
            m35 = t15;
        } else {
            m35 = m34;
        }
        At<u32>(self, 0x14) = m35;
        m36 = m32;
    }
    return m36;
}
