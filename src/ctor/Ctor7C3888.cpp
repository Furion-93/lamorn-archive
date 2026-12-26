// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Elem10 {
    u8 mData[0x10];
};

extern u8 kNoParam[] __asm__("g_71013CE3C0");
u32 Fn_71007C39D8(u64, u64) __asm__("Fn_71007C39D8");

struct Obj7C3888 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
};

u32 Get7C3888(Obj7C3888* self, u8* a1, u64 a2);

// 0x71007C3888
u32 Get7C3888(Obj7C3888* self, u8* a1, u64 a2) {
    if ((u32)((u32)a2 + 1) == 0) {
        return (u64)self;  // cold
    } else {
        u64 t0 = (u64)a2 & 0x1FFFFull;
        u8* t2 = (u8*)((u64)&((Elem10*)((u8*)a1 + 0x570160))[t0]);
        u8* v0 = At<u8*>(t2, 0);
        if (v0 == 0) {
            return (u64)self;  // cold
        } else {
            if (At<u32>(v0, 0x18) != (u32)a2) {
                return (u64)self;  // cold
            } else {
                if ((At<u8>(v0, 0x1C) & 6) != 2) {
                    return (u64)self;  // cold
                } else {
                    u8* v3 = At<u8*>(v0, 0x20);
                    if (v3 == 0) {
                        return (u64)self;  // cold
                    } else {
                        u64 v4 = At<u64>(v3, 0xF0);
                        u64 v5 = (u64)(s32)At<u32>(v3, 0xE8);
                        u64 m12;
                        if ((u32)v5 == 0) {
                            u64 t4 = v4 + (v5 << 2);
                            u64 m1;
                            if (v4 == t4) {
                                m1 = (u64)kNoParam;  // cold
                            } else {
                                m1 = At<u64>(v3, 0xB0) + (v4 - v4);
                            }
                            m12 = m1;
                        } else {
                            u64 m5;
                            u64 l0 = v4;
                            u64 l1 = v5 << 2;
                            for (;;) {
                                u64 t11 = l1 - 4;
                                u64 nl0 = (u64)l0 + 0x4;
                                if (At<u32>(l0, 0) == 0x9E20D0AFu) {
                                    u64 t8 = v4 + (v5 << 2);
                                    if (l0 == t8) {
                                        m5 = (u64)kNoParam;  // cold
                                        break;
                                    } else {
                                        u64 v8 = At<u64>(v3, 0xB0);
                                        m5 = v8 + (l0 - v4);
                                        break;
                                    }
                                } else {
                                    if (l1 == 4) {
                                        m5 = (u64)kNoParam;
                                        break;
                                    }
                                    l0 = nl0;
                                    l1 = t11;
                                }
                            }
                            m12 = m5;
                        }
                        u32 v9 = At<u32>(m12, 0);
                        if ((u32)(v9 + 1) == 0) {
                            return (u64)self;  // cold
                        } else {
                            u64 t12 = (u64)v9 & 0x1FFFFull;
                            u8* t14 = (u8*)((u64)&((Elem10*)((u8*)a1 + 0x570160))[t12]);
                            u64 v10 = At<u64>(t14, 0);
                            if (v10 == 0) {
                                return (u64)self;  // cold
                            } else {
                                if (At<u32>(v10, 0x18) != v9) {
                                    return (u64)self;  // cold
                                } else {
                                    u32 v12 = At<u8>(v10, 0x1C);
                                    if ((v12 & 6) != 2) {
                                        return (u64)self;  // cold
                                    } else {
                                        u64 r0 = ((u64 (*)(u64))VtableEntry(v10, 0x10))(v10);
                                        if ((u32)r0 != 0x9E20D0AFu) {
                                            return r0;  // cold
                                        } else {
                                            u8* v15 = (u8*)self->mUnk20;
                                            void* m15;
                                            if (v15 != 0) {
                                                m15 = v15 + 0x18;  // cold
                                            } else {
                                                m15 = kNoParam;
                                            }
                                            u32 v16 = At<u32>(m15, 0);
                                            return Fn_71007C39D8(v10, (u64)v16);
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
}
