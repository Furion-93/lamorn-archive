// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kNoParam[] __asm__("g_71013CE3C0");
u64 CountOf(u64) __asm__("Fn_71002B7BF8");
void Fn_7100690404(void*, u64, void*) __asm__("Fn_7100690404");
u64 Fn_7100690504(void*, void*) __asm__("Fn_7100690504");
void Fn_71006A22B8(void*, void*, u32, u32, u32, f32, f32) __asm__("Fn_71006A22B8");
u64 QueueUpdate(void*, void*, u32) __asm__("Fn_71006BAB18");
u64 ParamUserUnk18(void*) __asm__("_Z14ParamUserUnk18PK9ParamUser");
void PruneEntries406FE8(void*) __asm__("_Z18PruneEntries406FE8P15EntryUser406FE8");

struct Obj6902C4 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x10];
    u32 mUnk38;  // 0x38
};

u64 Init6902C4(Obj6902C4* self, u8* a1);

// 0x71006902C4
u64 Init6902C4(Obj6902C4* self, u8* a1) {
    PruneEntries406FE8(self);
    u64 v0 = self->mUnk20;
    u64 v1 = At<u64>(v0, 0xF0);
    u64 v2 = (u64)(s32)At<u32>(v0, 0xE8);
    u64 m11;
    if ((u32)v2 == 0) {
        u64 m0 = v1 == (v1 + (v2 << 2)) ? (u64)kNoParam : At<u64>(v0, 0xB0) + (v1 - v1);
        m11 = m0;
    } else {
        u64 m4;
        u64 l0 = v1;
        u64 l1 = v2 << 2;
        for (;;) {
            u64 t7 = l1 - 4;
            u64 nl0 = (u64)l0 + 0x4;
            if (At<u32>(l0, 0) == 0x7240E1B9u) {
                if (l0 == (v1 + (v2 << 2))) {
                    m4 = (u64)kNoParam;
                    break;
                }
                m4 = At<u64>(v0, 0xB0) + (l0 - v1);
                break;
            }
            if (l1 != 4) {
                l0 = nl0;
                l1 = t7;
                continue;
            }
            m4 = (u64)kNoParam;
            break;
        }
        m11 = m4;
    }
    u32 v6 = At<u32>(m11, 0);
    self->mUnk38 = v6;
    if ((u32)(v6 + 1) == 0) {
        return QueueUpdate((u8*)a1 + 0x38, self, 0);
    }
    u64 t10 = (u64)((u8*)((u64)a1 + (((u64)v6 & 0x1FFFFull) << 4))) + 0x570160ull;
    u64 v7 = At<u64>(t10, 0);
    ((void (*)(u64))VtableEntry(v7, 0x10))(v7);
    u64 r3 = CountOf(v7);
    u64 t11 = (u64)(s32)(u32)r3;
    Fn_7100690404((u8*)self + 0x40, t11, kNoParam);
    u64 r5 = ParamUserUnk18(self);
    u32 v10 = At<u32>(r5, 0);
    Fn_71006A22B8((u8*)self + 0x50, a1, (u64)v10, 0xFFFFFFFF, 0, 0.0f, 3.4028234663852886e+38f);
    return Fn_7100690504(self, a1);
}
