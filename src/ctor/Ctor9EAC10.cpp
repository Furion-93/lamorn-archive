// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Elem10 {
    u8 mData[0x10];
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_71003C2818(u64, void*) __asm__("Fn_71003C2818");
void Fn_710067E9E0(u64, u64, void*) __asm__("Fn_710067E9E0");
u64 Fn_7100FD89F0(u64) __asm__("Fn_7100FD89F0");
void Fn_7100FD8BC0(u64, void*, u64) __asm__("Fn_7100FD8BC0");
u64 Fn_CastEntity6B5E68(u64) __asm__("_Z16CastEntity6B5E68P10EntityBase");
u64 Fn_FindCastEntity57CAD4(u64, void*) __asm__("_Z20FindCastEntity57CAD4RK8ParamSetP11EntityWorld");
u64 Fn_Free(u64) __asm__("_Z4FreePv");

struct Obj9EAC10 {
    u8 mData[1];
};

void Init9EAC10(Obj9EAC10* self, u8* a1, u64 a2);

// 0x71009EAC10
void Init9EAC10(Obj9EAC10* self, u8* a1, u64 a2) {
    alignas(8) u8 loc8[0xA8];
    u32 v0 = (u32)At<u16>(a1, 0x8C);
    if (!(((v0 >> 3) & 1) == 0)) {
        if (!((u32)((u32)a2 + 0x1u) == 0)) {
            u64 t0 = (u64)((u64)a2 & 0x1FFFFull);
            u64 t2 = (u64)&((Elem10*)((u8*)self + 0x570160))[t0];
            u64 v1 = At<u64>((void*)t2, 0x0);
            if (!(v1 == 0)) {
                u32 v2 = At<u32>((void*)v1, 0x18);
                if (!(v2 != (u32)a2)) {
                    u32 v3 = (u32)At<u8>((void*)v1, 0x1C);
                    u32 t3 = (u32)(v3 & 0x6u);
                    if (!(t3 != 0x2u)) {
                        u64 v4 = At<u64>((void*)v1, 0x20);
                        if (!(v4 == 0)) {
                            u32 v5 = (u32)At<u16>((void*)v4, 0x8C);
                            if (!(((v5 >> 3) & 1) != 0)) {
                                u32 v6 = At<u32>(a1, 0x1B8);
                                if (!((u32)(v6 + 0x1u) == 0)) {
                                    u64 t4 = (u64)((u64)v6 & 0x1FFFFull);
                                    u64 t6 = (u64)&((Elem10*)((u8*)self + 0x570160))[t4];
                                    u64 v7 = At<u64>((void*)t6, 0x0);
                                    if (!(v7 == 0)) {
                                        u32 v8 = At<u32>((void*)v7, 0x18);
                                        if (!(v8 != v6)) {
                                            u32 v9 = (u32)At<u8>((void*)v7, 0x1C);
                                            u32 t7 = (u32)(v9 & 0x6u);
                                            if (!(t7 != 0x2u)) {
                                                u64 v10 = At<u64>((void*)v7, 0x20);
                                                if (!(v10 == 0)) {
                                                    u64 r0 = Fn_FindCastEntity57CAD4(v10, self);
                                                    u64 r1 = Fn_CastEntity6B5E68(r0);
                                                    if (!(r1 == 0)) {
                                                        u64 r2 = Fn_71003C2818(r1, self);
                                                        if (!((((u32)r2 >> 0) & 1) == 0)) {
                                                            At<u32>(loc8, 0x0) = 0x0;
                                                            At<u8>(loc8, 0x4) = 0x0;
                                                            At<u32>(loc8, 0x8) = 0x0;
                                                            At<u64>(loc8, 0x90) = 0x0;
                                                            At<u64>(loc8, 0x98) = 0x0;
                                                            At<void*>(loc8, 0xA0) = (loc8 + 0xC);
                                                            Fn_710067E9E0(v10, 0x1383F6D6, (loc8 + 0x0));
                                                            u64 v11 = (u64)(s32)At<u32>(loc8, 0x0);
                                                            if (!((u32)v11 == 0)) {
                                                                u64 v12 = At<u64>(loc8, 0xA0);
                                                                u64 t8 = (u64)(v11 << 2);
                                                                u64 l0 = v12;
                                                                u64 l1 = t8;
                                                                for (;;) {  // warm
                                                                    u32 v13 = At<u32>((void*)l0, 0x0);  // warm 10
                                                                    u64 m6;  // warm 10
                                                                    if ((u32)(v13 + 0x1u) == 0) {  // warm 10
                                                                        m6 = 0x0;  // warm 10
                                                                    } else {
                                                                        u64 t9 = (u64)((u64)v13 & 0x1FFFFull);  // warm 10
                                                                        u64 t11 = (u64)&((Elem10*)((u8*)self + 0x570160))[t9];  // warm 10
                                                                        u64 v14 = At<u64>((void*)t11, 0x0);  // warm 10
                                                                        u64 m3;  // warm 10
                                                                        if (v14 == 0) {  // warm 10
                                                                            m3 = 0x0;  // warm 10
                                                                        } else {
                                                                            u32 v15 = At<u32>((void*)v14, 0x18);  // warm 10
                                                                            u64 m1;  // warm 10
                                                                            if (v15 != v13) {  // warm 10
                                                                                m1 = 0x0;  // warm 10
                                                                            } else {
                                                                                u32 v16 = (u32)At<u8>((void*)v14, 0x1C);  // warm 10
                                                                                u32 t12 = (u32)(v16 & 0x6u);  // warm 10
                                                                                u64 m0;  // warm 10
                                                                                if (t12 != 0x2u) {  // warm 10
                                                                                    m0 = 0x0;  // warm 10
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
                                                                        u64 t13 = (u64)(l1 - 0x4ull);  // warm 10
                                                                        if (l1 != 0x4ull) {  // warm 10
                                                                            u64 nl0 = (u64)(u64)(u8*)l0 + 0x4;  // warm 10
                                                                            u64 nl1 = t13;  // warm 10
                                                                            l0 = nl0;  // warm 10
                                                                            l1 = nl1;  // warm 10
                                                                            continue;  // warm 10
                                                                        } else {
                                                                            break;  // warm 10
                                                                        }
                                                                    } else {
                                                                        u32 v17 = (u32)At<u16>((void*)r4, 0x84);  // warm 10
                                                                        u32 v18 = (u32)At<u16>(a1, 0x1BC);  // warm 10
                                                                        if (v17 == v18) {  // warm 10
                                                                            u32 v19 = At<u32>((void*)v4, 0x18);  // warm 10
                                                                            Fn_7100FD8BC0(r4, self, (u64)v19);  // warm 10
                                                                            break;  // warm 10
                                                                        } else {
                                                                            u64 t14 = (u64)(l1 - 0x4ull);  // warm 10
                                                                            if (l1 != 0x4ull) {  // warm 10
                                                                                u64 nl0 = (u64)(u64)(u8*)l0 + 0x4;  // warm 10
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
                                                            Fn_Free(v20);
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
