// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_710018523C(u64, void*, f32) __asm__("_ZN20CFloatValueComponent8SetValueEP12StateContextf");
u64 Fn_7100437C40(u64, void*, f32) __asm__("Fn_7100437C40");
u64 Fn_7100734C6C(u64, void*, u64, u64, u64) __asm__("Fn_7100734C6C");
u64 Fn_7100734D10(u64, void*) __asm__("Fn_7100734D10");
u64 Fn_7100734DF4(u64, void*) __asm__("Fn_7100734DF4");
u64 Fn_7100734EE8(u64, void*, u64) __asm__("Fn_7100734EE8");
u64 Fn_7100734F4C(u64, void*) __asm__("Fn_7100734F4C");
u64 Fn_7100735050(u64, void*) __asm__("Fn_7100735050");
u64 Fn_7100735144(u64, void*) __asm__("Fn_7100735144");
u64 Fn_7100735238(u64, void*) __asm__("Fn_7100735238");
u64 Fn_710073533C(u64, void*) __asm__("Fn_710073533C");
u64 Fn_71008F3A7C(u64, void*, u32) __asm__("_ZN20CBoolSwitchComponent8SetValueEP12StateContextb");
u64 Fn_7101017C34(u64, void*) __asm__("Fn_7101017C34");
u64 Fn_Ctrl7352F4_StartAction(u64, void*, u64) __asm__("_ZN10Ctrl7352F411StartActionEP13Context7352F4");
u64 Fn_FindEnumValue(u64, u32) __asm__("_Z13FindEnumValuePK12EnumMapTablej");

struct Obj7349CC {
    u8 mData[1];
};

u64 Fn_71007349CC(Obj7349CC* self, u64 a1, u64 a2, u64 a3, u64 a4) __asm__("Fn_71007349CC");

// 0x71007349CC
u64 Fn_71007349CC(Obj7349CC* self, u64 a1, u64 a2, u64 a3, u64 a4) {
    u64 r0 = Fn_7100734DF4(a1, self);
    if (r0 != 0) {
        u64 r1 = Fn_FindEnumValue(a2, (u64)(u32)a3);
        if ((u64)(r1 & 0xFF00000000ull) == 0) {
            return r1;
        } else {
            u64 v0 = At<u64>((void*)r0, 0x0);
            f32 t0 = __builtin_bit_cast(f32, (u32)r1);
            u64 v1 = At<u64>((void*)v0, 0x80);
            return ((u64 (*)(u64, void*, u64, f32))v1)(r0, self, v1, t0);
        }
    } else {
        u64 r3 = Fn_7100734D10(a1, self);
        if (r3 == 0) {
            u64 r4 = Fn_7100735050(a1, self);
            if (r4 != 0) {
                u64 r5 = Fn_FindEnumValue(a2, (u64)(u32)a3);
                if (!((u64)(r5 & 0xFF00000000ull) == 0)) {
                    At<u32>((void*)r4, 0x38) = (u32)r5;
                }
                return r5;
            } else {
                u64 r6 = Fn_7100735144(a1, self);
                if (r6 != 0) {
                    u64 r7 = Fn_FindEnumValue(a2, (u64)(u32)a3);
                    if ((u64)(r7 & 0xFF00000000ull) == 0) {
                        return r7;
                    } else {
                        f32 t1 = __builtin_bit_cast(f32, (u32)r7);
                        u32 t2 = (u32)(t1 != t1 ? 0 : t1 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t1 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t1);
                        return Fn_Ctrl7352F4_StartAction(r6, self, (u64)t2);
                    }
                } else {
                    u64 r9 = Fn_7100734F4C(a1, self);
                    if (r9 == 0) {
                        u64 r10 = Fn_7100735238(a1, self);
                        if (r10 == 0) {
                            u64 r11 = Fn_710073533C(a1, self);
                            if (r11 == 0) {
                                u64 r12 = Fn_7101017C34(a1, self);
                                if (r12 == 0) {
                                    return r12;
                                } else {
                                    u64 r13 = Fn_FindEnumValue(a2, (u64)(u32)a3);
                                    if ((u64)(r13 & 0xFF00000000ull) == 0) {
                                        return r13;
                                    } else {
                                        f32 t3 = __builtin_bit_cast(f32, (u32)r13);
                                        return Fn_7100437C40(r12, self, t3);
                                    }
                                }
                            } else {
                                u64 r15 = Fn_FindEnumValue(a2, (u64)(u32)a3);
                                if ((u64)(r15 & 0xFF00000000ull) == 0) {
                                    return r15;
                                } else {
                                    f32 t4 = __builtin_bit_cast(f32, (u32)r15);
                                    return Fn_710018523C(r11, self, t4);
                                }
                            }
                        } else {
                            u64 r17 = Fn_FindEnumValue(a2, (u64)(u32)a3);
                            if ((u64)(r17 & 0xFF00000000ull) == 0) {
                                return r17;
                            } else {
                                f32 t5 = __builtin_bit_cast(f32, (u32)r17);
                                f32 t6 = t5 + 1.1920928955078125e-07f;
                                u32 t7 = (u32)(t6 != t6 ? 0 : t6 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t6 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t6);
                                u32 t8 = (u32)((t7 != 0x0u) ? 1 : 0);
                                return Fn_71008F3A7C(r10, self, (u64)t8);
                            }
                        }
                    } else {
                        u64 r19 = Fn_FindEnumValue(a2, (u64)(u32)a3);
                        if ((u64)(r19 & 0xFF00000000ull) == 0) {
                            return r19;
                        } else {
                            f32 t9 = __builtin_bit_cast(f32, (u32)r19);
                            f32 t10 = t9 + 1.1920928955078125e-07f;
                            u32 t11 = (u32)(t10 != t10 ? 0 : t10 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t10 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t10);
                            return Fn_7100734EE8(r9, self, (u64)t11);
                        }
                    }
                }
            }
        } else {
            u64 r21 = Fn_FindEnumValue(a2, (u64)(u32)a3);
            if ((u64)(r21 & 0xFF00000000ull) == 0) {
                return r21;
            } else {
                f32 t12 = __builtin_bit_cast(f32, (u32)r21);
                f32 t13 = t12 + 1.1920928955078125e-07f;
                u32 t14 = (u32)(t13 != t13 ? 0 : t13 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t13 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t13);
                return Fn_7100734C6C(r3, self, (u64)t14, a4, 0x0);
            }
        }
    }
}
