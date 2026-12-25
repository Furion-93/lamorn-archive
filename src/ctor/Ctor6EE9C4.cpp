// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <int N>
struct Copy4 {
    u32 mData[N / 4];
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct Obj6EE9C4 {
    u8 mPad0[0xC0];
    u32 mUnkC0;  // 0xC0
};

u32 Fn_71006EE9C4(Obj6EE9C4* self, u64 a1, u8* a2) __asm__("Fn_71006EE9C4");

// 0x71006EE9C4
u32 Fn_71006EE9C4(Obj6EE9C4* self, u64 a1, u8* a2) {
    u32 v0 = self->mUnkC0;
    if ((u32)(v0 + 0x1u) == 0) {
        return 0xFFFFFFFF;  // cold
    } else {
        u64 t0 = (u64)((u64)v0 & 0x1FFFFull);
        u64 t1 = (u64)((Stride<16>*)(u64)a1 + t0);
        u64 t2 = (u64)((u8*)t1) + 0x570160ull;
        u64 v1 = At<u64>((void*)t2, 0x0);
        u32 m32;
        if (v1 == 0) {
            m32 = 0xFFFFFFFF;  // warm 1
        } else {
            u32 v2 = At<u32>((void*)v1, 0x18);
            u32 m25;
            if (v2 != v0) {
                m25 = 0xFFFFFFFF;  // warm 2
            } else {
                u32 v3 = (u32)At<u8>((void*)v1, 0x1C);
                u32 t3 = (u32)(v3 & 0x6u);
                u32 m18;
                if (t3 != 0x2u) {
                    m18 = 0xFFFFFFFF;  // warm 3
                } else {
                    u64 v4 = At<u64>((void*)v1, 0x0);
                    u64 v5 = At<u64>((void*)v4, 0x10);
                    u64 r0 = ((u64 (*)(u64))v5)(v1);
                    u32 m11;
                    if ((u32)r0 != 0xF29B7124u) {
                        m11 = 0xFFFFFFFF;  // warm 4
                    } else {
                        u32 v6 = At<u32>((void*)v1, 0x164);
                        void* m3;
                        if ((u64)((u64)v1 + 0x110) == (u64)a2) {
                            m3 = a2;
                        } else {
                            u32 v7 = (u32)At<u8>((void*)v1, 0x11C);
                            if (v7 != 0) {
                                u32 v8 = At<u32>((void*)v1, 0x118);  // warm 5
                                u64 v9 = At<u64>((void*)v1, 0x110);  // warm 5
                                At<u64>(a2, 0x0) = v9;  // warm 5
                                u32 v10 = (u32)At<u8>(a2, 0xC);  // warm 5
                                At<u32>(a2, 0x8) = v8;  // warm 5
                                if (!(v10 != 0)) {  // warm 5
                                    At<u8>(a2, 0xC) = 0x1;  // warm 5
                                }
                            } else {
                                At<u8>(a2, 0xC) = 0x0;
                            }
                            m3 = a2;
                        }
                        u32 m9;
                        if ((u32)(v6 + 0x1u) != 0) {
                            m9 = v6;
                        } else {
                            u32 v11 = At<u32>((void*)v1, 0x124);
                            if (!((u64)((u64)v1 + 0xC0) == (u64)(u64)m3)) {
                                u32 v12 = (u32)At<u8>((void*)v1, 0xCC);
                                if (v12 != 0) {
                                    At<Copy4<12>>((void*)m3, 0x0) = At<Copy4<12>>((void*)v1, 0xC0);
                                    u32 v15 = (u32)At<u8>((void*)m3, 0xC);  // warm 6
                                    if (!(v15 != 0)) {  // warm 6
                                        At<u8>((void*)m3, 0xC) = 0x1;  // warm 6
                                    }
                                } else {
                                    At<u8>((void*)m3, 0xC) = 0x0;
                                }
                            }
                            m9 = v11;
                        }
                        m11 = m9;
                    }
                    m18 = m11;
                }
                m25 = m18;
            }
            m32 = m25;
        }
        return m32;
    }
}
