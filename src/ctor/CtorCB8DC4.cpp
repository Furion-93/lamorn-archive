// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kNoParam[] __asm__("g_71013CE3C0");
u64 Fn_7100092874(u64, void*, u32) __asm__("Fn_7100092874");
u64 EnsureRecords(void*) __asm__("Fn_710017316C");
u64 Fn_71002451F8(void*, void*, u64, u64) __asm__("Fn_71002451F8");

struct ObjCB8DC4 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x40];
    u32 mUnk68;  // 0x68
    u8 mPad6C[0x148];
    u32 mUnk1B4;  // 0x1B4
};

u64 GetCB8DC4(ObjCB8DC4* self, u8* a1);

// 0x7100CB8DC4
u64 GetCB8DC4(ObjCB8DC4* self, u8* a1) {
    u64 v0 = self->mUnk20;
    u64 v1 = At<u64>(v0, 0xF0);
    u64 v2 = (u64)(s32)At<u32>(v0, 0xE8);
    u64 m9;
    if ((u32)v2 == 0) {
        u64 m0;  // cold
        if (v1 == (v1 + (v2 << 2))) {  // cold
            m0 = (u64)kNoParam;  // cold
        } else {  // cold
            m0 = At<u64>(v0, 0xB0) + (v1 - v1);
        }
        m9 = m0;  // cold
    } else {
        u64 m3;
        u64 l0 = v1;
        u64 l1 = v2 << 2;
        for (;;) {
            u32 v4 = At<u32>(l0, 0);
            if (v4 == 0xE7D5ED8Bu) {
                u64 t4 = (u64)&((f32*)(v1))[v2];
                if (l0 == t4) {
                    m3 = (u64)kNoParam;  // cold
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
    if ((u32)(v6 + 1) == 0) {
        return (u64)self;  // cold
    } else {
        u8* t9 = (u8*)((u64)((Stride<16>*)(u64)a1 + ((u64)v6 & 0x1FFFFull)));
        u8* t10 = (u8*)((u64)(t9) + 0x570160ull);
        u64 v7 = At<u64>(t10, 0);
        if (v7 == 0) {
            return (u64)self;  // cold
        } else {
            u32 v8 = At<u32>(v7, 0x18);
            if (v8 != v6) {
                return (u64)self;  // cold
            } else {
                if ((At<u8>(v7, 0x1C) & 6) != 2) {
                    return (u64)self;  // cold
                } else {
                    u64 r0 = ((u64 (*)(u64))VtableEntry(v7, 0x10))(v7);
                    if ((u32)r0 != 0xE7D5ED8Bu) {
                        return r0;  // cold
                    } else {
                        u8* v12 = At<u8*>(v7, 0);
                        u64 r1 = ((u64 (*)(u64))At<u64>(v12, 0x10))(v7);
                        if ((u32)r1 != 0xE7D5ED8Bu) {
                            return r1;  // cold
                        } else {
                            u64 v16 = At<u64>(At<u8*>(At<u8*>(v7, 0x208), 0), 0x8);
                            Fn_71002451F8((u8*)self + 0x68, a1, v0, v16);
                            u64 v17 = At<u64>(a1, 0x6F02B8);
                            u64 m19;
                            if (v17 == 0) {
                                EnsureRecords(a1);  // cold
                                m19 = At<u64>(a1, 0x6F02B8);  // cold
                            } else {
                                m19 = v17;
                            }
                            u32 v19 = self->mUnk68;
                            if (!((u32)(v19 + 1) == 0)) {
                                u8* t13 = (u8*)((u64)&((u64*)(m19))[((u64)v19 & 0x7FFull)]);
                                u64 v20 = At<u64>(t13, 0x10);
                                if (v20 != 0) {
                                    if (At<u32>(v20, 0) == v19) {
                                        Fn_7100092874(v20, (u8*)self + 0xE0, 0);
                                    }
                                }
                            }
                            u64 r5 = Fn_71002451F8((u8*)self + 0x1B4, a1, v0, v16);
                            u64 v22 = At<u64>(a1, 0x6F02B8);
                            u64 m42;
                            u64 m44;
                            if (v22 == 0) {
                                u64 r6 = EnsureRecords(a1);  // cold
                                u64 v23 = At<u64>(a1, 0x6F02B8);  // cold
                                m42 = r6;  // cold
                                m44 = v23;  // cold
                            } else {
                                m42 = r5;
                                m44 = v22;
                            }
                            u32 v24 = self->mUnk1B4;
                            if ((u32)(v24 + 1) == 0) {
                                return m42;  // cold
                            } else {
                                u8* t15 = (u8*)((u64)&((u64*)(m44))[((u64)v24 & 0x7FFull)]);
                                u64 v25 = At<u64>(t15, 0x10);
                                if (v25 == 0) {
                                    return v25;  // cold
                                } else {
                                    if (At<u32>(v25, 0) != v24) {
                                        return v25;  // cold
                                    } else {
                                        return Fn_7100092874(v25, (u8*)self + 0x22C, 0);
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
}
