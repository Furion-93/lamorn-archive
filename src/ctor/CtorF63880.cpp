// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Elem10 {
    u8 mData[0x10];
};

extern u8 kNoParam[] __asm__("g_71013CE3C0");

struct ObjF63880 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8C];
    u32 mUnkB4;  // 0xB4
    u8 mPadB8[0x8];
    u64 mUnkC0;  // 0xC0
    u8 mPadC8[0x8];
    u32 mUnkD0;  // 0xD0
    u8 mPadD4[0x4];
    u64 mUnkD8;  // 0xD8
    u8 mPadE0[0x2F0];
    u32 mUnk3D0;  // 0x3D0
};

u64 InitF63880(ObjF63880* self, u8* a1, f32 f0);

// 0x7100F63880
u64 InitF63880(ObjF63880* self, u8* a1, f32 f0) {
    u64 v0 = self->mUnkC0;
    u64 m4;
    if (v0 == 0) {
        m4 = v0;
    } else {
        u64 r0 = ((u64 (*)(u64, f32))VtableEntry(v0, 0x30))(v0, f0);
        m4 = r0;
    }
    u64 v3 = (u64)(s32)self->mUnkD0;
    if ((u32)v3 != 0) {
        u64 v4 = self->mUnkD8;
        u64 l0 = m4;
        u64 l1 = v4;
        u64 l2 = v3 << 4;
        for (;;) {
            u64 v5 = At<u64>(l1, 0);
            u64 m6;
            if (v5 == 0) {
                m6 = v5;
            } else {
                u64 r1 = ((u64 (*)(u64, void*, f32))VtableEntry(v5, 0x70))(v5, a1, f0);
                m6 = r1;
            }
            u64 t1 = l2 - 0x10ull;
            if (l2 == 0x10ull) {
                break;
            }
            l0 = m6;
            l1 = (u64)l1 + 0x10;
            l2 = t1;
        }
    }
    u32 v8 = self->mUnkB4;
    u8* t4 = (u8*)((u64)&((Elem10*)((u8*)a1 + 0x570160))[((u64)v8 & 0x1FFFFull)]);
    u64 v9 = At<u64>(t4, 0);
    u64 r2 = ((u64 (*)(u64))VtableEntry(v9, 0x10))(v9);
    u32 v12 = At<u32>(v9, 0x38);
    u64 m41;
    if ((u32)(v12 + 1) == 0) {
        self->mUnk3D0 = 0;
        m41 = r2;
    } else {
        u8* t7 = (u8*)((u64)&((Elem10*)((u8*)a1 + 0x570160))[((u64)v12 & 0x1FFFFull)]);
        u64 v13 = At<u64>(t7, 0);
        u64 m34;
        if (v13 == 0) {
            self->mUnk3D0 = 0;
            m34 = r2;
        } else {
            u32 v14 = At<u32>(v13, 0x18);
            u64 m27;
            if (v14 != v12) {
                self->mUnk3D0 = 0;
                m27 = r2;
            } else {
                u32 v15 = At<u8>(v13, 0x1C);
                u64 m20;
                if ((v15 & 6) != 2) {
                    self->mUnk3D0 = 0;
                    m20 = r2;
                } else {
                    u8* v16 = At<u8*>(v13, 0);
                    u64 r3 = ((u64 (*)(u64))At<u64>(v16, 0x10))(v13);
                    if ((u32)r3 != 0xC0366DC7u) {
                        self->mUnk3D0 = 0;
                    } else {
                        if ((At<u8>(v13, 0x1C) & 0xF8u) != 0xD8u) {
                            self->mUnk3D0 = 0;
                        } else {
                            u8* v19 = (u8*)self->mUnk20;
                            void* m10;
                            if (v19 != 0) {
                                m10 = v19 + 0x18;  // cold
                            } else {
                                m10 = kNoParam;
                            }
                            u32 v20 = At<u32>(m10, 0);
                            if (At<u32>(v13, 0x9C) != v20) {
                                self->mUnk3D0 = 0;
                            } else {
                                At<f32>(self, 0x3D0) = At<f32>(self, 0x3D0) + f0;
                            }
                        }
                    }
                    m20 = r3;
                }
                m27 = m20;
            }
            m34 = m27;
        }
        m41 = m34;
    }
    return m41;
}
