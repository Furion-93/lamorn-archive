// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "util/RawMemory.h"

extern u8 kNoParam[] __asm__("g_71013CE3C0");

struct Obj12751F4 {
    u8 mPad00[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0xA68];
    u64 mUnkAA0;  // 0xAA0
    u32 mUnkAA8;  // 0xAA8
    u8 mPadAAC[0x4];
    u64 mUnkAB0;  // 0xAB0
};

f32 Fn_71012751F4(Obj12751F4* self, u8* a1, f32 f0) __asm__("Fn_71012751F4");

// 0x71012751F4
f32 Fn_71012751F4(Obj12751F4* self, u8* a1, f32 f0) {
    u64 v0 = (u64)(s32)self->mUnkAA8;
    f32 m33;
    if ((u32)v0 == 0) {
        m33 = f0;
    } else {
        u64 v2 = self->mUnkAB0;
        f32 v3 = At<f32>((u8*)self->mUnk30, 0x424);
        u64 t0 = v2 + (v0 << 2);
        u64 l0 = v2;
        for (;;) {
            u64 v4 = (u64)(s32)At<u32>(l0, 0);
            u64 v5 = self->mUnkAA0;
            u8* t1 = (u8*)((u64)(v5 + (u64)(s64)(s32)(u32)v4 * (u64)(s64)(s32)0x8Cu));
            EntityBase* ent0 = FindLiveEntity((EntityWorld*)a1, At<u32>(t1, 0x7C));
            if (ent0) {
                u8* v10 = At<u8*>((u8*)((u64)ent0), 0x20);
                if (v10 != 0) {
                    u64 v11 = At<u64>(v10, 0xF0);  // warm 300
                    u64 v12 = (u64)(s32)At<u32>(v10, 0xE8);  // warm 300
                    u64 m8;  // warm 300
                    if ((u32)v12 == 0) {  // warm 300
                        u64 m0;  // warm 300
                        if (v11 == (v11 + (v12 << 2))) {  // warm 300
                            m0 = (u64)kNoParam;
                        } else {  // warm 300
                            m0 = At<u64>(v10, 0xB0) + (v11 - v11);
                        }
                        m8 = m0;  // warm 300
                    } else {  // warm 300
                        u64 m3;
                        u64 l1 = v11;
                        u64 l2 = v12 << 2;
                        for (;;) {
                            if (At<u32>(l1, 0) == 0x77E8FA5Cu) {
                                u64 t10 = (u64)&((f32*)(v11))[v12];
                                if (l1 == t10) {
                                    m3 = (u64)kNoParam;
                                    break;
                                } else {
                                    m3 = At<u64>(v10, 0xB0) + (l1 - v11);
                                    break;
                                }
                            } else {
                                u64 t13 = l2 - 4;
                                if (l2 == 4) {
                                    m3 = (u64)kNoParam;
                                    break;
                                }
                                l1 = (u64)l1 + 0x4;
                                l2 = t13;
                            }
                        }
                        m8 = m3;
                    }
                    u32 v16 = At<u32>(m8, 0);  // warm 300
                    if (!((u32)(v16 + 1) == 0)) {  // warm 300
                        u8* t16 = (u8*)((u64)((u8*)a1 + 0x570160) + (((u64)v16 & 0x1FFFFull) << 4));
                        u8* v17 = At<u8*>(t16, 0);
                        if (v17 != 0) {
                            if (At<u32>(v17, 0x18) == v16) {
                                if ((At<u8>(v17, 0x1C) & 6) == 2) {
                                    At<f32>(v17, 0x94C) = v3;
                                }
                            }
                        }
                    }
                }
            }
            if ((u64)((u8*)l0 + 0x4) != t0) {
                l0 = (u64)l0 + 0x4;
                continue;
            } else {
                break;
            }
        }
        m33 = v3;
    }
    return m33;
}
