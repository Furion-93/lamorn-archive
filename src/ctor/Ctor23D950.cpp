// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Floats3f {
    f32 f0, f1, f2;
};

extern u8 kNoRef[] __asm__("g_71013CB294");
u64 Fn_7100065CA0(u64, u64, void*, void*, f32, f32, f32) __asm__("Fn_7100065CA0");
u64 SetScale(void*, u64, void*, f32) __asm__("Fn_71001D5F80");
Floats3f RawMemcpy(void*, u64, u64) __asm__("memcpy");

struct Obj23D950 {
    u8 mPad00[0x18];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x48];
    u32 mUnk80;  // 0x80
    u32 mUnk84;  // 0x84
    u8 mPad88[0x40];
    f32 mUnkC8;  // 0xC8
};

u64 Fn_710023D950(Obj23D950* self, u64 a1) __asm__("Fn_710023D950");

// 0x710023D950
u64 Fn_710023D950(Obj23D950* self, u64 a1) {
    alignas(16) u8 frame[0x40];
    u32 v0 = self->mUnk80;
    u64 m30;
    if ((u32)(v0 + 1) == 0) {
        m30 = (u64)self;
    } else {
        u8* t1 = (u8*)((u64)((Stride<16>*)(u64)a1 + ((u64)v0 & 0x1FFFFull)));
        u8* t2 = (u8*)((u64)(t1) + 0x570160ull);
        u64 v1 = At<u64>(t2, 0);
        u64 m24;
        if (v1 == 0) {
            m24 = (u64)self;
        } else {
            u32 v2 = At<u32>(v1, 0x18);
            u64 m18;
            if (v2 != v0) {
                m18 = (u64)self;
            } else {
                u32 t3 = At<u8>(v1, 0x1C) & 6;
                u64 m12;
                if (t3 != 2) {
                    m12 = (u64)self;
                } else {
                    u64 r0 = ((u64 (*)(u64))VtableEntry(v1, 0x10))(v1);
                    u64 m6;
                    if ((u32)r0 != 0xC04D4753u) {
                        m6 = r0;
                    } else {
                        u8* v6 = (u8*)self->mUnk30;
                        f32 v7 = self->mUnkC8;
                        f32 v8 = At<f32>(v6, 0x20);
                        f32 v9 = At<f32>(v6, 0x24);
                        u32 v10 = At<u8>(v6, 0x28);
                        f32 t5 = ((v8 - v7) >= 0.0f) ? v8 : v7;
                        f32 t10 = ((((t5 - v9) >= 0.0f) ? v9 : t5) - v8) / (v9 - v8);
                        f32 m1;
                        if (v10 != 0) {
                            m1 = 1.0f - t10;
                        } else {
                            m1 = t10;
                        }
                        u8* v11 = (u8*)self->mUnk20;
                        At<u32>(frame, 0x8) = self->mUnk18;
                        u64 v13 = At<u64>(v11, 0x38);
                        At<u8>(frame, 0x3C) = 1;
                        Floats3f r1 = RawMemcpy(frame + 0xC, v13, 0x30);
                        u64 r2 = Fn_7100065CA0(v1, a1, frame + 0x8, kNoRef, m1, r1.f1, r1.f2);
                        m6 = r2;
                    }
                    m12 = m6;
                }
                m18 = m12;
            }
            m24 = m18;
        }
        m30 = m24;
    }
    u32 v14 = self->mUnk84;
    u64 m72;
    if ((u32)(v14 + 1) == 0) {
        m72 = m30;
    } else {
        u8* t13 = (u8*)((u64)((Stride<16>*)(u64)a1 + ((u64)v14 & 0x1FFFFull)));
        u8* t14 = (u8*)((u64)(t13) + 0x570160ull);
        u64 v15 = At<u64>(t14, 0);
        u64 m66;
        if (v15 == 0) {
            m66 = m30;
        } else {
            u32 v16 = At<u32>(v15, 0x18);
            u64 m60;
            if (v16 != v14) {
                m60 = m30;
            } else {
                u32 t15 = At<u8>(v15, 0x1C) & 6;
                u64 m54;
                if (t15 != 2) {
                    m54 = m30;
                } else {
                    u64 r3 = ((u64 (*)(u64))VtableEntry(v15, 0x10))(v15);
                    u64 m48;
                    if ((u32)r3 != 0x63DD6841u) {
                        m48 = r3;
                    } else {
                        u8* v20 = (u8*)self->mUnk20;
                        At<u32>(frame, 0x8) = self->mUnk18;
                        f32 v22 = self->mUnkC8;
                        u64 v23 = At<u64>(v20, 0x38);
                        At<u8>(frame, 0x3C) = 1;
                        u64 r4 = ((u64 (*)(void*, u64, u64))RawMemcpy)(frame + 0xC, v23, 0x30);
                        u32 t16 = At<u8>(v15, 0x1C) & 0xF8u;
                        u64 m42;
                        if (t16 != 0xD8u) {
                            m42 = r4;
                        } else {
                            u32 v25 = At<u8>(v15, 0x38);
                            u64 m36;
                            if (v25 == 0) {
                                m36 = r4;
                            } else {
                                u64 r5 = SetScale((u8*)v15 + 0x40, a1, frame + 0x8, v22);
                                m36 = r5;
                            }
                            m42 = m36;
                        }
                        m48 = m42;
                    }
                    m54 = m48;
                }
                m60 = m54;
            }
            m66 = m60;
        }
        m72 = m66;
    }
    return m72;
}
