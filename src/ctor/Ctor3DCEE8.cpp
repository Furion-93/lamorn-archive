// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 G_71017BDB50[] __asm__("g_71017BDB50");
void Fn_7100230F70(void*) __asm__("Fn_7100230F70");
Result Fn_71003DD130(void*) __asm__("Fn_71003DD130");
void Fn_71003DD3A0(void*, u64) __asm__("Fn_71003DD3A0");
void Fn_71003DD480(void*, void*) __asm__("Fn_71003DD480");
u64 ResolveParamObject062890(u64, void*) __asm__("_Z24ResolveParamObject06289012Handle062890P11World062890");

struct Obj3DCEE8 {
    u8 mPad00[0x10];
    u64 mUnk10;  // 0x10
};

struct Arg2_3DCEE8 {
    u32 mUnk00;  // 0x00
};

struct Arg3_3DCEE8 {
    u32 mUnk00;  // 0x00
};

u32 Fn_71003DCEE8(Obj3DCEE8* self, u8* a1, Arg2_3DCEE8* a2, Arg3_3DCEE8* a3) __asm__("Fn_71003DCEE8");

// 0x71003DCEE8
u32 Fn_71003DCEE8(Obj3DCEE8* self, u8* a1, Arg2_3DCEE8* a2, Arg3_3DCEE8* a3) {
    alignas(16) u8 frame[0x180];
    At<void*>(frame, 0x158) = G_71017BDB50;
    u8* v0 = (u8*)self->mUnk10;
    At<void*>(frame, 0x120) = self;
    At<void*>(frame, 0x128) = (u8*)a1 + 0x38;
    At<void*>(frame, 0x118) = v0 + 0x40;
    At<u32>(frame, 0x130) = 0xA6175531;
    At<void*>(frame, 0x138) = (frame + 0x158);
    new (frame + 0x8) Result(Fn_71003DD130(frame + 0x118));
    if (At<u64>(frame, 0x8) != At<u64>(frame, 0x10)) {
        for (;;) {
            u64 r1 = ResolveParamObject062890((u64)At<u32>(frame, 0x110), a1);
            At<u64>(frame, 0) = r1;
            if (r1 != 0) {
                u32 v4 = a2->mUnk00;
                if (v4 == 0x1344B4AAu) {
                    Fn_71003DD3A0(a3, 1);
                    Fn_71003DD480(a3, frame);
                } else {
                    if (v4 == At<u32>(At<u64>(frame, 0xF0), 0x8)) {
                        Fn_71003DD3A0(a3, 1);
                        Fn_71003DD480(a3, frame);
                    }
                }
            }
            Fn_7100230F70(frame + 0x8);
            if (At<u64>(frame, 0x8) == At<u64>(frame, 0x10)) {
                break;
            }
        }
    }
    if (At<u8>(frame, 0x108) != 0) {
        u64 v10 = At<u64>(frame, 0xF8);
        u32 m45;
        for (;;) {
            u32 t0 = __atomic_load_n(&At<u32>(v10, 0x8), __ATOMIC_ACQUIRE);
            u32 t1 = t0 - 1;
            u32 t2 = t0;
            u32 t3 = (u32)!__atomic_compare_exchange_n(&At<u32>(v10, 0x8), &t2, t1, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
            if (t3 != 0) {
                continue;
            }
            m45 = t1;
            break;
        }
        if ((s32)m45 <= 0) {
            u64 v11 = At<u64>(frame, 0xF8);
            ((void (*)(u64))VtableEntry(v11, 0x8))(v11);
        }
    }
    u32 t4 = (u32)(((s32)a3->mUnk00 > 0) ? 1 : 0);
    return t4;
}
