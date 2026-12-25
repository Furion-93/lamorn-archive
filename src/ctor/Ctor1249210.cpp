// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};
inline void* operator new(size_t, void* p) noexcept {
    return p;
}

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7101249488[] __asm__("g_7101249488");
extern u8 G_710124950C[] __asm__("g_710124950C");
extern u8 G_71012497D4[] __asm__("g_71012497D4");
extern u8 G_7101249814[] __asm__("g_7101249814");
extern u8 G_7101249864[] __asm__("g_7101249864");
extern u8 G_7101249910[] __asm__("g_7101249910");
Result Fn_71003E6A4C(u64, void*) __asm__("Fn_71003E6A4C") NOCAPTURE;
Result Fn_7100619D7C(u64, void*) __asm__("Fn_7100619D7C") NOCAPTURE;
Result Fn_710074EA38(void*, void*) __asm__("Fn_710074EA38") NOCAPTURE;
Result Fn_7100823F2C(u64, void*) __asm__("Fn_7100823F2C") NOCAPTURE;
Result Fn_71008C1F44(u64, void*) __asm__("Fn_71008C1F44") NOCAPTURE;
u64 Fn_7100A95EF0(u64, void*) __asm__("Fn_7100A95EF0");
u64 Fn_710124914C(u64, void*) __asm__("Fn_710124914C");
void Fn_710124B174(u64, void*) __asm__("Fn_710124B174") NOCAPTURE;
u64 Fn_FindEntity4EA0D0(u64, void*) __asm__("_Z16FindEntity4EA0D0RK8ParamSetP11EntityWorld");
u64 Fn_FindEntity557010(u64, void*) __asm__("_Z16FindEntity557010RK8ParamSetP11EntityWorld");

