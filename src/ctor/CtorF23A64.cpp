// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 G_71017BDB50[] __asm__("g_71017BDB50");
u64 Fn_7100230F70(void*) __asm__("Fn_7100230F70");
void Fn_71003821FC(u64, void*) __asm__("Fn_71003821FC");
Result Fn_71003DD130(void*) __asm__("Fn_71003DD130");
u64 ResolveParamObject062890(u64, void*) __asm__("_Z24ResolveParamObject06289012Handle062890P11World062890");
void U32GrowVector_GrowTagged382260(u64, u64) __asm__("_ZN13U32GrowVector16GrowTagged382260Em");

struct ObjF23A64 {
    u8 mPad00[0x10];
    u64 mUnk10;  // 0x10
};

void InitF23A64(ObjF23A64* self, u8* a1, u8* a2, u64 a3);

// 0x7100F23A64
void InitF23A64(ObjF23A64* self, u8* a1, u8* a2, u64 a3) {
    alignas(16) u8 frame[0x140];
    u8* v0 = (u8*)self->mUnk10;
    At<void*>(frame, 0x118) = self;
    At<void*>(frame, 0x120) = (u8*)a1 + 0x38;
    At<void*>(frame, 0x110) = v0 + 0x40;
    At<u32>(frame, 0x128) = 0x1DB19356;
    At<void*>(frame, 0x130) = (frame + 0x138);
    At<void*>(frame, 0x138) = G_71017BDB50;
    new (frame) Result(Fn_71003DD130(frame + 0x110));
    if (At<u8*>(frame, 0) != At<u8*>(frame, 0x8)) {
        for (;;) {
            u8* r1 = (u8*)ResolveParamObject062890((u64)At<u32>(frame, 0x108), a1);
            if (r1 != 0) {
                u32 v4 = At<u32>(a2, 0);
                if (v4 == 0x1344B4AAu) {
                    U32GrowVector_GrowTagged382260(a3, 1);
                    Fn_71003821FC(a3, r1 + 0x18);
                } else {
                    if (v4 == At<u32>(At<u64>(frame, 0xE8), 0x8)) {
                        U32GrowVector_GrowTagged382260(a3, 1);
                        Fn_71003821FC(a3, r1 + 0x18);
                    }
                }
            }
            u64 r6 = Fn_7100230F70(frame);
            if (At<u8*>(frame, 0) != At<u8*>(frame, 0x8)) {
                continue;
            }
            break;
        }
    }
    if (At<u8>(frame, 0x100) != 0) {
        u64 v10 = At<u64>(frame, 0xF0);
        u32 m48;
        for (;;) {
            u32 t0 = __atomic_load_n(&At<u32>(v10, 0x8), __ATOMIC_ACQUIRE);
            u32 t1 = t0 - 1;
            u32 t2 = t0;
            u32 t3 = (u32)!__atomic_compare_exchange_n(&At<u32>(v10, 0x8), &t2, t1, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
            if (t3 != 0) {
                continue;
            }
            m48 = t1;
            break;
        }
        if ((s32)m48 <= 0) {
            u64 v11 = At<u64>(frame, 0xF0);
            u64 r7 = ((u64 (*)(u64))VtableEntry(v11, 0x8))(v11);
        }
    }
}
