// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 IsReady(u64, u64) __asm__("Fn_71000EDDA0");
u64 Fn_7100590678(u64, u64) __asm__("Fn_7100590678");
u64 Fn_710065B67C(u64) __asm__("Fn_710065B67C");
u64 Fn_710065B68C(u64, u64, u64, u64) __asm__("Fn_710065B68C");
void Fn_710065B890(u64, u64) __asm__("Fn_710065B890");
u64 Fn_710065BD00(u64) __asm__("Fn_710065BD00");
u64 Fn_710065C16C(u64, u64) __asm__("Fn_710065C16C");
u64 Fn_710065C17C(u64) __asm__("Fn_710065C17C");
u64 FindCastEntity65B78C(u64, u64) __asm__("_Z20FindCastEntity65B78CRK8ParamSetP11EntityWorld");
u64 FindEntity557010(u64, u64) __asm__("_Z16FindEntity557010RK8ParamSetP11EntityWorld");
u64 FindEntity557100(u64, u64) __asm__("_Z16FindEntity557100RK8ParamSetP11EntityWorld");
u64 FindEntity568B30(u64, u64) __asm__("_Z16FindEntity568B30RK8ParamSetP11EntityWorld");
u64 FindEntity65A938(u64, u64) __asm__("_Z16FindEntity65A938RK8ParamSetP11EntityWorld");

struct Obj65B464 {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
};

u64 Init65B464(Obj65B464* self, u64 a1, u64 a2, u64 a3);

// 0x710065B464
u64 Init65B464(Obj65B464* self, u64 a1, u64 a2, u64 a3) {
    u32 v1 = At<u32>((u8*)self->mUnk08, 0xC);
    u64 r0 = FindCastEntity65B78C(a2, a1);
    u64 m0;
    if (r0 == 0) {
        m0 = r0;
    } else {
        u64 r1 = Fn_710065B68C(r0, a1, a3, (u64)(v1 == 0));
        m0 = r1;
    }
    if (v1 > 4) {
        return m0;
    }
    switch (v1) {
        case 1:
        {
            u64 r2 = FindEntity557100(a2, a1);
            if (r2 != 0) {
                Fn_710065B890(r2, a1);
            }
            u8* r4 = (u8*)FindEntity568B30(a2, a1);
            if (r4 != 0) {
                At<u8>(r4, 0x3AC) = 1;
            }
            u64 r5 = FindEntity65A938(a2, a1);
            if (r5 == 0) {
                return r5;
            }
            At<u32>(r5, 0x594) = 5;
            return Fn_7100590678(r5, a1);
        }
        case 0:
        {
            if ((((u32)m0 >> 0) & 1) == 0) {
                u64 r7 = FindEntity557100(a2, a1);
                if (r7 == 0) {
                    u64 r8 = FindEntity557010(a2, a1);
                    if (r8 == 0) {
                        return r8;
                    }
                    u32 v2 = At<u32>(r8, 0xF50);
                    if (v2 == 1) {
                        return Fn_710065BD00(r8);
                    }
                    u8* t1 = (u8*)((u64)((u8*)r8) + 0x266Cull);
                    if (At<u8>(t1, 0) != 0) {
                        if ((v2 == 3) || (v2 != 2)) {
                            u64 r10 = FindEntity568B30(a2, a1);
                            if (r10 != 0) {
                                At<u8>(r10, 0x3AC) = 1;
                            }
                            return r10;
                        }
                        return Fn_710065BD00(r8);
                    }
                    u64 r13 = IsReady(r8, a1);
                    if ((((u32)r13 >> 0) & 1) == 0) {
                        if ((v2 == 3) || (At<u32>(r8, 0xF50) != 2)) {
                            u64 r14 = FindEntity568B30(a2, a1);  // cold
                            if (r14 != 0) {  // cold
                                At<u8>(r14, 0x3AC) = 1;  // cold
                            }
                            return r14;  // cold
                        }
                        return Fn_710065BD00(r8);  // cold
                    }
                    u64 r17 = FindEntity568B30(a2, a1);
                    if (r17 != 0) {
                        At<u8>(r17, 0x3AC) = 1;
                    }
                    return r17;
                }
                if (At<u8>(r7, 0x1B4) != 0) {
                    return Fn_710065B67C(r7);
                }
                u64 r19 = FindEntity557010(a2, a1);
                if (r19 == 0) {
                    return r19;
                }
                u32 v6 = At<u32>(r19, 0xF50);
                if (v6 == 1) {
                    return Fn_710065BD00(r19);
                }
                u8* t2 = (u8*)((u64)((u8*)r19) + 0x266Cull);
                if (At<u8>(t2, 0) != 0) {
                    if ((v6 == 3) || (v6 != 2)) {
                        u64 r21 = FindEntity568B30(a2, a1);
                        if (r21 != 0) {
                            At<u8>(r21, 0x3AC) = 1;
                        }
                        return r21;
                    }
                    return Fn_710065BD00(r19);
                }
                u64 r24 = IsReady(r19, a1);
                if ((((u32)r24 >> 0) & 1) == 0) {
                    if ((v6 == 3) || (At<u32>(r19, 0xF50) != 2)) {
                        u64 r25 = FindEntity568B30(a2, a1);  // cold
                        if (r25 != 0) {  // cold
                            At<u8>(r25, 0x3AC) = 1;  // cold
                        }
                        return r25;  // cold
                    }
                    return Fn_710065BD00(r19);  // cold
                }
                u64 r28 = FindEntity568B30(a2, a1);
                if (r28 != 0) {
                    At<u8>(r28, 0x3AC) = 1;
                }
                return r28;
            }
            return m0;
        }
        case 3:
        {
            u64 r29 = FindEntity557100(a2, a1);
            if (r29 == 0) {
                return r29;
            }
            return Fn_710065B67C(r29);
        }
        case 2:
        {
            u64 r31 = FindEntity557100(a2, a1);
            if (r31 != 0) {
                Fn_710065B890(r31, a1);
                At<u8>(r31, 0x1BE) = 1;
            }
            u64 r33 = FindEntity557010(a2, a1);
            if (r33 != 0) {
                Fn_710065BD00(r33);
            }
            u64 r35 = FindEntity65A938(a2, a1);
            if (r35 == 0) {
                return r35;
            }
            At<u32>(r35, 0x594) = 6;
            return Fn_710065C16C(r35, a1);
        }
        case 4:
        {
            u64 r37 = FindEntity557100(a2, a1);
            if (r37 == 0) {
                return r37;
            }
            return Fn_710065C17C(r37);
        }
    }
}
