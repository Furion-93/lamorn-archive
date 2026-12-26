// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
Result LookupSharedById(void*, u32, u64) __asm__("Fn_71002EDCB0");
u32 Fn_71004CB930(void*, void*, u64, u32) __asm__("Fn_71004CB930");
void Fn_71004CBB40(void*, u64) __asm__("Fn_71004CBB40");
void CInputStream_Read(void*, void*, u32, u32) __asm__("_ZN12CInputStream4ReadEPvmi");

struct Obj851180 {
    u8 mPad00[0x10];
    u32 mUnk10;  // 0x10
    u32 mUnk14;  // 0x14
    u64 mUnk18;  // 0x18
};

struct Arg1_851180 {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x10];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x1];
    u8 mUnk29;  // 0x29
    u8 mPad2A[0x6];
    u64 mUnk30;  // 0x30
    u32 mUnk38;  // 0x38
};

void Fn_7100851180(Obj851180* self, Arg1_851180* a1, u64 a2) __asm__("Fn_7100851180");

// 0x7100851180
void Fn_7100851180(Obj851180* self, Arg1_851180* a1, u64 a2) {
    alignas(16) u8 frame[0x70];
    u32 r0 = Fn_71004CB930(self, a1, a2, (u64)self->mUnk10);
    if (r0 != 0) {
        u64 v1 = (u64)Got_7101822E08;
        u64 l0 = 0;
        for (;;) {
            u32 v2 = (u32)a1->mUnk29;
            At<u32>(frame, 0x10) = 0;
            u32 m0;
            if (v2 == 0) {
                CInputStream_Read(a1, frame + 0x10, 4, 0);
                m0 = At<u32>(frame, 0x10);
            } else {
                u8* v4 = (u8*)a1->mUnk20;
                u64 v5 = a1->mUnk08;
                u8* t0 = (u8*)((u64)(v4) + v5);
                u32 v6 = At<u32>(t0, 0);
                At<void*>(a1, 0x8) = (u8*)v5 + 0x4;
                At<void*>(a1, 0x30) = ((u8*)a1->mUnk30) + 0x4;
                m0 = v6;
            }
            if (a1->mUnk38 == 0) {
                u32 t1 = (u32)__builtin_bswap32(m0);
                if (t1 != 0) {
                    new (frame + 0x10) Result(LookupSharedById(a1, (u64)t1, a2));
                } else {
                    At<u64>(frame, 0x10) = 0;
                    At<u64>(frame, 0x18) = v1;
                    ADD_REF_COUNT(v1);
                }
            } else {
                if (m0 == 0) {
                    At<u64>(frame, 0x10) = 0;
                    At<u64>(frame, 0x18) = v1;
                    ADD_REF_COUNT(v1);
                } else {
                    new (frame + 0x10) Result(LookupSharedById(a1, (u64)m0, a2));
                }
            }
            u64 v9 = At<u64>(frame, 0x10);
            u64 v10 = At<u64>(frame, 0x18);
            ADD_REF_COUNT(v10);
            u32 v11 = self->mUnk10;
            u32 v12 = self->mUnk14;
            u32 m7;
            u64 m8;
            u64 m9;
            if ((s32)v11 >= (s32)v12) {
                At<u64>(frame, 0x38) = v9;
                u32 t15 = (v12 == 0) ? 4 : (v12 << 1);
                At<u64>(frame, 0x8) = v10;
                u64 t16 = (u64)(s32)t15;
                Fn_71004CBB40(self, t16);
                u64 v13 = At<u64>(frame, 0x8);
                u64 v14 = At<u64>(frame, 0x38);
                m7 = self->mUnk10;
                m8 = v14;
                m9 = v13;
            } else {
                m7 = v11;
                m8 = v9;
                m9 = v10;
            }
            u64 v16 = self->mUnk18;
            self->mUnk10 = m7 + 1;
            u8* t18 = (u8*)((u64)(v16 + ((u64)(s32)m7 << 4)));
            At<u64>(t18, 0) = m8;
            At<u64>(t18, 0x8) = m9;
            ADD_REF_COUNT(v1);
            u32 m13;
            for (;;) {
                u32 t23 = __atomic_load_n(&At<u32>(v1, 0x8), __ATOMIC_ACQUIRE);
                u32 t24 = t23 - 1;
                u32 t25 = t23;
                u32 t26 = (u32)!__atomic_compare_exchange_n(&At<u32>(v1, 0x8), &t25, t24, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                if (t26 == 0) {
                    m13 = t24;
                    break;
                }
            }
            if ((s32)m13 <= 0) {
                ((void (*)(u64, u64))VtableEntry(v1, 0x8))(v1, JUNK_X(1));
            }
            u8* v19 = At<u8*>(frame, 0x18);
            u32 m15;
            for (;;) {
                u32 t27 = __atomic_load_n(&At<u32>(v19, 0x8), __ATOMIC_ACQUIRE);
                u32 t28 = t27 - 1;
                u32 t29 = t27;
                u32 t30 = (u32)!__atomic_compare_exchange_n(&At<u32>(v19, 0x8), &t29, t28, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                if (t30 == 0) {
                    m15 = t28;
                    break;
                }
            }
            if ((s32)m15 <= 0) {
                u64 v20 = At<u64>(frame, 0x18);
                ((void (*)(u64, u64))VtableEntry(v20, 0x8))(v20, JUNK_X(1));
            }
            u32 t31 = (u32)l0 + 1;
            if (t31 == r0) {
                break;
            }
            l0 = (u64)t31;
        }
    }
}
