// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern ENGINE_API u8 gNullGuidLo[] __asm__("g_71013CE3B0");
u64 TimingOf(u64) __asm__("Fn_7100490D3C");
u64 QueueUpdate(void*, void*, u64) __asm__("Fn_71006BAB18");
void Fn_71009304C4(void*, void*) __asm__("Fn_71009304C4");
void Fn_710093059C(void*, void*) __asm__("Fn_710093059C");
u64 Fn_7100930948(void*, u64, u64, f32) __asm__("Fn_7100930948");
u64 Params930BAC_Load(void*) __asm__("_ZN12Params930BAC4LoadEv");
void PruneEntries406FE8(void*) __asm__("_Z18PruneEntries406FE8P15EntryUser406FE8");

struct Obj930394 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0xB8];
    u32 mUnkF0;  // 0xF0
    u8 mPadF4[0x18];
    u32 mUnk10C;  // 0x10C
};

u64 Init930394(Obj930394* self, u8* a1);

// 0x7100930394
u64 Init930394(Obj930394* self, u8* a1) {
    PruneEntries406FE8(self);
    u64 r1 = Params930BAC_Load(self);
    if ((((u32)r1 >> 0) & 1) == 0) {
        return QueueUpdate((u8*)a1 + 0x38, self, 0);  // cold
    } else {
        u64 v0 = self->mUnk20;  // warm 1
        u64 v1 = At<u64>(v0, 0xF0);  // warm 1
        u64 v2 = (u64)(s32)At<u32>(v0, 0xE8);  // warm 1
        u64 m11;  // warm 1
        if ((u32)v2 == 0) {  // warm 1
            u64 m0;  // cold
            if (v1 == (v1 + (v2 << 2))) {  // cold
                m0 = (u64)(gNullGuidLo + 0x10);  // cold
            } else {  // cold
                m0 = At<u64>(v0, 0xB0) + (v1 - v1);
            }
            m11 = m0;  // cold
        } else {  // warm 1
            u64 m4;
            u64 l0 = v1;
            u64 l1 = v2 << 2;
            for (;;) {
                u64 t7 = l1 - 4;
                u64 nl0 = (u64)l0 + 0x4;
                if (At<u32>(l0, 0) == 0xAE5B877u) {
                    if (l0 == (v1 + (v2 << 2))) {
                        m4 = (u64)(gNullGuidLo + 0x10);
                        break;
                    } else {
                        m4 = At<u64>(v0, 0xB0) + (l0 - v1);
                        break;
                    }
                } else {
                    if (l1 != 4) {
                        l0 = nl0;
                        l1 = t7;
                        continue;
                    } else {
                        m4 = (u64)(gNullGuidLo + 0x10);
                        break;
                    }
                }
            }
            m11 = m4;
        }
        self->mUnk10C = At<u32>(m11, 0);  // warm 1
        Fn_710093059C(self, a1);  // warm 1
        Fn_71009304C4(self, a1);  // warm 1
        u64 t10 = (u64)((u8*)((u64)a1 + (((u64)self->mUnkF0 & 0x1FFFFull) << 4))) + 0x570160ull;  // warm 1
        u64 v8 = At<u64>(t10, 0);  // warm 1
        ((void (*)(u64))VtableEntry(v8, 0x10))(v8);  // warm 1
        u64 r6 = TimingOf(v8);  // warm 1
        u64 v11 = self->mUnk20;  // warm 1
        u64 v12 = At<u64>(r6, 0x8);  // warm 1
        u64 v13 = self->mUnk30;  // warm 1
        u64 r7 = Fn_7100930948((u8*)self + 0x120, v12, v13, At<f32>(At<u64>(v11, 0x38), 0x38));  // warm 1
        if ((((u32)r7 >> 0) & 1) == 0) {  // warm 1
            return QueueUpdate((u8*)a1 + 0x38, self, 0);  // cold
        } else {  // warm 1
            return r7;
        }
    }
}
