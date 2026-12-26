// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 Vtable_7101775F38[] __asm__("g_7101775F38");
extern u64 G_710182EF80 __asm__("g_710182EF80");
void LockMutex(void*) __asm__("_ZN2nn2os9LockMutexEPNS0_9MutexTypeE");
u64 UnlockMutex(u64) __asm__("_ZN2nn2os11UnlockMutexEPNS0_9MutexTypeE");

struct ObjD596C0 {
    void* mVtable;  // 0x00
    u8 mPad08[0x8];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x8];
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
};

void InitD596C0(ObjD596C0* self);

// 0x7100D596C0
void InitD596C0(ObjD596C0* self) {
    u64 v0 = self->mUnk20;
    self->mVtable = Vtable_7101775F38;
    u64 m33;
    if (v0 == 0) {
        m33 = (u64)self;
    } else {
        u8* v1 = (u8*)G_710182EF80;
        u64 m18;
        u64 m12;
        u64 m11;
        if (v1 == 0) {
            m18 = (u64)Vtable_7101775F38;
            m12 = v0;
            m11 = 0;
        } else {
            LockMutex(v1 + 0x248);
            u64 v2 = self->mUnk20;
            m18 = At<u64>(self, 0);
            m12 = v2;
            m11 = (u64)v1 + 0x248;
        }
        u64 v5 = self->mUnk10;
        u64 r1 = ((u64 (*)(void*))At<u64>(m18, 0x68))(self);
        u64 r2 = ((u64 (*)(u64, u64, u64))VtableEntry(m12, 0x18))(m12, v5, r1);
        u64 m23;
        if (v1 == 0) {
            m23 = r2;
        } else {
            u64 r3 = UnlockMutex(m11);
            m23 = r3;
        }
        m33 = m23;
    }
    u64 v8 = self->mUnk28;
    u32 m47;
    for (;;) {
        u32 t0 = __atomic_load_n(&At<u32>(v8, 0x8), __ATOMIC_ACQUIRE);
        u32 t1 = t0 - 1;
        u32 t2 = t0;
        u32 t3 = (u32)!__atomic_compare_exchange_n(&At<u32>(v8, 0x8), &t2, t1, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t3 != 0) {
            continue;
        }
        m47 = t1;
        break;
    }
    if ((s32)m47 <= 0) {
        u64 v9 = self->mUnk28;
        u64 v11 = At<u64>(At<u64>(v9, 0), 0x8);
        ((u64 (*)(u64, u64))v11)(v9, v11);
        return;
    }
}
