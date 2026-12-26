// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/Heap.h"
#include "util/RawMemory.h"

extern u8 kNoParam[] __asm__("g_71013CE3C0");
extern u8 G_71017DE070[] __asm__("g_71017DE070");
void CollectLinkedFiltered(void*, void*, u64, u64, void*, void*) __asm__("Fn_710020A650");

struct Obj2DCD88 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
};

u32 Fn_71002DCD88(Obj2DCD88* self, u8* a1, u64 a2, f32 f0, f32 f1) __asm__("Fn_71002DCD88");

// 0x71002DCD88
u32 Fn_71002DCD88(Obj2DCD88* self, u8* a1, u64 a2, f32 f0, f32 f1) {
    alignas(16) u8 frame[0xD0];
    At<u64>(frame, 0xB8) = 0;
    At<u64>(frame, 0xC0) = 0;
    At<void*>(frame, 0xC8) = (frame + 0x34);
    u8* v0 = (u8*)self->mUnk20;
    At<u32>(frame, 0x10) = (u32)a2;
    At<u32>(frame, 0x28) = 0;
    u8* v1 = At<u8*>(v0, 0x38);
    At<u8>(frame, 0x2C) = 0;
    At<u32>(frame, 0x30) = 0;
    At<void*>(frame, 0x8) = G_71017DE070;
    u64 v2 = At<u64>(v1, 0x3C);
    u32 v3 = At<u32>(v1, 0x44);
    At<f32>(frame, 0x20) = f0;
    At<f32>(frame, 0x24) = f1;
    At<u64>(frame, 0x14) = v2;
    At<u32>(frame, 0x1C) = v3;
    CollectLinkedFiltered(self, (u8*)a1 + 0x38, 0x6306DD21, 0xD898656D, frame + 0x8, frame + 0x28);
    u32 v4 = At<u32>(frame, 0x28);
    u64 m2;
    if (v4 == 0) {
        m2 = (u64)kNoParam;  // cold
    } else {
        u8* v6 = At<u8*>((u8*)self->mUnk20, 0x90);
        u32 t0 = 0x3039u + At<u32>(v6, 0) * 0x41C64E6Du;
        At<u32>(v6, 0) = t0;
        u32 t1 = t0 >> 16;
        u32 v8 = At<u32>(frame, 0x28);
        u32 t2 = (u32)(v8 == 0 ? 0 : ((s32)t1 == (u32)1 << 31 && (s32)v8 == -1) ? (s32)t1 : (s32)t1 / (s32)v8);
        u32 t3 = t1 - t2 * v8;
        u64 t4 = (u64)(At<u64>(frame, 0xC8) + ((u64)(u32)t3 << 2));
        m2 = t4;
    }
    u32 v10 = At<u32>(m2, 0);
    u8* v11 = At<u8*>(frame, 0xC0);
    if (v11 != 0) {
        HeapFree(v11);  // warm 10
    }
    return v10;
}
