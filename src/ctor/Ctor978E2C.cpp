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
Result MakeState(u64, void*, u32) __asm__("Fn_7100979BD8");
u64 CheckChild8C4788(u64) __asm__("_Z16CheckChild8C4788P11Owner8C4788");

struct Obj978E2C {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
};

void Init978E2C(Obj978E2C* self, u8* a1, u8* a2);

// 0x7100978E2C
void Init978E2C(Obj978E2C* self, u8* a1, u8* a2) {
    alignas(16) u8 frame[0x20];
    u32 v0 = At<u32>(a2, 0x10);
    u64 v1 = self->mUnk08;
    u32 m0;
    if ((u32)(v0 + 1) == 0) {
        u64 t0 = (u64)((u8*)v1) + 0x4098ull;
        m0 = At<u32>(t0, 0);
    } else {
        m0 = v0;
    }
    At<u8>(frame, 0x10) = 0;
    At<u64>(frame, 0x18) = 0;
    u64 r0 = Fn_7100978F38(v1, (u64)m0);
    void* m7;
    if ((((u32)r0 >> 0) & 1) == 0) {
        new (frame) Result(MakeState(At<u64>(At<u64>(a1, 0), 0x8), a2, 1));
        MoveState(frame + 0x10, frame);
        NewState(frame);
        m7 = a1;
    } else {
        Fn_7100978FEC(self->mUnk08, (u64)m0, frame + 0x10);
        u64 r5 = CheckChild8C4788(At<u64>(frame, 0x18));
        void* m3;
        if ((((u32)r5 >> 0) & 1) != 0) {
            Fn_7100979AC8(At<u64>(frame, 0x18), 0);
            Fn_7100979A8C(At<u64>(frame, 0x18), 0.0f);
            u64 v10 = At<u64>(frame, 0x18);
            u64 r8 = Fn_71008F3A28(At<u64>(At<u64>(a1, 0), 0x8), 0);
            Fn_7100979AEC(v10, r8);
            u64 r10 = GetVariables(At<u64>(frame, 0x18));
            Fn_7100978FD8(r10);
            m3 = a1;
        } else {
            m3 = a1;
        }
        m7 = m3;
    }
    Fn_7100978F4C(At<u64>(m7, 0), frame + 0x10);
    NewState(frame + 0x10);
}
