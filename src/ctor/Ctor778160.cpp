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

extern ENGINE_API u8 kEmptyOwner[] __asm__("g_7101825338");
Result LookupSharedById(u64, u64, u64) __asm__("Fn_71002EDCB0") NOCAPTURE;
void Fn_CInputStream_Read(void*, void*, u64, u64) __asm__("_ZN12CInputStream4ReadEPvmi") NOCAPTURE;

struct Obj778160 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
};

u64 Fn_7100778160(Obj778160* self, u8* a1, u64 a2) __asm__("Fn_7100778160");

// 0x7100778160
u64 Fn_7100778160(Obj778160* self, u8* a1, u64 a2) {
    alignas(16) u8 frame[0x40];
    u32 v0 = At<u8>(a1, 0x29);
    At<u32>(frame, 0x10) = 0;
    u64 m8;
    u32 m7;
    u64 m6;
    if (v0 == 0) {
        At<u64>(frame, 0x38) = a2;
        At<void*>(frame, 0x8) = a1;
        Fn_CInputStream_Read(a1, frame + 0x10, 4, 0);
        u64 v1 = At<u64>(frame, 0x8);
        u64 v2 = At<u64>(frame, 0x38);
        u32 v3 = At<u32>(frame, 0x10);
        m8 = v1;
        m7 = v3;
        m6 = v2;
    } else {
        u8* v4 = At<u8*>(a1, 0x20);
        u64 v5 = At<u64>(a1, 0x8);
        u8* t0 = (u8*)((u64)(v4) + v5);
        u32 v6 = At<u32>(t0, 0);
        At<void*>(a1, 0x8) = (u8*)v5 + 0x4;
        At<void*>(a1, 0x30) = At<u8*>(a1, 0x30) + 0x4;
        m8 = (u64)a1;
        m7 = v6;
        m6 = a2;
    }
    u32 v8 = At<u32>(m8, 0x38);
    u32 t1 = (u32)__builtin_bswap32(m7);
    u32 t2 = m7;
    if (!((v8 != 0))) {
        t2 = (u32)(((u32)((u32)(m7) >> 24 | ((u32)(m7) >> 8 & 0xFF00) | ((u32)(m7) << 8 & 0xFF0000) | (u32)(m7) << 24)));  // cold
    }
    if (t2 == 0) {
        At<u64>(frame, 0x10) = 0;
        At<void*>(frame, 0x18) = kEmptyOwner;
        ADD_REF_COUNT(kEmptyOwner);
    } else {
        new (frame + 0x10) Result(LookupSharedById(m8, (u64)t2, m6));
    }
    u64 v9 = At<u64>(frame, 0x10);
    u64 v10 = At<u64>(frame, 0x18);
    ADD_REF_COUNT(v10);
    u64 v11 = self->mUnk00;
    u64 m19;
    if (v11 == v9) {
        m19 = v10;
    } else {
        u8* v12 = (u8*)self->mUnk08;
        u32 m13;
        for (;;) {
            u32 t11 = __atomic_load_n(&At<u32>(v12, 0x8), __ATOMIC_ACQUIRE);
            u32 t12 = t11 - 1;
            u32 t13 = t11;
            u32 t14 = (u32)!__atomic_compare_exchange_n(&At<u32>(v12, 0x8), &t13, t12, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
            if (t14 == 0) {
                m13 = t12;
                break;
            }
        }
        u64 m16;
        u64 m15;
        if ((s32)m13 <= 0) {
            At<u64>(frame, 0x38) = v9;
            u64 v13 = self->mUnk08;
            u8* v14 = At<u8*>(v13, 0);
            At<u64>(frame, 0x8) = v10;
            ((void (*)(u64, u64, u64))At<u64>(v14, 0x8))(v13, JUNK_X(1), JUNK_X(2));
            u64 v16 = At<u64>(frame, 0x38);
            u64 v17 = At<u64>(frame, 0x8);
            m16 = v16;
            m15 = v17;
        } else {
            m16 = v9;
            m15 = v10;
        }
        self->mUnk00 = m16;
        self->mUnk08 = m15;
        ADD_REF_COUNT(kEmptyOwner);
        m19 = (u64)kEmptyOwner;
    }
    u32 m24;
    for (;;) {
        u32 t19 = __atomic_load_n(&At<u32>(m19, 0x8), __ATOMIC_ACQUIRE);
        u32 t20 = t19 - 1;
        u32 t21 = t19;
        u32 t22 = (u32)!__atomic_compare_exchange_n(&At<u32>(m19, 0x8), &t21, t20, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t22 == 0) {
            m24 = t20;
            break;
        }
    }
    u64 m25;
    if ((s32)m24 <= 0) {
        u64 r3 = ((u64 (*)(u64, u64, u64))VtableEntry(m19, 0x8))(m19, JUNK_X(1), JUNK_X(2));
        m25 = r3;
    } else {
        m25 = m19;
    }
    u8* v20 = At<u8*>(frame, 0x18);
    u32 m27;
    for (;;) {
        u32 t23 = __atomic_load_n(&At<u32>(v20, 0x8), __ATOMIC_ACQUIRE);
        u32 t24 = t23 - 1;
        u32 t25 = t23;
        u32 t26 = (u32)!__atomic_compare_exchange_n(&At<u32>(v20, 0x8), &t25, t24, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t26 == 0) {
            m27 = t24;
            break;
        }
    }
    u64 m28;
    if ((s32)m27 <= 0) {
        u64 v21 = At<u64>(frame, 0x18);
        u64 r4 = ((u64 (*)(u64, u64, u64))VtableEntry(v21, 0x8))(v21, JUNK_X(1), JUNK_X(2));
        m28 = r4;
    } else {
        m28 = m25;
    }
    return m28;
}
