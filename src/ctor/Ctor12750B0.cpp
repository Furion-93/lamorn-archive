// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kNoParam[] __asm__("g_71013CE3C0");

struct Obj12750B0 {
    u8 mPad00[0x30];
    u64 mUnk30;  // 0x30
};

struct Arg2_12750B0 {
    u64 mUnk00;  // 0x00
};

void* Fn_71012750B0(Obj12750B0* self, u8* a1, Arg2_12750B0* a2, f32 f0) __asm__("Fn_71012750B0");

// 0x71012750B0
void* Fn_71012750B0(Obj12750B0* self, u8* a1, Arg2_12750B0* a2, f32 f0) {
    u8* v0 = (u8*)a2->mUnk00;
    void* m86;
    f32 m85;
    if (v0 == 0) {
        m86 = self;
        m85 = f0;
    } else {
        u32 v1 = At<u32>(v0, 0x8);
        void* m72;
        f32 m71;
        if (v1 != 0xF4E73F72u) {
            m72 = self;
            m71 = f0;
        } else {
            f32 v2 = At<f32>(v0, 0xC);
            void* m1;
            f32 m0;
            if (v2 >= 0.0f) {
                m1 = self;
                m0 = v2;
            } else {
                f32 v4 = At<f32>((u8*)self->mUnk30, 0x424);
                m1 = self;
                m0 = v4;
            }
            u64 v5 = (u64)(s32)At<u32>(m1, 0xAA8);
            if ((u32)v5 != 0) {
                u64 v6 = At<u64>(m1, 0xAB0);
                u64 t0 = v6 + (v5 << 2);
                u64 l0 = v6;
                for (;;) {
                    u64 v7 = (u64)(s32)At<u32>(l0, 0);
                    u8* t1 = (u8*)((u64)(At<u64>(m1, 0xAA0) + (u64)(s64)(s32)(u32)v7 * (u64)(s64)(s32)0x8Cu));
                    u32 v9 = At<u32>(t1, 0x7C);
                    if (!((u32)(v9 + 1) == 0)) {
                        u8* t4 = (u8*)((u64)((u8*)a1 + 0x570160) + (((u64)v9 & 0x1FFFFull) << 4));
                        u8* v10 = At<u8*>(t4, 0);
                        if (v10 != 0) {
                            if (At<u32>(v10, 0x18) == v9) {
                                if ((At<u8>(v10, 0x1C) & 6) == 2) {
                                    u8* v13 = At<u8*>(v10, 0x20);
                                    if (v13 != 0) {
                                        u64 v14 = At<u64>(v13, 0xF0);
                                        u64 v15 = (u64)(s32)At<u32>(v13, 0xE8);
                                        u64 m12;
                                        if ((u32)v15 == 0) {
                                            u64 m3;
                                            if (v14 == (v14 + (v15 << 2))) {
                                                m3 = (u64)kNoParam;
                                            } else {
                                                m3 = At<u64>(v13, 0xB0) + (v14 - v14);
                                            }
                                            m12 = m3;
                                        } else {
                                            u64 m6;
                                            u64 l1 = v14;
                                            u64 l2 = v15 << 2;
                                            for (;;) {
                                                if (At<u32>(l1, 0) == 0x77E8FA5Cu) {
                                                    u64 t10 = (u64)&((f32*)(v14))[v15];
                                                    if (l1 == t10) {
                                                        m6 = (u64)kNoParam;
                                                        break;
                                                    } else {
                                                        m6 = At<u64>(v13, 0xB0) + (l1 - v14);
                                                        break;
                                                    }
                                                } else {
                                                    u64 t13 = l2 - 4;
                                                    if (l2 == 4) {
                                                        m6 = (u64)kNoParam;
                                                        break;
                                                    }
                                                    l1 = (u64)l1 + 0x4;
                                                    l2 = t13;
                                                }
                                            }
                                            m12 = m6;
                                        }
                                        u32 v19 = At<u32>(m12, 0);
                                        if (!((u32)(v19 + 1) == 0)) {
                                            u64 t15 = ((u64)v19 & 0x1FFFFull) << 4;
                                            u8* t16 = (u8*)((u64)((u8*)a1 + 0x570160) + t15);
                                            u8* v20 = At<u8*>(t16, 0);
                                            if (v20 != 0) {
                                                if (At<u32>(v20, 0x18) == v19) {
                                                    if ((At<u8>(v20, 0x1C) & 6) == 2) {
                                                        At<f32>(v20, 0x94C) = m0;
                                                    }
                                                }
                                            }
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
            }
            m72 = m1;
            m71 = m0;
        }
        m86 = m72;
        m85 = m71;
    }
    return m86;
}
