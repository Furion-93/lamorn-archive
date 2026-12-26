// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kIdentity[] __asm__("g_71013C0168");
extern u8 kEmptyBoundsC[] __asm__("g_71013C2E70");
extern u8 Vtable_71017B0E98[] __asm__("g_71017B0E98");
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
u64 Fn_7100DBCD20(u64) __asm__("Fn_7100DBCD20");
void Fn_7100E32124(void*, u64) __asm__("Fn_7100E32124");
void InitE32AA4(void*, void*, void*) __asm__("_Z10InitE32AA4P9ObjE32AA4mm");
void ConstructObj727868(void*, u64, void*, void*) __asm__("_ZN9Obj727868C2EjPvRK10TSharedPtrIvE");
void Scales49C730_Init(void*) __asm__("_ZN12Scales49C7304InitEv");

struct ObjE31FFC {
    void* mUnk00;  // 0x00
    u8 mPad08[0x30];
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u8 mPad50[0x178];
    u8 mUnk1C8;  // 0x1C8
    u8 mPad1C9[0x17];
    u64 mUnk1E0;  // 0x1E0
    u64 mUnk1E8;  // 0x1E8
    u8 mUnk1F0;  // 0x1F0
};

struct Arg3_E31FFC {
    u8 mPad00[0x18];
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u16 mUnk28;  // 0x28
};

struct Arg4_E31FFC {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
};

void Fn_7100E31FFC(ObjE31FFC* self, u64 a1, u64 a2, Arg3_E31FFC* a3, Arg4_E31FFC* a4) __asm__("Fn_7100E31FFC");

// 0x7100E31FFC
void Fn_7100E31FFC(ObjE31FFC* self, u64 a1, u64 a2, Arg3_E31FFC* a3, Arg4_E31FFC* a4) {
    alignas(16) u8 frame[0x10];
    u64 v0 = a4->mUnk00;
    u64 v1 = a4->mUnk08;
    At<u64>(frame, 0) = v0;
    At<u64>(frame, 0x8) = v1;
    ADD_REF_COUNT(v1);
    ConstructObj727868(self, (u64)a2 & 0xFFFFFFFFull, a3, frame);
    u64 v2 = At<u64>(frame, 0x8);
    u32 m3;
    for (;;) {
        u32 t5 = __atomic_load_n(&At<u32>(v2, 0x8), __ATOMIC_ACQUIRE);
        u32 t6 = t5 - 1;
        u32 t7 = t5;
        u32 t8 = (u32)!__atomic_compare_exchange_n(&At<u32>(v2, 0x8), &t7, t6, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t8 != 0) {
            continue;
        }
        m3 = t6;
        break;
    }
    if ((s32)m3 <= 0) {
        u64 v3 = At<u64>(frame, 0x8);
        ((void (*)(u64))VtableEntry(v3, 0x8))(v3);
    }
    self->mUnk00 = Vtable_71017B0E98;
    u64 v6 = At<u64>(kEmptyBoundsC, 0);
    u64 v7 = At<u64>(kEmptyBoundsC, 0x8);
    u64 v8 = At<u64>(kEmptyBoundsC, 0x10);
    self->mUnk38 = v6;
    self->mUnk40 = v7;
    self->mUnk48 = v8;
    InitE32AA4((u8*)self + 0x50, kIdentity, (u8*)a3 + 0x8);
    Scales49C730_Init((u8*)self + 0x180);
    u64 r4 = Fn_7100DBCD20((u64)a3->mUnk28);
    u64 v10 = (u64)Got_7101822E08;
    self->mUnk1C8 = (u8)(u32)r4;
    u64 v11 = a3->mUnk18;
    u64 v12 = a3->mUnk20;
    self->mUnk1E0 = 0;
    self->mUnk1E8 = v10;
    At<u64>(self, 0x1CC) = v11;
    At<u64>(self, 0x1D4) = v12;
    bool again;
#pragma nounroll
    do {  // warm
        u32 t9 = __atomic_load_n(&At<u32>(v10, 0x8), __ATOMIC_ACQUIRE);  // warm
        u32 t10 = t9 + 1;  // warm
        u32 t11 = t9;  // warm
        u32 t12 = (u32)!__atomic_compare_exchange_n(&At<u32>(v10, 0x8), &t11, t10, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);  // warm
        again = t12 != 0;  // warm
    } while (again);  // warm
    self->mUnk1F0 = (u8)(self->mUnk1F0 & 0xFEu);
    Fn_7100E32124(self, a1);
}
