// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Elem10 {
    u8 mData[0x10];
};

extern u8 kNoParam[] __asm__("g_71013CE3C0");
u32 Fn_71006DB310(u64, void*, void*, void*) __asm__("Fn_71006DB310");

struct Obj6DB1C4 {
    u8 mPad00[0x30];
    u64 mUnk30;  // 0x30
};

u32 Get6DB1C4(Obj6DB1C4* self, u8* a1, u8* a2);

// 0x71006DB1C4
u32 Get6DB1C4(Obj6DB1C4* self, u8* a1, u8* a2) {
    u32 v0 = At<u32>(a2, 0);
    if ((u32)(v0 + 1) == 0) {
        return (u64)self;  // cold
    } else {
        u64 t0 = (u64)v0 & 0x1FFFFull;
        u8* t2 = (u8*)((u64)&((Elem10*)((u8*)a1 + 0x570160))[t0]);
        u8* v1 = At<u8*>(t2, 0);
        if (v1 == 0) {
            return (u64)self;  // warm 1
        } else {
            if (At<u32>(v1, 0x18) != v0) {
                return (u64)self;  // warm 1
            } else {
                if ((At<u8>(v1, 0x1C) & 6) != 2) {
                    return (u64)self;  // warm 1
                } else {
                    u8* v4 = At<u8*>(v1, 0x20);
                    if (v4 == 0) {
                        return (u64)self;  // warm 1
                    } else {
                        u64 v5 = At<u64>(v4, 0xD0);
                        u64 v6 = (u64)(s32)At<u32>(v4, 0xC8);
                        u64 m12;
                        if ((u32)v6 == 0) {
                            u64 t4 = v5 + (v6 << 2);  // warm 1
                            u64 m1;  // warm 1
                            if (v5 != t4) {  // warm 1
                                m1 = At<u64>(v4, 0xB0) + (v5 - v5);  // warm 1
                            } else {
                                m1 = (u64)kNoParam;  // warm 1
                            }
                            m12 = m1;  // warm 1
                        } else {
                            u64 m5;
                            u64 l0 = v5;
                            u64 l1 = v6 << 2;
                            for (;;) {
                                u64 t11 = l1 - 4;
                                u64 nl0 = (u64)l0 + 0x4;
                                u32 v8 = At<u32>(l0, 0);
                                if (v8 == 0x3449A5DFu) {
                                    u64 t8 = v5 + (v6 << 2);  // warm 1
                                    if (l0 != t8) {  // warm 1
                                        m5 = At<u64>(v4, 0xB0) + (l0 - v5);  // warm 1
                                        break;
                                    } else {
                                        m5 = (u64)kNoParam;  // warm 1
                                        break;
                                    }
                                } else {
                                    if (l1 != 4) {
                                        l0 = nl0;
                                        l1 = t11;
                                        continue;
                                    } else {
                                        m5 = (u64)kNoParam;
                                        break;
                                    }
                                }
                            }
                            m12 = m5;
                        }
                        u32 v10 = At<u32>(m12, 0);
                        if ((u32)(v10 + 1) == 0) {
                            return (u64)self;  // warm 1
                        } else {
                            u64 t12 = (u64)v10 & 0x1FFFFull;
                            u8* t14 = (u8*)((u64)&((Elem10*)((u8*)a1 + 0x570160))[t12]);
                            u64 v11 = At<u64>(t14, 0);
                            if (v11 == 0) {
                                return (u64)self;  // warm 1
                            } else {
                                u32 v12 = At<u32>(v11, 0x18);
                                if (v12 != v10) {
                                    return (u64)self;  // warm 1
                                } else {
                                    if ((At<u8>(v11, 0x1C) & 6) != 2) {
                                        return (u64)self;  // warm 1
                                    } else {
                                        u64 r0 = ((u64 (*)(u64))VtableEntry(v11, 0x10))(v11);
                                        if ((u32)r0 != 0x3449A5DFu) {
                                            return r0;  // warm 1
                                        } else {
                                            u8* v16 = (u8*)self->mUnk30;
                                            return Fn_71006DB310(v11, a1, self, v16 + 0x8);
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
