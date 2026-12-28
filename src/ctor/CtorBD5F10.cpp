// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "util/RawMemory.h"

struct Elem10 {
    u8 mData[0x10];
};

extern u8 G_71013CFE04[] __asm__("g_71013CFE04");
u32 StepOf(void*, void*, f32) __asm__("Fn_71001ED3FC");
f32 Fn_7100909508(u64, void*) __asm__("Fn_7100909508");

struct ObjBD5F10 {
    u8 mPad00[0x8];
    u32 mUnk08;  // 0x08
    u8 mPad0C[0x24];
    u32 mUnk30;  // 0x30
};

u32 GetBD5F10(ObjBD5F10* self, u8* a1);

// 0x7100BD5F10
u32 GetBD5F10(ObjBD5F10* self, u8* a1) {
    u32 v0 = self->mUnk08;
    if (v0 == 0xFFFFFFFF)
        return 4;
    u64 v1 = At<u64>(((u64)&((Elem10*)(a1 + 0x570160))[((u64)(v0 & 0x1FFFF))]), 0);
    u32 m34;
    if (v1 == 0) {
        m34 = 4;
    } else {
        if (At<u32>(v1, 0x18) != v0) {
            m34 = 4;
        } else {
            u32 t3 = At<u8>(v1, 0x1C) & 6;  // count 20000
            if (t3 != 2) {
                m34 = 4;
            } else {
                u64 v4 = At<u64>(v1, 0);  // count 20000
                if ((((u32 (*)(u64))At<u64>(v4, 0x10))(v1)) != 0xBCA078F7) {
                    m34 = 4;
                } else {
                    u32 v6 = self->mUnk30;  // count 20000
                    if (v6 == 0xFFFFFFFF) {
                        m34 = 4;
                    } else {
                        u64 t4 = v6 & 0x1FFFF;  // count 20000
                        u64 v7 = At<u64>(((u64)&((Elem10*)(a1 + 0x570160))[t4]), 0);
                        if (v7 == 0) {
                            m34 = 4;
                        } else {
                            u32 v8 = At<u32>(v7, 0x18);  // count 20000
                            if (v8 != v6) {
                                m34 = 4;
                            } else {
                                u32 t7 = At<u8>(v7, 0x1C) & 6;  // count 20000
                                if (t7 != 2) {
                                    m34 = 4;
                                } else {
                                    u32 r1 = ((EntityBase*)v7)->GetTypeId();  // count 20000
                                    if (r1 != 0x228A335D) {
                                        m34 = 4;
                                    } else {
                                        u64 v12 = At<u64>(v1, 0x2E8);  // count 20000
                                        u8* v13 = At<u8*>(v12, 0);
                                        u32 r3 = StepOf(v13 + 0x4D0, a1, ((f32)(Fn_7100909508(v7, a1))));
                                        m34 = At<u32>(((u64)(G_71013CFE04) + ((u64)(s32)r3 << 2)), 0);
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    return m34;
}
