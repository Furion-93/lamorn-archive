// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 G_7100DB2BD4[] __asm__("g_7100DB2BD4");
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
void Fn_7100128C90(void*, void*) __asm__("Fn_7100128C90");
Result Fn_71008499AC(u64, u64, u64, void*) __asm__("Fn_71008499AC");
void Fn_7100849A54(void*) __asm__("Fn_7100849A54");

struct Obj84980C {
    u8 mPad00[0x68];
    u32 mUnk68;  // 0x68
    u8 mPad6C[0x8C];
    u64 mUnkF8;  // 0xF8
    u64 mUnk100;  // 0x100
    u64 mUnk108;  // 0x108
    u64 mUnk110;  // 0x110
    u8 mPad118[0x68];
    u64 mUnk180;  // 0x180
    u64 mUnk188;  // 0x188
};

void Init84980C(Obj84980C* self, u64 a1);

// 0x710084980C
void Init84980C(Obj84980C* self, u64 a1) {
    alignas(16) u8 frame[0x100];
    new (frame) Result(Fn_71008499AC(a1, (u64)self->mUnk68, a1, G_7100DB2BD4));
    u64 v3 = (u64)Got_7101822E08;
    if (self->mUnkF8 != At<u64>(frame, 0xE0)) {
        if ((s32)DROP_REF_COUNT(self->mUnk100) <= 0) {
            u64 v5 = self->mUnk100;  // warm 1
            ((void (*)(u64))VtableEntry(v5, 0x8))(v5);  // warm 1
        }
        u64 v8 = At<u64>(frame, 0xE0);
        u64 v9 = At<u64>(frame, 0xE8);
        At<u64>(frame, 0xE0) = 0;
        At<u64>(frame, 0xE8) = v3;
        self->mUnkF8 = v8;
        self->mUnk100 = v9;
        ADD_REF_COUNT(v3);
    }
    if (self->mUnk108 != At<u64>(frame, 0xD0)) {
        if ((s32)DROP_REF_COUNT(self->mUnk110) <= 0) {
            u64 v13 = self->mUnk110;  // cold
            ((void (*)(u64))VtableEntry(v13, 0x8))(v13);  // cold
        }
        u64 v16 = At<u64>(frame, 0xD0);
        u64 v17 = At<u64>(frame, 0xD8);
        At<u64>(frame, 0xD0) = 0;
        At<u64>(frame, 0xD8) = v3;
        self->mUnk108 = v16;
        self->mUnk110 = v17;
        ADD_REF_COUNT(v3);
    }
    Fn_7100128C90((u8*)self + 0x118, frame + 0x68);
    if (self->mUnk180 != At<u64>(frame, 0xF0)) {
        if ((s32)DROP_REF_COUNT(self->mUnk188) <= 0) {
            u64 v21 = self->mUnk188;  // warm 1
            ((void (*)(u64))VtableEntry(v21, 0x8))(v21);  // warm 1
        }
        u64 v24 = At<u64>(frame, 0xF0);
        u64 v25 = At<u64>(frame, 0xF8);
        At<u64>(frame, 0xF0) = 0;
        At<u64>(frame, 0xF8) = v3;
        self->mUnk180 = v24;
        self->mUnk188 = v25;
        ADD_REF_COUNT(v3);
    }
    Fn_7100128C90((u8*)self + 0x70, frame);
    Fn_7100849A54(frame);
}