struct Obj1249210 {
    u8 mPad0[0x20];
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
    u64 v0 = At<u64>(a1, 0x30);
    At<void*>(frame, 0x0) = self;
    At<void*>(frame, 0x8) = G_7101249488;
    At<u64>(frame, 0x10) = 0x0;
    At<u64>(frame, 0x18) = 0x0;
    new ((frame + 0x38)) Result(Fn_710074EA38((u8*)v0 + 0x48, (frame + 0x0)));
    u64 v1 = At<u64>(frame, 0x38);
    At<u64>(frame, 0x38) = 0x0;
    u64 v2 = self->mUnk50;
    if ((u8*)v2 != (u8*)v1) {
        self->mUnk50 = v1;
        if (!(v2 == 0)) {
            u64 v3 = At<u64>((void*)v2, 0x0);
            u64 v4 = At<u64>((void*)v3, 0x8);
            ((void (*)(u64))v4)(v2);
            u64 v5 = At<u64>(frame, 0x38);
            if (!(v5 == 0)) {
                At<u64>(frame, 0x38) = 0x0;
                u64 v6 = At<u64>((void*)v5, 0x0);
                u64 v7 = At<u64>((void*)v6, 0x8);
                ((void (*)(u64))v7)(v5);
            }
        }
    }
    u64 v8 = self->mUnk20;
    u64 r3 = Fn_FindEntity4EA0D0(v8, a1);
    if (!(r3 == 0)) {
        At<void*>(frame, 0x0) = self;
        At<void*>(frame, 0x8) = G_710124950C;
        At<u64>(frame, 0x10) = 0x0;
        At<u64>(frame, 0x18) = 0x0;
        new ((frame + 0x38)) Result(Fn_71003E6A4C(r3, (frame + 0x0)));
        u64 v9 = At<u64>(frame, 0x38);
        At<u64>(frame, 0x38) = 0x0;
        u64 v10 = self->mUnk38;
        if ((u8*)v10 != (u8*)v9) {
            self->mUnk38 = v9;
            if (!(v10 == 0)) {
                u64 v11 = At<u64>((void*)v10, 0x0);
                u64 v12 = At<u64>((void*)v11, 0x8);
                ((void (*)(u64))v12)(v10);
                u64 v13 = At<u64>(frame, 0x38);
                if (!(v13 == 0)) {
                    At<u64>(frame, 0x38) = 0x0;
                    u64 v14 = At<u64>((void*)v13, 0x0);
                    u64 v15 = At<u64>((void*)v14, 0x8);
                    ((void (*)(u64))v15)(v13);
                }
            }
        }
        At<void*>(frame, 0x0) = self;
        At<void*>(frame, 0x8) = G_71012497D4;
        At<u64>(frame, 0x10) = 0x0;
        At<u64>(frame, 0x18) = 0x0;
        new ((frame + 0x38)) Result(Fn_71008C1F44(r3, (frame + 0x0)));
        u64 v16 = At<u64>(frame, 0x38);
        At<u64>(frame, 0x38) = 0x0;
        u64 v17 = self->mUnk40;
        if ((u8*)v17 != (u8*)v16) {
            self->mUnk40 = v16;
            if (!(v17 == 0)) {
                u64 v18 = At<u64>((void*)v17, 0x0);
                u64 v19 = At<u64>((void*)v18, 0x8);
                ((void (*)(u64))v19)(v17);
                u64 v20 = At<u64>(frame, 0x38);
                if (!(v20 == 0)) {
                    At<u64>(frame, 0x38) = 0x0;
                    u64 v21 = At<u64>((void*)v20, 0x0);
                    u64 v22 = At<u64>((void*)v21, 0x8);
                    ((void (*)(u64))v22)(v20);
                }
            }
        }
    }
    u64 v23 = self->mUnk20;
    u64 r10 = Fn_7100A95EF0(v23, a1);
    if (!(r10 == 0)) {
        At<void*>(frame, 0x0) = self;
        At<void*>(frame, 0x8) = G_7101249814;
        At<u64>(frame, 0x10) = 0x0;
        At<u64>(frame, 0x18) = 0x0;
        new ((frame + 0x38)) Result(Fn_7100619D7C(r10, (frame + 0x0)));
        u64 v24 = At<u64>(frame, 0x38);
        At<u64>(frame, 0x38) = 0x0;
        u64 v25 = self->mUnk48;
        if ((u8*)v25 != (u8*)v24) {
            self->mUnk48 = v24;
            if (!(v25 == 0)) {
                u64 v26 = At<u64>((void*)v25, 0x0);
                u64 v27 = At<u64>((void*)v26, 0x8);
                ((void (*)(u64))v27)(v25);
                u64 v28 = At<u64>(frame, 0x38);
                if (!(v28 == 0)) {
                    At<u64>(frame, 0x38) = 0x0;
                    u64 v29 = At<u64>((void*)v28, 0x0);
                    u64 v30 = At<u64>((void*)v29, 0x8);
                    ((void (*)(u64))v30)(v28);
                }
            }
        }
    }
    u64 v31 = self->mUnk20;
    u64 r14 = Fn_710124914C(v31, a1);
    if (!(r14 == 0)) {
        At<void*>(frame, 0x0) = self;
        At<void*>(frame, 0x8) = G_7101249864;
        At<u64>(frame, 0x10) = 0x0;
        At<u64>(frame, 0x18) = 0x0;
        Fn_710124B174(r14, (frame + 0x0));
    }
    u64 v32 = self->mUnk20;
    u64 r16 = Fn_FindEntity557010(v32, a1);
    u64 m36;
    if (r16 == 0) {
        m36 = r16;
    } else {
        At<void*>(frame, 0x0) = self;
        At<void*>(frame, 0x8) = G_7101249910;
        At<u64>(frame, 0x10) = 0x0;
        At<u64>(frame, 0x18) = 0x0;
        new ((frame + 0x38)) Result(Fn_7100823F2C(r16, (frame + 0x0)));
        u64 v33 = At<u64>(frame, 0x38);
        At<u64>(frame, 0x38) = 0x0;
        u64 v34 = self->mUnk58;
        u64 m34;
        if ((u8*)v34 != (u8*)v33) {
            self->mUnk58 = v33;
            u64 m32;
            if (v34 == 0) {
                m32 = v34;
            } else {
                u64 v35 = At<u64>((void*)v34, 0x0);
                u64 v36 = At<u64>((void*)v35, 0x8);
                ((void (*)(u64))v36)(v34);
                u64 v37 = At<u64>(frame, 0x38);
                u64 m30;
                if (v37 == 0) {
                    m30 = v37;
                } else {
                    At<u64>(frame, 0x38) = 0x0;
                    u64 v38 = At<u64>((void*)v37, 0x0);
                    u64 v39 = At<u64>((void*)v38, 0x8);
                    u64 r19 = ((u64 (*)(u64))v39)(v37);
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
