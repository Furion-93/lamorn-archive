// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

void NewState(void*) __asm__("Fn_7100041148");
u64 GetVariables(u64) __asm__("Fn_710027F348");
u64 Fn_71008F3A28(u64, u32) __asm__("Fn_71008F3A28");
void MoveState(void*, void*) __asm__("Fn_71008F78A4");
u64 Fn_7100978F38(u64, u32) __asm__("Fn_7100978F38");
void Fn_7100978F4C(u64, void*) __asm__("Fn_7100978F4C");
void Fn_7100978FD8(u64) __asm__("Fn_7100978FD8");
void Fn_7100978FEC(u64, u32, void*) __asm__("Fn_7100978FEC");
void Fn_7100979A8C(u64, f32) __asm__("Fn_7100979A8C");
void Fn_7100979AC8(u64, u32) __asm__("Fn_7100979AC8");
void Fn_7100979AEC(u64, u64) __asm__("Fn_7100979AEC");
Result MakeState(u64) __asm__("Fn_7100979BD8");
u64 CheckChild8C4788(u64) __asm__("_Z16CheckChild8C4788P11Owner8C4788");

struct Obj978E2C {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
};

void Init978E2C(Obj978E2C* self, u8* a1, u8* a2);

// 0x7100978E2C
void Init978E2C(Obj978E2C* self, u8* a1, u8* a2) {
    alignas(16) u8 loc10[0x10];
    alignas(16) u8 loc0[0x10];
    u32 value = At<u32>(a2, 0x10);
    u64 field08 = self->mUnk08;
    if (value == -1) {
        value = At<u32>((field08 + 0x4098), 0);  // cold
    }
    At<u8>(loc10, 0) = 0;
    At<u64>(loc10, 8) = 0;
    u64 made = Fn_7100978F38(field08, value);
    if (((u32)made & 1) == 0) {
        u64 made2 = At<u64>(At<u64>(a1, 0), 8);
        new (loc0) Result(((Result (*)(u64, void*, u32))MakeState)(made2, a2, 1));
        MoveState(loc10, loc0);
        NewState(loc0);
    } else {
        Fn_7100978FEC(self->mUnk08, value, loc10);  // count 100000
        u64 made3 = CheckChild8C4788(At<u64>(loc10, 8));  // count 100000
        if (((u32)made3 & 1) != 0) {  // count 100000
            Fn_7100979AC8(At<u64>(loc10, 8), 0);
            f32 made4 = 0.0f;
            Fn_7100979A8C(At<u64>(loc10, 8), made4);
            u64 second = At<u64>(loc10, 8);
            u64 made5 = At<u64>(At<u64>(a1, 0), 8);
            u64 made6 = Fn_71008F3A28(made5, 0);
            Fn_7100979AEC(second, made6);
            u64 found = GetVariables(At<u64>(loc10, 8));
            Fn_7100978FD8(found);
        }
    }
    Fn_7100978F4C(At<u64>(a1, 0), loc10);
    NewState(loc10);
}
