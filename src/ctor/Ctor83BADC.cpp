// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Elem10 {
    u8 mData[0x10];
};

extern u8 kNoParam[] __asm__("g_71013CE3C0");
u32 Fn_710027F5DC(u64, u64, u64, u64) __asm__("Fn_710027F5DC");
u64 Fn_710083BC40(void*, void*, u64) __asm__("Fn_710083BC40");

struct Obj83BADC {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
};

u32 Get83BADC(Obj83BADC* self, u8* a1, u64 a2);

// 0x710083BADC
u32 Get83BADC(Obj83BADC* self, u8* a1, u64 a2) {
    u8* early0 = (u8*)a1 + 0x570128;
    u64 r0 = Fn_710083BC40(self, a1, (u64)a2 & 0xFFFFFFFFull);
    if ((((u32)r0 >> 0) & 1) == 0) {
        return 0;  // cold
    } else {
        if ((u32)((u32)a2 + 1) == 0) {
            return 0;  // cold
        } else {
            u8* t3 = (u8*)((u64)&((Elem10*)(early0))[((u64)a2 & 0x1FFFFull)]);
            u8* v0 = At<u8*>(t3, 0);
            if (v0 == 0) {
                return 0;  // cold
            } else {
                if (At<u32>(v0, 0x18) != (u32)a2) {
                    return 0;  // cold
                } else {
                    if ((At<u8>(v0, 0x1C) & 6) != 2) {
                        return 0;  // cold
                    } else {
                        u8* v3 = At<u8*>(v0, 0x20);
                        if (v3 == 0) {
                            return 0;  // cold
                        } else {
                            if ((At<u8>(v3, 0x1C) & 0xF8u) != 0xD8u) {
                                return 0;  // cold
                            } else {
                                u64 v5 = At<u64>(v3, 0xF0);
                                u64 v6 = (u64)(s32)At<u32>(v3, 0xE8);
                                u8* m12;
                                if ((u32)v6 == 0) {
                                    u8* m1;  // cold
                                    if (v5 == (v5 + (v6 << 2))) {  // cold
                                        m1 = (u8*)((u64)kNoParam);  // cold
                                    } else {  // cold
                                        m1 = (u8*)(At<u64>(v3, 0xB0) + (v5 - v5));
                                    }
                                    m12 = m1;  // cold
                                } else {
                                    u8* m5;
                                    u8* l0 = (u8*)(v5);
                                    u64 l1 = v6 << 2;
                                    for (;;) {
                                        u64 t13 = l1 - 4;
                                        u8* nl0 = l0 + 0x4;
                                        if (At<u32>(l0, 0) == 0x931B692Fu) {
                                            if ((u64)l0 == (v5 + (v6 << 2))) {
                                                m5 = (u8*)((u64)kNoParam);  // cold
                                                break;
                                            } else {
                                                m5 = (u8*)(At<u64>(v3, 0xB0) + ((u64)l0 - v5));
                                                break;
                                            }
                                        } else {
                                            if (l1 != 4) {
                                                l0 = nl0;
                                                l1 = t13;
                                                continue;
                                            } else {
                                                m5 = (u8*)((u64)kNoParam);
                                                break;
                                            }
                                        }
                                    }
                                    m12 = m5;
                                }
                                u32 v10 = At<u32>(m12, 0);
                                if ((u32)(v10 + 1) == 0) {
                                    return 0;  // cold
                                } else {
                                    u8* t16 = (u8*)((u64)&((Elem10*)(early0))[((u64)v10 & 0x1FFFFull)]);
                                    u64 v11 = At<u64>(t16, 0);
                                    if (v11 == 0) {
                                        return 0;  // cold
                                    } else {
                                        if (At<u32>(v11, 0x18) != v10) {
                                            return 0;  // cold
                                        } else {
                                            if ((At<u8>(v11, 0x1C) & 6) != 2) {
                                                return 0;  // cold
                                            } else {
                                                u64 r1 = ((u64 (*)(u64))VtableEntry(v11, 0x10))(v11);
                                                if ((u32)r1 != 0x931B692Fu) {
                                                    return 0;  // cold
                                                } else {
                                                    u64 v16 = self->mUnk08;
                                                    u64 v17 = self->mUnk10;
                                                    return Fn_710027F5DC(v11, v16, v17, (u64)self->mUnk18);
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
    }
}
