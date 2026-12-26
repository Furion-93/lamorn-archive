// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

void Free(u64) __asm__("_Z4FreePv");
void InitSettings124F830(void*) __asm__("_Z19InitSettings124F830P15Settings124F830");
void RawMemset(void*, int, u64) __asm__("memset");

struct Obj1F428C;

struct Arg1_1F428C {
    u64 mUnk00;  // 0x00
    u32 mUnk08;  // 0x08
};

Pair2 Fn_71001F428C(Obj1F428C* self, Arg1_1F428C* a1) __asm__("Fn_71001F428C");

// 0x71001F428C
Pair2 Fn_71001F428C(Obj1F428C* self, Arg1_1F428C* a1) {
    alignas(16) u8 frame[0x90];
    u8* v0 = (u8*)a1->mUnk00;
    u32 v1 = a1->mUnk08;
    u8* v2 = At<u8*>(v0, 0x38);
    if (v2 == 0) {
        u8* v3 = At<u8*>(v0, 0x30);
        if (v3 != 0) {
            if (((v1 >> 31) & 1) != 0) {
                RawMemset(frame + 0x8, 0, 0x78);
                InitSettings124F830(frame + 0x8);
                u8* v4 = At<u8*>(frame, 0x20);
                if (v4 != 0) {
                    u32 m2;
                    for (;;) {
                        u32 t0 = __atomic_load_n(&At<u32>(v4, 0x8), __ATOMIC_ACQUIRE);
                        u32 t1 = t0 - 1;
                        u32 t2 = t0;
                        u32 t3 = (u32)!__atomic_compare_exchange_n(&At<u32>(v4, 0x8), &t2, t1, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t3 == 0) {
                            m2 = (u32)(t0 != 1);
                            break;
                        }
                    }
                    if (m2 == 0) {
                        Free(At<u64>(frame, 0x20));
                    }
                }
                return Pair2{0, (u64)(frame + 0x8)};
            }
            if ((s32)v1 >= (s32)At<u32>(v3, 0x38)) {
                RawMemset(frame + 0x8, 0, 0x78);
                InitSettings124F830(frame + 0x8);
                u8* v7 = At<u8*>(frame, 0x20);
                if (v7 != 0) {
                    u32 m17;
                    for (;;) {
                        u32 t4 = __atomic_load_n(&At<u32>(v7, 0x8), __ATOMIC_ACQUIRE);
                        u32 t5 = t4 - 1;
                        u32 t6 = t4;
                        u32 t7 = (u32)!__atomic_compare_exchange_n(&At<u32>(v7, 0x8), &t6, t5, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t7 == 0) {
                            m17 = (u32)(t4 != 1);
                            break;
                        }
                    }
                    if (m17 == 0) {
                        Free(At<u64>(frame, 0x20));
                    }
                }
                return Pair2{0, (u64)(frame + 0x8)};
            }
            u64 t8 = At<u64>(v3, 0x40) + (u64)(u32)v1 * (u64)(u32)0x58u;
            return Pair2{t8, 0};
        }
        RawMemset(frame + 0x8, 0, 0x78);
        InitSettings124F830(frame + 0x8);
        u8* v10 = At<u8*>(frame, 0x20);
        if (v10 != 0) {
            u32 m32;
            for (;;) {
                u32 t9 = __atomic_load_n(&At<u32>(v10, 0x8), __ATOMIC_ACQUIRE);
                u32 t10 = t9 - 1;
                u32 t11 = t9;
                u32 t12 = (u32)!__atomic_compare_exchange_n(&At<u32>(v10, 0x8), &t11, t10, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                if (t12 == 0) {
                    m32 = (u32)(t9 != 1);
                    break;
                }
            }
            if (m32 == 0) {
                Free(At<u64>(frame, 0x20));
            }
        }
        return Pair2{0, (u64)(frame + 0x8)};
    }
    if (((v1 >> 31) & 1) != 0) {
        RawMemset(frame + 0x8, 0, 0x78);
        InitSettings124F830(frame + 0x8);
        u8* v12 = At<u8*>(frame, 0x20);
        if (v12 != 0) {
            u32 m47;
            for (;;) {
                u32 t13 = __atomic_load_n(&At<u32>(v12, 0x8), __ATOMIC_ACQUIRE);
                u32 t14 = t13 - 1;
                u32 t15 = t13;
                u32 t16 = (u32)!__atomic_compare_exchange_n(&At<u32>(v12, 0x8), &t15, t14, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                if (t16 == 0) {
                    m47 = (u32)(t13 != 1);
                    break;
                }
            }
            if (m47 == 0) {
                Free(At<u64>(frame, 0x20));
            }
        }
        return Pair2{0, (u64)(frame + 0x8)};
    }
    if ((s32)v1 >= (s32)At<u32>(v2, 0x28)) {
        RawMemset(frame + 0x8, 0, 0x78);
        InitSettings124F830(frame + 0x8);
        u8* v15 = At<u8*>(frame, 0x20);
        if (v15 != 0) {
            u32 m62;
            for (;;) {
                u32 t17 = __atomic_load_n(&At<u32>(v15, 0x8), __ATOMIC_ACQUIRE);
                u32 t18 = t17 - 1;
                u32 t19 = t17;
                u32 t20 = (u32)!__atomic_compare_exchange_n(&At<u32>(v15, 0x8), &t19, t18, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                if (t20 == 0) {
                    m62 = (u32)(t17 != 1);
                    break;
                }
            }
            if (m62 == 0) {
                Free(At<u64>(frame, 0x20));
            }
        }
        return Pair2{0, (u64)(frame + 0x8)};
    }
    u64 t21 = At<u64>(v2, 0x30) + (u64)(u32)v1 * (u64)(u32)0x78u;
    return Pair2{0, t21};
}
