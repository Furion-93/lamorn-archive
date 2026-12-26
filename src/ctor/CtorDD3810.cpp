// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern ENGINE_API u8 kEmptyOwner[] __asm__("g_7101825338");
void Fn_7100019F00(void*) __asm__("Fn_7100019F00");
void Fn_71002FCC60(void*) __asm__("Fn_71002FCC60");
void Free(u64, u64) __asm__("_Z4FreePv");
Pair2 NotifyOwningHeap(u64, u64) __asm__("_Z16NotifyOwningHeapPv");

struct ObjDD3810 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x48];
    u64 mUnk70;  // 0x70
    u64 mUnk78;  // 0x78
    u8 mPad80[0x90];
    u64 mUnk110;  // 0x110
    u8 mPad118[0x8];
    u64 mUnk120;  // 0x120
    u64 mUnk128;  // 0x128
    u8 mPad130[0x8];
    u64 mUnk138;  // 0x138
    u8 mPad140[0x8];
    u64 mUnk148;  // 0x148
};

void Fn_7100DD3810(ObjDD3810* self) __asm__("Fn_7100DD3810");

// 0x7100DD3810
void Fn_7100DD3810(ObjDD3810* self) {
    alignas(8) u8 loc8[0x8];
    u64 v0 = self->mUnk70;
    if (v0 != 0) {
        ((void (*)(u64))VtableEntry(v0, 0x28))(v0);
        u64 v3 = self->mUnk70;
        u64 r1 = ((u64 (*)(u64))VtableEntry(v3, 0x18))(v3);
        if (!((((u32)r1 >> 0) & 1) != 0)) {
            u64 v6 = self->mUnk70;
            ((void (*)(u64))VtableEntry(v6, 0x10))(v6);
        }
        u8* v9 = (u8*)self->mUnk78;
        u32 m7;
        for (;;) {
            u32 t0 = __atomic_load_n(&At<u32>(v9, 0x8), __ATOMIC_ACQUIRE);
            u32 t1 = t0 - 1;
            u32 t2 = t0;
            u32 t3 = (u32)!__atomic_compare_exchange_n(&At<u32>(v9, 0x8), &t2, t1, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
            if (t3 == 0) {
                m7 = t1;
                break;
            }
        }
        if ((s32)m7 <= 0) {
            u64 v10 = self->mUnk78;
            ((void (*)(u64))VtableEntry(v10, 0x8))(v10);
        }
        self->mUnk70 = 0;
        At<void*>(self, 0x78) = kEmptyOwner;
        ADD_REF_COUNT(kEmptyOwner);
    }
    u64 v13 = self->mUnk20;
    u64 m29;
    if (v13 == 0) {
        m29 = 0;
    } else {
        At<u64>(loc8, 0) = 0;
        u64 r4 = ((u64 (*)(u64, u64, void*))VtableEntry(v13, 0x60))(v13, 0x17, loc8);
        u64 m22 = (((u32)r4 >> 0) & 1) == 0 ? 0 : At<u64>(loc8, 0);
        m29 = m22;
    }
    u64 v17 = self->mUnk128;
    if (v17 != 0) {
        if (m29 == 0) {
            NotifyOwningHeap(v17, v17);
        } else {
            u64 r6 = ((u64 (*)(u64, u64))VtableEntry(m29, 0x20))(m29, v17);
            u64 v20 = self->mUnk128;
            if ((((u32)r6 >> 0) & 1) == 0) {
                NotifyOwningHeap(v20, v20);
            } else {
                ((void (*)(u64, u64))VtableEntry(m29, 0x18))(m29, v20);
            }
        }
        self->mUnk128 = 0;
    }
    u64 v23 = self->mUnk138;
    if (v23 != 0) {
        if (m29 == 0) {
            NotifyOwningHeap(v23, v23);
        } else {
            u64 r10 = ((u64 (*)(u64, u64))VtableEntry(m29, 0x20))(m29, v23);
            u64 v26 = self->mUnk138;
            if ((((u32)r10 >> 0) & 1) == 0) {
                NotifyOwningHeap(v26, v26);
            } else {
                ((void (*)(u64, u64))VtableEntry(m29, 0x18))(m29, v26);
            }
        }
        self->mUnk138 = 0;
    }
    u64 v29 = self->mUnk148;
    u64 m83;
    if (v29 == 0) {
        m83 = v29;
    } else {
        u64 m77;
        if (m29 == 0) {
            Pair2 p13 = NotifyOwningHeap(v29, v29);
            u64 r13 = p13.x;
            m77 = p13.y;
        } else {
            u64 r14 = ((u64 (*)(u64, u64))VtableEntry(m29, 0x20))(m29, v29);
            u64 v32 = self->mUnk148;
            u64 m71;
            if ((((u32)r14 >> 0) & 1) == 0) {
                Pair2 p15 = NotifyOwningHeap(v32, v32);
                u64 r15 = p15.x;
                m71 = p15.y;
            } else {
                Pair2 p16 = ((Pair2 (*)(u64, u64))VtableEntry(m29, 0x18))(m29, v32);
                u64 r16 = p16.x;
                m71 = p16.y;
            }
            m77 = m71;
        }
        self->mUnk148 = 0;
        m83 = m77;
    }
    Free(self->mUnk120, m83);
    Free(self->mUnk110, 0);
    u8* v37 = (u8*)self->mUnk78;
    u32 m85;
    for (;;) {
        u32 t8 = __atomic_load_n(&At<u32>(v37, 0x8), __ATOMIC_ACQUIRE);
        u32 t9 = t8 - 1;
        u32 t10 = t8;
        u32 t11 = (u32)!__atomic_compare_exchange_n(&At<u32>(v37, 0x8), &t10, t9, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t11 == 0) {
            m85 = t9;
            break;
        }
    }
    if ((s32)m85 < (s32)1) {
        u64 v38 = self->mUnk78;
        ((void (*)(u64))VtableEntry(v38, 0x8))(v38);
    }
    Fn_71002FCC60((u8*)self + 0x40);
    Fn_7100019F00((u8*)self + 0x8);
}
