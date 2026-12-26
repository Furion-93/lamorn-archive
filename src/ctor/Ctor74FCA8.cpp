// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Elem10 {
    u8 mData[0x10];
};

extern u8 kNoParam[] __asm__("g_71013CE3C0");
extern u8 G_7101A37C60[] __asm__("g_7101A37C60");
extern u8 G_7101A37C68[] __asm__("g_7101A37C68") __attribute__((aligned(8)));
u64 Fn_710074FEE8(u64, void*, u64, u32, u32, u32, u64) __asm__("Fn_710074FEE8");
void Fn_710081852C(u64, void*, u64) __asm__("Fn_710081852C");
void Fn_710098DEC8(void*, void*, u64) __asm__("Fn_710098DEC8");
void Owner8267BC_Link(u64, void*, u64) __asm__("_ZN11Owner8267BC4LinkEP11EntityWorldm");
u64 Fn___cxa_guard_acquire(void*) __asm__("__cxa_guard_acquire");
void Fn___cxa_guard_release(void*) __asm__("__cxa_guard_release");

struct Obj74FCA8 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0xA70];
    u32 mUnkA98;  // 0xA98
    u8 mPadA9C[0x4];
    u64 mUnkAA0;  // 0xAA0
    u8 mPadAA8[0x5B0];
    u32 mUnk1058;  // 0x1058
};

u64 Init74FCA8(Obj74FCA8* self, u8* a1, u32 a2, u32 a3, u32 a4, u32 a5, u32 a6);

// 0x710074FCA8
u64 Init74FCA8(Obj74FCA8* self, u8* a1, u32 a2, u32 a3, u32 a4, u32 a5, u32 a6) {
    u8 t0 = __atomic_load_n((u8*)(G_7101A37C68), __ATOMIC_ACQUIRE);
    if ((((u32)t0 >> 0) & 1) == 0) {
        u64 r0 = Fn___cxa_guard_acquire(G_7101A37C68);  // cold
        if ((u32)r0 != 0) {  // cold
            At<u64>(G_7101A37C60, 0) = 0xFFFFFFFFFFFFFFFF;  // cold
            Fn___cxa_guard_release(G_7101A37C68);  // cold
        }
    }
    u64 v0 = At<u64>(G_7101A37C60, 0);
    u32 v1 = self->mUnkA98;
    u64 m85;
    if (v1 == 0) {
        m85 = v0;
    } else {
        u64 v2 = self->mUnkAA0;
        u8* t1 = (u8*)((u64)(v2 + (u64)(s64)(s32)(u32)a5 * (u64)(s64)(s32)0x8Cu));
        u32 v3 = At<u32>(t1, 0x7C);
        u64 m79;
        if ((u32)(v3 + 1) == 0) {
            m79 = v0;
        } else {
            u64 t2 = (u64)v3 & 0x1FFFFull;
            u8* t4 = (u8*)((u64)&((Elem10*)((u8*)a1 + 0x570160))[t2]);
            u8* v4 = At<u8*>(t4, 0);
            u64 m73;
            if (v4 == 0) {
                m73 = v0;
            } else {
                u32 v5 = At<u32>(v4, 0x18);
                u64 m68;
                if (v5 != v3) {
                    m68 = v0;
                } else {
                    u32 v6 = At<u8>(v4, 0x1C);
                    u64 m63;
                    if ((v6 & 6) != 2) {
                        m63 = v0;
                    } else {
                        u8* v7 = At<u8*>(v4, 0x20);
                        u64 m58;
                        if (v7 == 0) {
                            m58 = v0;
                        } else {
                            u64 v8 = At<u64>(v7, 0xF0);
                            u64 v9 = (u64)(s32)At<u32>(v7, 0xE8);
                            u64 m24;
                            if ((u32)v9 == 0) {
                                u64 t6 = v8 + (v9 << 2);
                                u64 m13;
                                if (v8 == t6) {
                                    m13 = (u64)kNoParam;  // cold
                                } else {
                                    u64 v10 = At<u64>(v7, 0xB0);
                                    m13 = v10 + (v8 - v8);
                                }
                                m24 = m13;
                            } else {
                                u64 m17;
                                u64 l0 = v8;
                                u64 l1 = v9 << 2;
                                for (;;) {
                                    u64 t13 = l1 - 4;
                                    u64 nl0 = (u64)l0 + 0x4;
                                    if (At<u32>(l0, 0) == 0x77E8FA5Cu) {
                                        u64 t10 = (u64)&((f32*)(v8))[v9];
                                        if (l0 == t10) {
                                            m17 = (u64)kNoParam;  // cold
                                            break;
                                        } else {
                                            m17 = At<u64>(v7, 0xB0) + (l0 - v8);  // cold
                                            break;  // cold
                                        }
                                    } else {
                                        if (l1 == 4) {
                                            m17 = (u64)kNoParam;
                                            break;
                                        }
                                        l0 = nl0;
                                        l1 = t13;
                                    }
                                }
                                m24 = m17;
                            }
                            u32 v13 = At<u32>(m24, 0);
                            u64 m53;
                            if ((u32)(v13 + 1) == 0) {
                                m53 = v0;
                            } else {
                                u64 t14 = (u64)v13 & 0x1FFFFull;
                                u8* t16 = (u8*)((u64)&((Elem10*)((u8*)a1 + 0x570160))[t14]);
                                u64 v14 = At<u64>(t16, 0);
                                u64 m49;
                                if (v14 == 0) {
                                    m49 = v0;
                                } else {
                                    u32 v15 = At<u32>(v14, 0x18);
                                    u64 m45;
                                    if (v15 != v13) {
                                        m45 = v0;
                                    } else {
                                        u32 v16 = At<u8>(v14, 0x1C);
                                        u64 m41;
                                        if ((v16 & 6) != 2) {
                                            m41 = v0;
                                        } else {
                                            u32 t18 = v16 & 0xF8u;
                                            u32 t19 = At<u32>(v14, 0xDBC) & 0x8000u;
                                            u64 m37;
                                            if (t18 != 0xD8u || t19 != 0) {
                                                m37 = v0;
                                            } else {
                                                u32 v18 = self->mUnk1058;
                                                u64 t20 = (u64)v18 & 0x1FFFFull;
                                                u8* t22 = (u8*)((u64)&((Elem10*)((u8*)a1 + 0x570160))[t20]);
                                                u64 v19 = At<u64>(t22, 0);
                                                ((void (*)(u64))VtableEntry(v19, 0x10))(v19);
                                                u8* v22 = (u8*)self->mUnk20;
                                                u64 v23 = At<u64>(v22, 0x90);
                                                u64 r3 = Fn_710074FEE8(v19, a1, v23, (u64)(u32)a2, (u64)(u32)a3, (u64)(u32)a4, v14);
                                                u64 t23 = r3 & 0xFFFFFFFFull;
                                                if (t23 != 0xFFFFFFFFull) {
                                                    Owner8267BC_Link(v14, a1, t23);  // warm 1
                                                    if (!((((u32)a6 >> 0) & 1) == 0)) {  // warm 1
                                                        Fn_710081852C(v19, a1, t23);  // warm 1
                                                        Fn_710098DEC8(self, a1, t23);  // warm 1
                                                    }
                                                }
                                                m37 = r3;
                                            }
                                            m41 = m37;
                                        }
                                        m45 = m41;
                                    }
                                    m49 = m45;
                                }
                                m53 = m49;
                            }
                            m58 = m53;
                        }
                        m63 = m58;
                    }
                    m68 = m63;
                }
                m73 = m68;
            }
            m79 = m73;
        }
        m85 = m79;
    }
    return m85;
}
