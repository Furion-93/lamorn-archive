// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

void CopyMemory(u64, u64, u64) __asm__("_Z10CopyMemoryPvPKvm");

struct ObjB84548 {
    u8 mPad00[0xD8];
    u32 mUnkD8;  // 0xD8
    u8 mPadDC[0x4];
    u32 mUnkE0;  // 0xE0
    u32 mUnkE4;  // 0xE4
    u64 mUnkE8;  // 0xE8
    u8 mPadF0[0x8];
    u64 mUnkF8;  // 0xF8
};

void InitB84548(ObjB84548* self, u64 a1, u8* a2, u8* a3, u64 a4);

// 0x7100B84548
void InitB84548(ObjB84548* self, u64 a1, u8* a2, u8* a3, u64 a4) {
    alignas(16) u8 frame[0x30];
    u32 v0 = At<u32>(a3, 0);
    At<u32>(a3, 0) = self->mUnkE0;
    self->mUnkE0 = v0;
    u32 v2 = At<u32>(a3, 0x4);
    At<u32>(a3, 0x4) = self->mUnkE4;
    self->mUnkE4 = v2;
    u64 v4 = At<u64>(a3, 0x8);
    At<u64>(a3, 0x8) = self->mUnkE8;
    self->mUnkE8 = v4;
    self->mUnkD8 = (u32)a4;
    if (!((s32)(u32)a4 < (s32)1)) {
        if (self->mUnkE0 != 0) {
            u64 v7 = self->mUnkF8;
            At<u64>(frame, 0) = a1;
            At<u64>(frame, 0x8) = v7;
            u32 v8 = At<u32>((void*)v7, 0x28);
            u32 v9 = At<u32>((void*)v7, 0x20);
            u64 v10 = At<u64>(a2, 0);
            At<u64>(frame, 0x20) = 0;
            At<u64>(frame, 0x28) = 0;
            u32 t0 = (u32)(((u32)a4 < v8) ? (u32)a4 : v8);
            u32 t1 = (u32)(v9 * t0);
            At<u8>(frame, 0x10) = 2;
            u64 t2 = (u64)((u64)t1 << 32);
            At<u64>(frame, 0x14) = t2;
            At<u32>(frame, 0x14) = At<u32>((void*)v7, 0x18);
            u64 v12 = At<u64>((void*)v7, 0x8);
            if (v12 != 0) {
                ((void (*)(u64, u64, void*))(At<u64>(At<u8*>((void*)v12, 0), 0x10)))(v12, a1, (frame + 0x10));
                u64 v15 = At<u64>(frame, 0x20);
                if (v15 != 0) {
                    u64 t3 = (u64)(s32)t1;
                    CopyMemory(v15, v10, t3);
                    if (At<u64>(frame, 0x20) != 0) {
                        u64 v18 = At<u64>(At<u8*>(frame, 0x8), 0x8);
                        if (v18 != 0) {
                            u64 v21 = (u64)VtableEntry(v18, 0x18);
                            ((void (*)(u64, u64, void*))v21)(v18, At<u64>(frame, 0), (frame + 0x10));
                        }
                    }
                }
            }
            u64 v22 = At<u64>(frame, 0x28);
            if (v22 != 0) {
                At<u64>(frame, 0x28) = 0;  // cold
                ((u64 (*)(u64))(At<u64>(At<u8*>((void*)v22, 0), 0x8)))(v22);  // cold
            }
        }
    }
}
