// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct ObjF60388 {
    u8 mPad00[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x48];
    u32 mUnk80;  // 0x80
};

u32 Fn_7100F60388(ObjF60388* self, u64 a1) __asm__("Fn_7100F60388");

// 0x7100F60388
u32 Fn_7100F60388(ObjF60388* self, u64 a1) {
    u32 m30;
    u32 m23;
    u32 m16;
    u32 m10;
    u32 m6;
    u32 m2;
    u32 v0 = self->mUnk80;
    if ((u32)(v0 + 1) == 0) {
        return 1;
    } else {
        u8* t1 = (u8*)((u64)((Stride<16>*)(u64)a1 + ((u64)v0 & 0x1FFFFull)));  // count 600
        u8* t2 = (u8*)((u64)(t1) + 0x570160ull);  // count 600
        u64 v1 = At<u64>(t2, 0);  // count 600
        if (v1 == 0) {  // count 600
            m30 = 1;
        } else {
            if (At<u32>(v1, 0x18) != v0) {
                m23 = 1;
            } else {
                u32 t3 = (u32)(((u32)At<u8>(v1, 0x1C)) & 6);
                if (t3 != 2) {
                    m16 = 1;
                } else {
                    u64 r0 = ((u64 (*)(u64))(At<u64>(At<u8*>(v1, 0), 0x10)))(v1);
                    if ((u32)r0 != 0x2095A979u) {
                        m10 = 1;
                    } else {
                        u32 t4 = (u32)(((u32)At<u8>(v1, 0x1C)) & 0xF8u);
                        if (t4 != 0xD8u) {
                            m6 = 1;
                        } else {
                            u8* t5 = (u8*)(v1 + 0x4DE0ull);
                            if (((u32)At<u8>(t5, 0x10)) == 0) {
                                m2 = 1;
                            } else {
                                u32 t6 = (u32)((At<f32>(t5, 0) > At<f32>((u8*)self->mUnk30, 0x14)) ? 1 : 0);
                                m2 = t6;
                            }
                            m6 = m2;
                        }
                        m10 = m6;
                    }
                    m16 = m10;
                }
                m23 = m16;
            }
            m30 = m23;
        }
        return m30;
    }
}
