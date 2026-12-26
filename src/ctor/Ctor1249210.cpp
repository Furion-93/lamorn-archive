// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 G_7101249488[] __asm__("g_7101249488");
extern u8 G_710124950C[] __asm__("g_710124950C");
extern u8 G_71012497D4[] __asm__("g_71012497D4");
extern u8 G_7101249814[] __asm__("g_7101249814");
extern u8 G_7101249864[] __asm__("g_7101249864");
extern u8 G_7101249910[] __asm__("g_7101249910");
Result ListenForScript(u64, void*) __asm__("Fn_71003E6A4C") NOCAPTURE;
Result Fn_7100619D7C(u64, void*) __asm__("Fn_7100619D7C") NOCAPTURE;
Result Fn_710074EA38(void*, void*) __asm__("Fn_710074EA38") NOCAPTURE;
Result Fn_7100823F2C(u64, void*) __asm__("Fn_7100823F2C") NOCAPTURE;
Result Fn_71008C1F44(u64, void*) __asm__("Fn_71008C1F44") NOCAPTURE;
u64 Fn_7100A95EF0(u64, void*) __asm__("Fn_7100A95EF0");
u64 Fn_710124914C(u64, void*) __asm__("Fn_710124914C");
void Fn_710124B174(u64, void*) __asm__("Fn_710124B174") NOCAPTURE;
u64 FindEntity4EA0D0(u64, void*) __asm__("_Z16FindEntity4EA0D0RK8ParamSetP11EntityWorld");
u64 FindEntity557010(u64, void*) __asm__("_Z16FindEntity557010RK8ParamSetP11EntityWorld");

struct Obj1249210 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x10];
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
    u64 mUnk58;  // 0x58
};

u64 Init1249210(Obj1249210* self, u8* a1);

// 0x7101249210
u64 Init1249210(Obj1249210* self, u8* a1) {
    alignas(16) u8 frame[0x50];
    u8* v0 = At<u8*>(a1, 0x30);
    At<void*>(frame, 0) = self;
    At<void*>(frame, 0x8) = G_7101249488;
    At<u64>(frame, 0x10) = 0;
    At<u64>(frame, 0x18) = 0;
    new (frame + 0x38) Result(Fn_710074EA38(v0 + 0x48, frame));
    u64 v1 = At<u64>(frame, 0x38);
    At<u64>(frame, 0x38) = 0;
    u64 v2 = self->mUnk50;
    if ((u8*)v2 != (u8*)v1) {
        self->mUnk50 = v1;
        if (v2 != 0) {
            ((void (*)(u64))VtableEntry(v2, 0x8))(v2);
            u64 v5 = At<u64>(frame, 0x38);
            if (v5 != 0) {
                At<u64>(frame, 0x38) = 0;
                ((void (*)(u64))VtableEntry(v5, 0x8))(v5);
            }
        }
    }
    u64 r3 = FindEntity4EA0D0(self->mUnk20, a1);
    if (r3 != 0) {
        At<void*>(frame, 0) = self;
        At<void*>(frame, 0x8) = G_710124950C;
        At<u64>(frame, 0x10) = 0;
        At<u64>(frame, 0x18) = 0;
        new (frame + 0x38) Result(ListenForScript(r3, frame));
        u64 v9 = At<u64>(frame, 0x38);
        At<u64>(frame, 0x38) = 0;
        u64 v10 = self->mUnk38;
        if ((u8*)v10 != (u8*)v9) {
            self->mUnk38 = v9;
            if (v10 != 0) {
                ((void (*)(u64))VtableEntry(v10, 0x8))(v10);
                u64 v13 = At<u64>(frame, 0x38);
                if (v13 != 0) {
                    At<u64>(frame, 0x38) = 0;
                    ((void (*)(u64))VtableEntry(v13, 0x8))(v13);
                }
            }
        }
        At<void*>(frame, 0) = self;
        At<void*>(frame, 0x8) = G_71012497D4;
        At<u64>(frame, 0x10) = 0;
        At<u64>(frame, 0x18) = 0;
        new (frame + 0x38) Result(Fn_71008C1F44(r3, frame));
        u64 v16 = At<u64>(frame, 0x38);
        At<u64>(frame, 0x38) = 0;
        u64 v17 = self->mUnk40;
        if ((u8*)v17 != (u8*)v16) {
            self->mUnk40 = v16;
            if (v17 != 0) {
                ((void (*)(u64))VtableEntry(v17, 0x8))(v17);
                u64 v20 = At<u64>(frame, 0x38);
                if (v20 != 0) {
                    At<u64>(frame, 0x38) = 0;
                    ((void (*)(u64))VtableEntry(v20, 0x8))(v20);
                }
            }
        }
    }
    u64 r10 = Fn_7100A95EF0(self->mUnk20, a1);
    if (r10 != 0) {
        At<void*>(frame, 0) = self;
        At<void*>(frame, 0x8) = G_7101249814;
        At<u64>(frame, 0x10) = 0;
        At<u64>(frame, 0x18) = 0;
        new (frame + 0x38) Result(Fn_7100619D7C(r10, frame));
        u64 v24 = At<u64>(frame, 0x38);
        At<u64>(frame, 0x38) = 0;
        u64 v25 = self->mUnk48;
        if ((u8*)v25 != (u8*)v24) {
            self->mUnk48 = v24;
            if (v25 != 0) {
                ((void (*)(u64))VtableEntry(v25, 0x8))(v25);
                u64 v28 = At<u64>(frame, 0x38);
                if (v28 != 0) {
                    At<u64>(frame, 0x38) = 0;
                    ((void (*)(u64))VtableEntry(v28, 0x8))(v28);
                }
            }
        }
    }
    u64 r14 = Fn_710124914C(self->mUnk20, a1);
    if (r14 != 0) {
        At<void*>(frame, 0) = self;
        At<void*>(frame, 0x8) = G_7101249864;
        At<u64>(frame, 0x10) = 0;
        At<u64>(frame, 0x18) = 0;
        Fn_710124B174(r14, frame);
    }
    u64 r16 = FindEntity557010(self->mUnk20, a1);
    u64 m36;
    if (r16 == 0) {
        m36 = r16;
    } else {
        At<void*>(frame, 0) = self;
        At<void*>(frame, 0x8) = G_7101249910;
        At<u64>(frame, 0x10) = 0;
        At<u64>(frame, 0x18) = 0;
        new (frame + 0x38) Result(Fn_7100823F2C(r16, frame));
        u64 v33 = At<u64>(frame, 0x38);
        At<u64>(frame, 0x38) = 0;
        u64 v34 = self->mUnk58;
        u64 m34;
        if ((u8*)v34 != (u8*)v33) {
            self->mUnk58 = v33;
            u64 m32;
            if (v34 == 0) {
                m32 = v34;
            } else {
                ((void (*)(u64))VtableEntry(v34, 0x8))(v34);
                u64 v37 = At<u64>(frame, 0x38);
                u64 m30;
                if (v37 == 0) {
                    m30 = v37;
                } else {
                    At<u64>(frame, 0x38) = 0;
                    u64 r19 = ((u64 (*)(u64))VtableEntry(v37, 0x8))(v37);
                    m30 = r19;
                }
                m32 = m30;
            }
            m34 = m32;
        } else {
            m34 = v34;
        }
        m36 = m34;
    }
    return m36;
}
