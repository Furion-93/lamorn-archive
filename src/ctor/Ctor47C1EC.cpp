// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

void Fn_710047C298(void*, u64, const u8* __attribute__((noescape))) __asm__("Fn_710047C298");
u64 Fn_710047C8A0(u64, u64, f32) __asm__("Fn_710047C8A0");

struct Obj47C1EC {
    u8 mPad00[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x2B];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x30];
    u64 mUnk80;  // 0x80
};

u64 Init47C1EC(Obj47C1EC* self, u64 a1, f32 f0);

// (the callee does not keep the address of the flag, else the last call would be no tail call)
// 0x710047C1EC
u64 Init47C1EC(Obj47C1EC* self, u64 a1, f32 f0) {
    alignas(4) u8 flag[4];
    u64 source = self->mUnk80;
    u64 value = Fn_710047C8A0(source, a1, f0);
    At<u8>(flag, 0) = (u8)value;
    Fn_710047C298(self, a1, flag);
    u64 state = self->mUnk80;
    u64 on;
    if (state == 0) {
        on = state;
    } else {
        u32 id = At<u32>(state, 0xAC);
        u32 set;
        if ((u32)(id + 1) == 0) {
            u32 used = At<u8>(state, 0x6C);  // warm 1
            u32 shown = At<u8>(state, 0xB9);  // warm 1
            set = (u32)(used != 0 && shown != 0);  // warm 1
        } else {
            set = (u32)(At<u8>(state, 0xB9) != 0);
        }
        on = (u64)(set != 0);
    }
    u64 receiver = self->mUnk48;
    if (receiver == 0)
        return receiver;  // cold
    u32 flags = self->mUnk1C;
    u32 sent = 0;
    if ((flags & 0xF8) == 0xD8)  // warm 1
        sent = (u32)on;  // warm 1
    u64 vtable = At<u64>(receiver, 0);
    u64 method = At<u64>(vtable, 0x10);
    return ((u64 (*)(u64, void*, u32))method)(receiver, (u8*)self + 0x40, sent);
}
