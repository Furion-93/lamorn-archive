// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

template <int N>
struct Copy4 {
    u32 mData[N / 4];
};

struct Obj6EE9C4 {
    u8 mPad00[0xC0];
    u32 mUnkC0;  // 0xC0
};

u32 Fn_71006EE9C4(Obj6EE9C4* self, u64 a1, u8* a2) __asm__("Fn_71006EE9C4");

// 0x71006EE9C4
u32 Fn_71006EE9C4(Obj6EE9C4* self, u64 a1, u8* a2) {
    u32 v0 = self->mUnkC0;
    if ((u32)(v0 + 1) == 0) {
        return 0xFFFFFFFF;  // cold
    } else {
        u64 t0 = (u64)((u64)v0 & 0x1FFFFull);
        u8* t1 = (u8*)((u64)((Stride<16>*)(u64)a1 + t0));
        u8* t2 = (u8*)((u64)(t1) + 0x570160ull);
        u64 v1 = At<u64>(t2, 0);
        u32 m32;
        if (v1 == 0) {
            m32 = 0xFFFFFFFF;  // warm 1
        } else {
            u32 v2 = At<u32>((void*)v1, 0x18);
            u32 m25;
            if (v2 != v0) {
                m25 = 0xFFFFFFFF;  // warm 2
            } else {
                u32 t3 = (u32)(((u32)At<u8>((void*)v1, 0x1C)) & 6);
                u32 m18;
                if (t3 != 2) {
                    m18 = 0xFFFFFFFF;  // warm 3
                } else {
                    u64 r0 = ((u64 (*)(u64))(At<u64>(At<u8*>((void*)v1, 0), 0x10)))(v1);
                    u32 m11;
                    if ((u32)r0 != 0xF29B7124u) {
                        m11 = 0xFFFFFFFF;  // warm 4
                    } else {
                        u32 v6 = At<u32>((void*)v1, 0x164);
                        void* m3;
                        if ((u64)((u64)v1 + 0x110) == (u64)a2) {
                            m3 = a2;
                        } else {
                            if (((u32)At<u8>((void*)v1, 0x11C)) != 0) {
                                u32 v8 = At<u32>((void*)v1, 0x118);  // warm 5
                                At<u64>(a2, 0) = At<u64>((void*)v1, 0x110);  // warm 5
                                u32 v10 = (u32)At<u8>(a2, 0xC);  // warm 5
                                At<u32>(a2, 0x8) = v8;  // warm 5
                                if (v10 == 0) {  // warm 5
                                    At<u8>(a2, 0xC) = 1;  // warm 5
                                }
                            } else {
                                At<u8>(a2, 0xC) = 0;
                            }
                            m3 = a2;
                        }
                        u32 m9;
                        if ((u32)(v6 + 1) != 0) {
                            m9 = v6;
                        } else {
                            u32 v11 = At<u32>((void*)v1, 0x124);
                            if (!((u64)((u64)v1 + 0xC0) == (u64)m3)) {
                                if (((u32)At<u8>((void*)v1, 0xCC)) != 0) {
                                    At<Copy4<12>>((void*)m3, 0) = At<Copy4<12>>((void*)v1, 0xC0);
                                    if (((u32)At<u8>((void*)m3, 0xC)) == 0) {  // warm 6
                                        At<u8>((void*)m3, 0xC) = 1;  // warm 6
                                    }
                                } else {
                                    At<u8>((void*)m3, 0xC) = 0;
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
