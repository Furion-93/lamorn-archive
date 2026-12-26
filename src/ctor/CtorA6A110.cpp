// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

bool ResourceMissingA6A28C(u64, u64) __asm__("_Z21ResourceMissingA6A28CP10SelfA6A28CP11WorldA6A28C");

struct ObjA6A110 {
    u8 mPad00[0xF0];
    u32 mUnkF0;  // 0xF0
    u32 mUnkF4;  // 0xF4
    u32 mUnkF8;  // 0xF8
};

u32 GetA6A110(ObjA6A110* self, u64 a1);

// 0x7100A6A110
u32 GetA6A110(ObjA6A110* self, u64 a1) {
    u32 v0 = self->mUnkF0;
    bool m14;
    if ((u32)(v0 + 1) == 0) {
        m14 = 1;  // cold
    } else {
        u8* t1 = (u8*)((u64)((Stride<16>*)(u64)a1 + ((u64)v0 & 0x1FFFFull)));
        u64 v1 = At<u64>(t1 + (u64)0x570160ull, 0x0);
        bool m11;
        if (v1 == 0) {
            m11 = 1;  // cold
        } else {
            u32 v2 = At<u32>(v1, 0x18);
            bool m8;
            if (v2 != v0) {
                m8 = 1;  // cold
            } else {
                u32 t3 = At<u8>(v1, 0x1C) & 6;
                bool m5;
                if (t3 != 2) {
                    m5 = 1;  // cold
                } else {
                    u32 r0 = ((u32 (*)(u64))VtableEntry(v1, 0x10))(v1);
                    bool m2;
                    if ((u32)r0 != 0x83CC17AAu) {
                        m2 = 1;  // cold
                    } else {
                        bool r1 = ResourceMissingA6A28C(v1, a1);
                        m2 = r1;
                    }
                    m5 = m2;
                }
                m8 = m5;
            }
            m11 = m8;
        }
        m14 = m11;
    }
    u32 v6 = self->mUnkF4;
    bool m29;
    if ((u32)(v6 + 1) == 0) {
        m29 = m14;
    } else {
        u8* t5 = (u8*)((u64)((Stride<16>*)(u64)a1 + ((u64)v6 & 0x1FFFFull)));
        u64 v7 = At<u64>(t5 + (u64)0x570160ull, 0x0);
        bool m26;
        if (v7 == 0) {
            m26 = m14;
        } else {
            u32 v8 = At<u32>(v7, 0x18);
            bool m23;
            if (v8 != v6) {
                m23 = m14;
            } else {
                u32 t7 = At<u8>(v7, 0x1C) & 6;
                bool m20;
                if (t7 != 2) {
                    m20 = m14;
                } else {
                    u32 r2 = ((u32 (*)(u64))VtableEntry(v7, 0x10))(v7);
                    bool m17;
                    if ((u32)r2 != 0x83CC17AAu) {
                        m17 = m14;
                    } else {
                        bool r3 = ResourceMissingA6A28C(v7, a1);
                        m17 = m14 & r3;
                    }
                    m20 = m17;
                }
                m23 = m20;
            }
            m26 = m23;
        }
        m29 = m26;
    }
    u32 v12 = self->mUnkF8;
    bool m44;
    if ((u32)(v12 + 1) == 0) {
        m44 = m29;
    } else {
        u8* t10 = (u8*)((u64)((Stride<16>*)(u64)a1 + ((u64)v12 & 0x1FFFFull)));
        u64 v13 = At<u64>(t10 + (u64)0x570160ull, 0x0);
        bool m41;
        if (v13 == 0) {
            m41 = m29;
        } else {
            u32 v14 = At<u32>(v13, 0x18);
            bool m38;
            if (v14 != v12) {
                m38 = m29;
            } else {
                u32 t12 = At<u8>(v13, 0x1C) & 6;
                bool m35;
                if (t12 != 2) {
                    m35 = m29;
                } else {
                    u32 r4 = ((u32 (*)(u64))VtableEntry(v13, 0x10))(v13);
                    bool m32;
                    if ((u32)r4 != 0x83CC17AAu) {
                        m32 = m29;
                    } else {
                        bool r5 = ResourceMissingA6A28C(v13, a1);
                        m32 = m29 & r5;
                    }
                    m35 = m32;
                }
                m38 = m35;
            }
            m41 = m38;
        }
        m44 = m41;
    }
    return m44;
}
