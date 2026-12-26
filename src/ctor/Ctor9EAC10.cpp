// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Elem10 {
    u8 mData[0x10];
};

u64 Fn_71003C2818(u64, void*) __asm__("Fn_71003C2818");
void Fn_710067E9E0(u64, u64, void*) __asm__("Fn_710067E9E0");
u64 Fn_7100FD89F0(u64) __asm__("Fn_7100FD89F0");
void Fn_7100FD8BC0(u64, void*, u64) __asm__("Fn_7100FD8BC0");
u64 CastEntity6B5E68(u64) __asm__("_Z16CastEntity6B5E68P10EntityBase");
u64 FindCastEntity57CAD4(u64, void*) __asm__("_Z20FindCastEntity57CAD4RK8ParamSetP11EntityWorld");
u64 Free(u64) __asm__("_Z4FreePv");

struct Obj9EAC10;

void Init9EAC10(Obj9EAC10* self, u8* a1, u64 a2);

// 0x71009EAC10
void Init9EAC10(Obj9EAC10* self, u8* a1, u64 a2) {
    alignas(8) u8 loc8[0xA8];
    u32 v0 = At<u16>(a1, 0x8C);
    if (!(((v0 >> 3) & 1) == 0)) {
        if (!((u32)((u32)a2 + 1) == 0)) {
            u64 t0 = (u64)a2 & 0x1FFFFull;
            u8* t2 = (u8*)((u64)&((Elem10*)((u8*)self + 0x570160))[t0]);
            u8* v1 = At<u8*>(t2, 0);
            if (v1 != 0) {
                if (!(At<u32>(v1, 0x18) != (u32)a2)) {
                    if ((At<u8>(v1, 0x1C) & 6) == 2) {
                        u8* v4 = At<u8*>(v1, 0x20);
                        if (v4 != 0) {
                            u32 v5 = At<u16>(v4, 0x8C);
                            if (!(((v5 >> 3) & 1) != 0)) {
                                u32 v6 = At<u32>(a1, 0x1B8);
                                if (!((u32)(v6 + 1) == 0)) {
                                    u64 t4 = (u64)v6 & 0x1FFFFull;
                                    u8* t6 = (u8*)((u64)&((Elem10*)((u8*)self + 0x570160))[t4]);
                                    u8* v7 = At<u8*>(t6, 0);
                                    if (v7 != 0) {
                                        u32 v8 = At<u32>(v7, 0x18);
                                        if (v8 == v6) {
                                            if ((At<u8>(v7, 0x1C) & 6) == 2) {
                                                u64 v10 = At<u64>(v7, 0x20);
                                                if (v10 != 0) {
                                                    u64 r0 = FindCastEntity57CAD4(v10, self);
                                                    u64 r1 = CastEntity6B5E68(r0);
                                                    if (r1 != 0) {
                                                        u64 r2 = Fn_71003C2818(r1, self);
                                                        if (!((((u32)r2 >> 0) & 1) == 0)) {
                                                            At<u32>(loc8, 0) = 0;
                                                            At<u8>(loc8, 0x4) = 0;
                                                            At<u32>(loc8, 0x8) = 0;
                                                            At<u64>(loc8, 0x90) = 0;
                                                            At<u64>(loc8, 0x98) = 0;
                                                            At<void*>(loc8, 0xA0) = (loc8 + 0xC);
                                                            Fn_710067E9E0(v10, 0x1383F6D6, loc8);
                                                            u64 v11 = (u64)(s32)At<u32>(loc8, 0);
                                                            if ((u32)v11 != 0) {
                                                                u64 v12 = At<u64>(loc8, 0xA0);
                                                                u64 t8 = v11 << 2;
                                                                u64 l0 = v12;
                                                                u64 l1 = t8;
                                                                for (;;) {  // warm
                                                                    u32 v13 = At<u32>(l0, 0);  // warm 10
                                                                    u64 m6;  // warm 10
                                                                    if ((u32)(v13 + 1) == 0) {  // warm 10
                                                                        m6 = 0;  // warm 10
                                                                    } else {
                                                                        u64 t9 = (u64)v13 & 0x1FFFFull;  // warm 10
                                                                        u8* t11 = (u8*)((u64)&((Elem10*)((u8*)self + 0x570160))[t9]);  // warm 10
                                                                        u64 v14 = At<u64>(t11, 0);  // warm 10
                                                                        u64 m3;  // warm 10
                                                                        if (v14 == 0) {  // warm 10
                                                                            m3 = 0;  // warm 10
                                                                        } else {
                                                                            u32 v15 = At<u32>(v14, 0x18);  // warm 10
                                                                            u64 m1;  // warm 10
                                                                            if (v15 != v13) {  // warm 10
                                                                                m1 = 0;  // warm 10
                                                                            } else {
                                                                                u32 v16 = At<u8>(v14, 0x1C);  // warm 10
                                                                                u32 t12 = v16 & 6;  // warm 10
                                                                                u64 m0;  // warm 10
                                                                                if (t12 != 2) {  // warm 10
                                                                                    m0 = 0;  // warm 10
                                                                                } else {
                                                                                    m0 = v14;  // warm 10
                                                                                }
                                                                                m1 = m0;  // warm 10
                                                                            }
                                                                            m3 = m1;  // warm 10
                                                                        }
                                                                        m6 = m3;  // warm 10
                                                                    }
                                                                    u64 r4 = Fn_7100FD89F0(m6);  // warm 10
                                                                    if (r4 == 0) {  // warm 10
                                                                        u64 t13 = l1 - 4;  // warm 10
                                                                        if (l1 != 4) {  // warm 10
                                                                            u64 nl0 = (u64)l0 + 0x4;  // warm 10
                                                                            u64 nl1 = t13;  // warm 10
                                                                            l0 = nl0;  // warm 10
                                                                            l1 = nl1;  // warm 10
                                                                            continue;  // warm 10
                                                                        } else {
                                                                            break;  // warm 10
                                                                        }
                                                                    } else {
                                                                        u32 v17 = At<u16>(r4, 0x84);  // warm 10
                                                                        u32 v18 = At<u16>(a1, 0x1BC);  // warm 10
                                                                        if (v17 == v18) {  // warm 10
                                                                            u32 v19 = At<u32>(v4, 0x18);  // warm 10
                                                                            Fn_7100FD8BC0(r4, self, (u64)v19);  // warm 10
                                                                            break;  // warm 10
                                                                        } else {
                                                                            u64 t14 = l1 - 4;  // warm 10
                                                                            if (l1 != 4) {  // warm 10
                                                                                u64 nl0 = (u64)l0 + 0x4;  // warm 10
                                                                                u64 nl1 = t14;  // warm 10
                                                                                l0 = nl0;  // warm 10
                                                                                l1 = nl1;  // warm 10
                                                                                continue;  // warm 10
                                                                            } else {
                                                                                break;  // warm 10
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                            u64 v20 = At<u64>(loc8, 0x98);
                                                            Free(v20);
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
    }

}
