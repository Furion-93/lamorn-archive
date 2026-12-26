// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Elem10 {
    u8 mData[0x10];
};

u64 ResetLink(u64, void*) __asm__("Fn_71002CF49C");
u64 Fn_71002CF4A0(void*, void*, u64) __asm__("Fn_71002CF4A0");

struct Obj2CF338 {
    u8 mPad00[0xB4];
    u32 mUnkB4;  // 0xB4
    u8 mPadB8[0x348];
    u32 mUnk400;  // 0x400
};

u64 Fn_71002CF338(Obj2CF338* self, u8* a1) __asm__("Fn_71002CF338");

// 0x71002CF338
u64 Fn_71002CF338(Obj2CF338* self, u8* a1) {
    u32 v0 = self->mUnkB4;
    u8* t2 = (u8*)((u64)&((Elem10*)((u8*)a1 + 0x570160))[((u64)v0 & 0x1FFFFull)]);
    u64 v1 = At<u64>(t2, 0);
    u64 r0 = ((u64 (*)(u64))VtableEntry(v1, 0x10))(v1);
    u32 v4 = At<u32>(v1, 0x38);
    if ((u32)(v4 + 1) == 0) {
        return r0;
    } else {
        u8* t5 = (u8*)((u64)&((Elem10*)((u8*)a1 + 0x570160))[((u64)v4 & 0x1FFFFull)]);
        u64 v5 = At<u64>(t5, 0);
        if (v5 == 0) {
            return r0;
        } else {
            if (At<u32>(v5, 0x18) != v4) {
                return r0;
            } else {
                if ((At<u8>(v5, 0x1C) & 6) != 2) {
                    return r0;
                } else {
                    u8* v8 = At<u8*>(v5, 0);
                    u64 r1 = ((u64 (*)(u64))At<u64>(v8, 0x10))(v5);
                    if ((u32)r1 != 0xC0366DC7u) {
                        return r1;
                    } else {
                        u64 r2 = Fn_71002CF4A0(self, a1, v5);
                        if ((((u32)r2 >> 0) & 1) == 0) {
                            self->mUnk400 = 0xFFFFFFFF;
                        } else {
                            if ((At<u8>(v5, 0x1C) & 0xF8u) != 0xD8u) {
                                self->mUnk400 = 0xFFFFFFFF;
                            }
                        }
                        u32 v11 = self->mUnkB4;
                        u64 m33;
                        u64 m31;
                        if ((u32)(v11 + 1) == 0) {
                            m33 = 0;
                            m31 = r2;
                        } else {
                            u8* t10 = (u8*)((u64)&((Elem10*)((u8*)a1 + 0x570160))[((u64)v11 & 0x1FFFFull)]);
                            u64 v12 = At<u64>(t10, 0);
                            u64 m25;
                            u64 m23;
                            if (v12 == 0) {
                                m25 = 0;
                                m23 = r2;
                            } else {
                                u32 v13 = At<u32>(v12, 0x18);
                                u64 m17;
                                u64 m15;
                                if (v13 != v11) {
                                    m17 = 0;
                                    m15 = r2;
                                } else {
                                    u32 v14 = At<u8>(v12, 0x1C);
                                    u64 m9;
                                    u64 m7;
                                    if ((v14 & 6) != 2) {
                                        m9 = 0;
                                        m7 = r2;
                                    } else {
                                        u64 v16 = (u64)VtableEntry(v12, 0x10);
                                        u64 r3 = ((u64 (*)(u64))v16)(v12);
                                        u64 m2;
                                        if ((u32)r3 != 0x71A1C997u) {
                                            m2 = 0;
                                        } else {
                                            m2 = v12;
                                        }
                                        m9 = m2;
                                        m7 = r3;
                                    }
                                    m17 = m9;
                                    m15 = m7;
                                }
                                m25 = m17;
                                m23 = m15;
                            }
                            m33 = m25;
                            m31 = m23;
                        }
                        u32 v17 = self->mUnk400;
                        if ((u32)(v17 + 1) != 0) {
                            if (At<u32>(m33, 0x38) != v17) {
                                return ResetLink(m33, a1);
                            } else {
                                return m31;
                            }
                        } else {
                            return ResetLink(m33, a1);
                        }
                    }
                }
            }
        }
    }
}
