// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 kIdentity[] __asm__("g_71013C0168");
extern u8 kUnitScale[] __asm__("g_71013CB16C");
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
void Fn_71000EA680(void*, void*, void*, void*) __asm__("Fn_71000EA680");
void Fn_7100379748(void*, void*) __asm__("Fn_7100379748");
void Fn_7100616480(void*, u64) __asm__("Fn_7100616480");
Result Fn_71007D7710(void*) __asm__("Fn_71007D7710");
u64 CastEntity60A9BC(u64) __asm__("_Z16CastEntity60A9BCP10EntityBase");
u64 FindAliveEntity31DF70(void*, u64) __asm__("_Z21FindAliveEntity31DF70P11EntityTablem");
u64 Invoke69D91C(void*, void*) __asm__("_Z12Invoke69D91CP18DelegateList8ADC54Pv");

struct Obj12E58B4 {
    u8 mPad00[0x38];
    u32 mUnk38;  // 0x38
    u8 mPad3C[0x4C];
    u8 mUnk88;  // 0x88
    u8 mPad89[0x7];
    u32 mUnk90;  // 0x90
};

void Init12E58B4(Obj12E58B4* self, u8* a1);

// 0x71012E58B4
void Init12E58B4(Obj12E58B4* self, u8* a1) {
    alignas(16) u8 loc20[0x10];
    alignas(16) u8 loc10[0x10];
    alignas(16) u8 loc0[0x10];
    u32 v0 = self->mUnk88;
    u64 m14;
    if (v0 == 0) {
        m14 = (u64)self;
    } else {
        u32 v1 = self->mUnk38;
        u64 m12;
        if (v1 == 0) {
            m12 = (u64)self;
        } else {
            u32 v2 = self->mUnk90;
            u64 r0 = FindAliveEntity31DF70((u8*)a1 + 0x38, (u64)v2);
            u64 r1 = CastEntity60A9BC(r0);
            u64 m10;
            if (r1 == 0) {
                m10 = r1;
            } else {
                u64 v3 = At<u64>(r1, 0x1C0);
                u64 v4 = At<u64>(r1, 0x1C8);
                At<u64>(loc20, 0) = v3;
                At<u64>(loc20, 0x8) = v4;
                Fn_7100616480((u8*)self + 0x38, 1);
                new (loc0) Result(Fn_71007D7710(loc20));
                u64 v5 = At<u64>(loc0, 0);
                u64 v6 = At<u64>(loc0, 0x8);
                u64 v7 = (u64)Got_7101822E08;
                At<u64>(loc10, 0) = v5;
                At<u64>(loc10, 0x8) = v6;
                At<u64>(loc0, 0) = 0;
                At<u64>(loc0, 0x8) = v7;
                ADD_REF_COUNT(v7);
                Fn_7100379748((u8*)self + 0x38, loc10);
                u8* v8 = At<u8*>(loc10, 0x8);
                u32 m3;
                for (;;) {
                    u32 t4 = __atomic_load_n(&At<u32>(v8, 0x8), __ATOMIC_ACQUIRE);
                    u32 t5 = t4 - 1;
                    u32 t6 = t4;
                    u32 t7 = (u32)!__atomic_compare_exchange_n(&At<u32>(v8, 0x8), &t6, t5, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t7 == 0) {
                        m3 = t5;
                        break;
                    }
                }
                if ((s32)m3 <= 0) {
                    u64 v9 = At<u64>(loc10, 0x8);
                    u8* v10 = At<u8*>(v9, 0);
                    u64 v11 = At<u64>(v10, 0x8);
                    ((void (*)(u64))v11)(v9);
                }
                u8* v12 = At<u8*>(loc0, 0x8);
                u32 m7;
                for (;;) {
                    u32 t8 = __atomic_load_n(&At<u32>(v12, 0x8), __ATOMIC_ACQUIRE);
                    u32 t9 = t8 - 1;
                    u32 t10 = t8;
                    u32 t11 = (u32)!__atomic_compare_exchange_n(&At<u32>(v12, 0x8), &t10, t9, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t11 == 0) {
                        m7 = t9;
                        break;
                    }
                }
                if ((s32)m7 <= 0) {
                    u64 v13 = At<u64>(loc0, 0x8);
                    u8* v14 = At<u8*>(v13, 0);
                    u64 v15 = At<u64>(v14, 0x8);
                    ((void (*)(u64))v15)(v13);
                }
                Fn_71000EA680((u8*)self + 0x70, (u8*)self + 0x38, kIdentity, kUnitScale);
                u64 r8 = Invoke69D91C((u8*)self + 0xA8, a1);
                m10 = r8;
            }
            m12 = m10;
        }
        m14 = m12;
    }

}
