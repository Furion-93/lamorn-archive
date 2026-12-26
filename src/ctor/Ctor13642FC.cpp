// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Elem10 {
    u8 mData[0x10];
};

u64 Fn_7100216650(u64, void*, void*, u32, u32, u64) __asm__("Fn_7100216650");
u64 CastEntity61E1A4(u64) __asm__("_Z16CastEntity61E1A4P10EntityBase");
u64 LinkedComponent9D46CC_LinkedRef(u64, void*) __asm__("_ZN21LinkedComponent9D46CC9LinkedRefEP11EntityWorld");
void RawMemcpy(void*, u64, u32) __asm__("memcpy");

struct Obj13642FC {
    u8 mPad00[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0xAC];
    u32 mUnkE4;  // 0xE4
    u8 mPadE8[0x1C];
    u32 mUnk104;  // 0x104
};

u64 Fn_71013642FC(Obj13642FC* self, u8* a1) __asm__("Fn_71013642FC");

// 0x71013642FC
u64 Fn_71013642FC(Obj13642FC* self, u8* a1) {
    alignas(16) u8 frame[0x30];
    u32 v0 = self->mUnk104;
    u64 m36;
    if ((u32)(v0 + 1) == 0) {
        m36 = (u64)self;
    } else {
        u64 t0 = (u64)v0 & 0x1FFFFull;
        u64 t2 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t0];
        u64 v1 = At<u64>(t2, 0);
        u64 m30;
        if (v1 == 0) {
            m30 = (u64)self;
        } else {
            u32 v2 = At<u32>(v1, 0x18);
            u64 m24;
            if (v2 != v0) {
                m24 = (u64)self;
            } else {
                u32 v3 = At<u8>(v1, 0x1C);
                u32 t3 = v3 & 6;
                u64 m18;
                if (t3 != 2) {
                    m18 = (u64)self;
                } else {
                    u64 v4 = At<u64>(v1, 0);
                    u64 r0 = ((u64 (*)(u64))At<u64>(v4, 0x10))(v1);
                    u64 m12;
                    if ((u32)r0 != 0xA1C91362u) {
                        m12 = r0;
                    } else {
                        u64 r1 = LinkedComponent9D46CC_LinkedRef(v1, a1);
                        RawMemcpy(frame, r1, 0x30);
                        f32 v7 = At<f32>(frame, 0x1C);
                        f32 v8 = At<f32>(self->mUnk30, 0x258);
                        u32 v9 = self->mUnkE4;
                        f32 t4 = v8 + v7;
                        At<f32>(frame, 0x1C) = t4;
                        u64 m6;
                        if ((u32)(v9 + 1) == 0) {
                            m6 = 0;  // cold
                        } else {
                            u64 t7 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[((u64)v9 & 0x1FFFFull)];
                            u64 v10 = At<u64>(t7, 0);
                            u64 m3;
                            if (v10 == 0) {
                                m3 = 0;  // cold
                            } else {
                                u32 v11 = At<u32>(v10, 0x18);
                                u64 m1;
                                if (v11 != v9) {
                                    m1 = 0;  // cold
                                } else {
                                    u32 v12 = At<u8>(v10, 0x1C);
                                    u32 t8 = v12 & 6;
                                    u64 m0 = t8 != 2 ? 0 : v10;
                                    m1 = m0;
                                }
                                m3 = m1;
                            }
                            m6 = m3;
                        }
                        u64 r3 = CastEntity61E1A4(m6);
                        u64 r4 = Fn_7100216650(r3, a1, frame, 0, 0, 0);
                        m12 = r4;
                    }
                    m18 = m12;
                }
                m24 = m18;
            }
            m30 = m24;
        }
        m36 = m30;
    }
    return m36;
}
