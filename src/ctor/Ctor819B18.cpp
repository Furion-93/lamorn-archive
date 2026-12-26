// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_71001F40B8[] __asm__("g_71001F40B8");
extern u8 G_7101251688[] __asm__("g_7101251688");
extern u8 kNoParam[] __asm__("g_71013CE3C0");
u64 Fn_71005F58B4(u64, void*, u32) __asm__("Fn_71005F58B4");
void Fn_7100B00600(u64, u32) __asm__("Fn_7100B00600");
u64 Fn_7100B00634(u64, void*) __asm__("Fn_7100B00634");

struct Obj819B18 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
};

u64 Fn_7100819B18(Obj819B18* self, u64 a1) __asm__("Fn_7100819B18");

// 0x7100819B18
u64 Fn_7100819B18(Obj819B18* self, u64 a1) {
    alignas(16) u8 frame[0x20];
    u8* v0 = (u8*)self->mUnk20;
    u64 v1 = At<u64>(v0, 0xF0);
    u64 v2 = (u64)(s32)At<u32>(v0, 0xE8);
    u64 m9;
    if ((u32)v2 == 0) {
        u64 m0;
        if (v1 == (v1 + (v2 << 2))) {
            m0 = (u64)kNoParam;
        } else {
            u64 v3 = At<u64>(v0, 0xB0);
            m0 = v3 + (v1 - v1);
        }
        m9 = m0;
    } else {
        u64 m3;
        u64 l0 = v1;
        u64 l1 = v2 << 2;
        for (;;) {
            u32 v4 = At<u32>(l0, 0);
            if (v4 == 0xDB0310B9u) {
                u8* t4 = (u8*)((u64)&((f32*)(v1))[v2]);
                if ((u8*)l0 == t4) {
                    m3 = (u64)kNoParam;
                    break;
                } else {
                    m3 = At<u64>(v0, 0xB0) + (l0 - v1);
                    break;
                }
            } else {
                u64 t7 = l1 - 4;
                if (l1 == 4) {
                    m3 = (u64)kNoParam;
                    break;
                }
                l0 = (u64)l0 + 0x4;
                l1 = t7;
            }
        }
        m9 = m3;
    }
    u32 v6 = At<u32>(m9, 0);
    u64 m41;
    if ((u32)(v6 + 1) == 0) {
        m41 = (u64)self;
    } else {
        u8* t9 = (u8*)((u64)((Stride<16>*)(u64)a1 + ((u64)v6 & 0x1FFFFull)));
        u8* t10 = (u8*)((u64)(t9) + 0x570160ull);
        u64 v7 = At<u64>(t10, 0);
        u64 m35;
        if (v7 == 0) {
            m35 = (u64)self;
        } else {
            u32 v8 = At<u32>(v7, 0x18);
            u64 m29;
            if (v8 != v6) {
                m29 = (u64)self;
            } else {
                u32 v9 = At<u8>(v7, 0x1C);
                u64 m23;
                if ((v9 & 6) != 2) {
                    m23 = (u64)self;
                } else {
                    u64 v11 = (u64)VtableEntry(v7, 0x10);
                    u64 r0 = ((u64 (*)(u64))v11)(v7);
                    u64 m17;
                    if ((u32)r0 != 0xDB0310B9u) {
                        m17 = r0;
                    } else {
                        At<void*>(frame, 0) = self;
                        At<void*>(frame, 0x8) = G_71001F40B8;
                        At<u64>(frame, 0x10) = 0;
                        At<u64>(frame, 0x18) = 0;
                        u64 r1 = Fn_71005F58B4(v7, frame, 0);
                        m17 = r1;
                    }
                    m23 = m17;
                }
                m29 = m23;
            }
            m35 = m29;
        }
        m41 = m35;
    }
    u64 v12 = At<u64>(v0, 0xF0);
    u64 v13 = (u64)(s32)At<u32>(v0, 0xE8);
    u64 m52;
    if ((u32)v13 == 0) {
        u64 m43;
        if (v12 == (v12 + (v13 << 2))) {
            m43 = (u64)kNoParam;
        } else {
            m43 = At<u64>(v0, 0xB0) + (v12 - v12);
        }
        m52 = m43;
    } else {
        u64 m46;
        u64 l2 = v12;
        u64 l3 = v13 << 2;
        for (;;) {
            u32 v15 = At<u32>(l2, 0);
            if (v15 == 0x4A8D8E14u) {
                u8* t16 = (u8*)((u64)&((f32*)(v12))[v13]);
                if ((u8*)l2 == t16) {
                    m46 = (u64)kNoParam;
                    break;
                } else {
                    u64 v16 = At<u64>(v0, 0xB0);
                    m46 = v16 + (l2 - v12);
                    break;
                }
            } else {
                u64 t19 = l3 - 4;
                if (l3 == 4) {
                    m46 = (u64)kNoParam;
                    break;
                }
                l2 = (u64)l2 + 0x4;
                l3 = t19;
            }
        }
        m52 = m46;
    }
    u32 v17 = At<u32>(m52, 0);
    u64 m88;
    if ((u32)(v17 + 1) == 0) {
        m88 = m41;
    } else {
        u8* t21 = (u8*)((u64)((Stride<16>*)(u64)a1 + ((u64)v17 & 0x1FFFFull)));
        u8* t22 = (u8*)((u64)(t21) + 0x570160ull);
        u64 v18 = At<u64>(t22, 0);
        u64 m81;
        if (v18 == 0) {
            m81 = m41;
        } else {
            u32 v19 = At<u32>(v18, 0x18);
            u64 m74;
            if (v19 != v17) {
                m74 = m41;
            } else {
                u32 v20 = At<u8>(v18, 0x1C);
                u64 m67;
                if ((v20 & 6) != 2) {
                    m67 = m41;
                } else {
                    u64 r2 = ((u64 (*)(u64))VtableEntry(v18, 0x10))(v18);
                    u64 m60;
                    if ((u32)r2 != 0x4A8D8E14u) {
                        m60 = r2;
                    } else {
                        At<void*>(frame, 0) = self;
                        At<void*>(frame, 0x8) = G_7101251688;
                        u64 t24 = v18 + 0x1E80ull;
                        At<u64>(frame, 0x10) = 0;
                        At<u64>(frame, 0x18) = 0;
                        Fn_7100B00600(t24, 1);
                        u64 r4 = Fn_7100B00634(t24, frame);
                        m60 = r4;
                    }
                    m67 = m60;
                }
                m74 = m67;
            }
            m81 = m74;
        }
        m88 = m81;
    }
    return m88;
}
