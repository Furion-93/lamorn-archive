// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Elem10 {
    u8 mData[0x10];
};

extern u8 kNoParam[] __asm__("g_71013CE3C0");

struct Obj126BF64 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x548];
    u64 mUnk570;  // 0x570
    u8 mPad578[0x90];
    u32 mUnk608;  // 0x608
};

u64 Fn_710126BF64(Obj126BF64* self, u8* a1) __asm__("Fn_710126BF64");

// 0x710126BF64
u64 Fn_710126BF64(Obj126BF64* self, u8* a1) {
    alignas(4) u8 loc4[0xC];
    u32 v0 = self->mUnk608;
    void* m36;
    if ((u32)(v0 + 1) == 0) {
        m36 = a1;
    } else {
        u64 t0 = (u64)v0 & 0x1FFFFull;
        u64 t2 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t0];
        u64 v1 = At<u64>(t2, 0);
        if (v1 != 0) {
            if (At<u32>(v1, 0x18) == v0) {
                if ((At<u8>(v1, 0x1C) & 6) == 2) {
                    u64 v4 = At<u64>(v1, 0x20);
                    if (v4 != 0) {
                        u64 v5 = At<u64>(v4, 0xF0);
                        u64 v6 = (u64)(s32)At<u32>(v4, 0xE8);
                        u8* m12;
                        if ((u32)v6 == 0) {
                            u64 t4 = v5 + (v6 << 2);
                            u8* m1 = v5 == t4 ? (u8*)((u64)kNoParam) : (u8*)(At<u64>(v4, 0xB0) + (v5 - v5));
                            m12 = m1;
                        } else {
                            u8* m5;
                            u8* l0 = (u8*)(v5);
                            u64 l1 = v6 << 2;
                            for (;;) {
                                u64 t11 = l1 - 4;
                                u8* nl0 = (u8*)((u64)l0 + 0x4);
                                u32 v8 = At<u32>(l0, 0);
                                if (v8 == 0xBB5E2061u) {
                                    u64 t8 = (u64)&((f32*)(v5))[v6];
                                    if (l0 == (u8*)t8) {
                                        m5 = (u8*)((u64)kNoParam);
                                        break;
                                    }
                                    m5 = (u8*)(At<u64>(v4, 0xB0) + ((u64)l0 - v5));
                                    break;
                                }
                                if (l1 == 4) {
                                    m5 = (u8*)((u64)kNoParam);
                                    break;
                                }
                                l0 = nl0;
                                l1 = t11;
                            }
                            m12 = m5;
                        }
                        u32 v10 = At<u32>(m12, 0);
                        if (!((u32)(v10 + 1) == 0)) {
                            u64 t12 = (u64)v10 & 0x1FFFFull;
                            u64 t14 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t12];
                            u64 v11 = At<u64>(t14, 0);
                            if (v11 != 0) {
                                u32 v12 = At<u32>(v11, 0x18);
                                if (v12 == v10) {
                                    if ((At<u8>(v11, 0x1C) & 6) == 2) {
                                        At<u32>(v11, 0x478) = 0;
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        m36 = a1;
    }
    u64 v14 = self->mUnk570;
    At<u64>(loc4, 0) = 0x30000000C;
    At<u8>(loc4, 0x8) = 1;
    u64 m66;
    if (v14 == 0) {
        m66 = (u64)self;
    } else {
        u64 v16 = At<u64>(v14, 0x18);
        u32 v17 = At<u32>(self->mUnk20, 0x18);
        u64 v18 = At<u64>(v14, 0x8);
        u64 v19 = At<u64>(v14, 0x10);
        u64 m60;
        if (v18 != 0) {
            u64 t16 = v16 & 1;
            u64 t17 = (u64)(v18 + (u64)((s64)v16 >> 1));
            u64 m38;
            if (t16 == 0) {
                m38 = v19;
            } else {
                u64 v20 = At<u64>(t17, 0);
                u64 t18 = (u64)((u8*)v20) + v19;
                m38 = At<u64>(t18, 0);
            }
            u64 r0 = ((u64 (*)(u64, void*, u64, void*))m38)(t17, m36, (u64)v17, loc4);
            m60 = r0;
        } else {
            u64 t19 = v16 & 1;
            u64 t20 = t19 | v19;
            u32 t21 = v16 == 0 || t20 == 0;
            u64 m54;
            if (v19 != 0) {
                u64 t22 = (u64)(v18 + (u64)((s64)v16 >> 1));
                u64 m40;
                if (t19 == 0) {
                    m40 = v19;
                } else {
                    u64 t23 = (u64)((u8*)At<u64>(t22, 0)) + v19;
                    m40 = At<u64>(t23, 0);
                }
                u64 r1 = ((u64 (*)(u64, void*, u64, void*))m40)(t22, m36, (u64)v17, loc4);
                m54 = r1;
            } else {
                u64 v24 = At<u64>(v14, 0x20);
                u64 m48;
                if (t21 == 0 || v24 != 0) {
                    u64 t24 = (u64)(v18 + (u64)((s64)v16 >> 1));
                    u64 m42;
                    if (t19 == 0) {
                        m42 = v19;
                    } else {
                        u64 t25 = (u64)((u8*)At<u64>(t24, 0)) + v19;
                        m42 = At<u64>(t25, 0);
                    }
                    u64 r2 = ((u64 (*)(u64, void*, u64, void*))m42)(t24, m36, (u64)v17, loc4);
                    m48 = r2;
                } else {
                    m48 = (u64)self;
                }
                m54 = m48;
            }
            m60 = m54;
        }
        m66 = m60;
    }
    return m66;
}
