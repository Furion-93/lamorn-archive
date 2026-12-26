// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_710019FB2C(u64, u64, void*, void*, void*, u64, u64, f32) __asm__("Fn_710019FB2C") NOCAPTURE;
u64 Project(void*, void*) __asm__("Fn_71002DB3D0");

struct Obj2DB2D0;

struct Arg1_2DB2D0 {
    u8 mPad00[0xA8];
    u64 mUnkA8;  // 0xA8
};

struct Arg2_2DB2D0 {
    u8 mPad00[0x4];
    f32 mUnk04;  // 0x04
};

u64 Fn_71002DB2D0(Obj2DB2D0* self, Arg1_2DB2D0* a1, Arg2_2DB2D0* a2, f32 f0) __asm__("Fn_71002DB2D0");

// 0x71002DB2D0
u64 Fn_71002DB2D0(Obj2DB2D0* self, Arg1_2DB2D0* a1, Arg2_2DB2D0* a2, f32 f0) {
    alignas(4) u8 loc2C[4];
    u64 v0 = a1->mUnkA8;
    u32 v1 = At<u32>(v0, 0x10);
    if ((u32)(v1 + 1) == 0) {
        return Project(self, a2);
    } else {
        u64 v2 = At<u64>(v0, 0);
        u64 v3 = (u64)(s32)At<u32>(v2, 0);
        if ((u32)v3 == 0) {
            return Project(self, a2);
        } else {
            u64 v4 = At<u64>(v2, 0x8);
            u64 t0 = v3 << 3;
            u8* l1 = (u8*)(v4);
            u8* e0 = (u8*)((u64)(l1 + (t0)));
            for (;;) {
                u64 t1 = (u64)(At<u8*>(l1, 0)) + 0x23624ull;
                if (At<u32>(t1, 0) == v1) {
                    At<u32>(loc2C, 0) = 0;  // warm 1
                    f32 m0;  // warm 1
                    u64 m1;  // warm 1
                    u8* l3 = (u8*)(v4);  // warm 1
                    u8* e2 = (u8*)((u64)(l3 + (t0)));
                    for (;;) {  // warm 1
                        u64 v7 = At<u64>(l3, 0);  // warm 1
                        u64 t2 = (u64)((u8*)v7) + 0x23624ull;  // warm 1
                        if (At<u32>(t2, 0) == v1) {  // warm 1
                            u64 r2 = Fn_710019FB2C(v0, v7, a2, loc2C, (u8*)v0 + 0xBF0, 1, 0, 0.0f);  // warm 1
                            m0 = ((u32)r2 == 0) ? At<f32>(loc2C, 0) : 0.0f;  // warm 1
                            m1 = r2;  // warm 1
                            break;
                        } else {
                            u8* nl3 = l3 + 0x8;
                            if (nl3 != e2) {  // cold
                                l3 = nl3;  // cold
                                continue;
                            } else {
                                m0 = 0.0f;  // cold
                                m1 = v0;  // cold
                                break;
                            }
                        }
                    }
                    a2->mUnk04 = (a2->mUnk04 - m0) + f0;  // cold
                    return m1;  // cold
                } else {
                    u8* nl1 = l1 + 0x8;
                    if (nl1 != e0) {
                        l1 = nl1;
                        continue;
                    } else {
                        return Project(self, a2);
                    }
                }
            }
        }
    }
}
