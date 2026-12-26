// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

u64 GetNoRef() __asm__("Fn_71001CFE90");
u64 Fn_71007AEE1C(u64, void*, void*, u64, void*) __asm__("Fn_71007AEE1C");
u64 Fn_71007EF3BC(u64) __asm__("Fn_71007EF3BC");
Result Fn_71009CCD00(u64, void*) __asm__("Fn_71009CCD00");
u64 Fn_7100F64E6C(u64, void*, void*, u64) __asm__("Fn_7100F64E6C");
u64 FindAliveEntity31DF70(void*, u64) __asm__("_Z21FindAliveEntity31DF70P11EntityTablem");
void OwnerF8A56C_Reset(void*) __asm__("_ZN11OwnerF8A56C5ResetEv");

struct ObjF8A428 {
    u8 mPad00[0x80];
    u32 mUnk80;  // 0x80
    u32 mUnk84;  // 0x84
    u8 mPad88[0x10];
    u32 mUnk98;  // 0x98
};

void Fn_7100F8A428(ObjF8A428* self, u8* a1) __asm__("Fn_7100F8A428");

// 0x7100F8A428
void Fn_7100F8A428(ObjF8A428* self, u8* a1) {
    alignas(16) u8 frame[0x60];
    u64 r0 = GetNoRef();
    u32 v0 = At<u32>(r0, 0);
    if (self->mUnk84 != v0) {
        u64 r1 = FindAliveEntity31DF70((u8*)a1 + 0x38, (u64)self->mUnk80);
        u64 r2 = Fn_71007EF3BC(r1);
        u32 v3 = self->mUnk98;
        if (v3 == 1) {
            u64 r3 = Fn_7100F64E6C(r2, a1, (u8*)self + 0x84, 3);
            if (!((((u32)r3 >> 0) & 1) == 0)) {
                OwnerF8A56C_Reset(self);
            }
        } else {
            if (v3 == 0) {
                new (frame + 0x50) Result(Fn_71009CCD00(r2, (u8*)self + 0x84));
                u64 v4 = At<u64>(frame, 0x50);
                u32 m12;
                if (v4 == 0) {
                    m12 = 0;
                } else {
                    At<u8>(frame, 0x48) = 0;
                    u64 r6 = Fn_71007AEE1C(r2, a1, frame + 0x50, 3, frame);
                    if (At<u8>(frame, 0x48) != 0) {
                        ((void (*)(void*))VtableEntry(frame, 0))(frame);
                    }
                    m12 = (u32)r6;
                }
                u64 v8 = At<u64>(frame, 0x58);
                u32 m14;
                for (;;) {
                    u32 t0 = __atomic_load_n(&At<u32>(v8, 0x8), __ATOMIC_ACQUIRE);
                    u32 t1 = t0 - 1;
                    u32 t2 = t0;
                    u32 t3 = (u32)!__atomic_compare_exchange_n(&At<u32>(v8, 0x8), &t2, t1, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t3 != 0) {
                        continue;
                    }
                    m14 = t1;
                    break;
                }
                if ((s32)m14 <= 0) {
                    u64 v9 = At<u64>(frame, 0x58);
                    ((void (*)(u64))VtableEntry(v9, 0x8))(v9);
                }
                if (!(((m12 >> 0) & 1) == 0)) {
                    OwnerF8A56C_Reset(self);
                }
            }
        }
    }
}
