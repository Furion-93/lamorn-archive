// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
Result Fn_7100743300(u64, void*, void*) __asm__("Fn_7100743300");
Result Fn_71008F8790(u64, u64, void*, void*) __asm__("Fn_71008F8790");
u64 Get363370(u64, void*) __asm__("_Z9Get363370P9Obj363370Ph");

struct Obj49822C {
    u8 mPad00[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x108];
    u32 mUnk140;  // 0x140
    u8 mPad144[0xFC];
    u32 mUnk240;  // 0x240
    u8 mPad244[0x4];
    u64 mUnk248;  // 0x248
    u8 mPad250[0xDE];
    u8 mUnk32E;  // 0x32E
};

struct Arg1_49822C {
    u8 mPad00[0x6F0288];
    u64 mUnk6F0288;  // 0x6F0288
    u64 mUnk6F0290;  // 0x6F0290
    u8 mPad6F0298[0x20];
    u64 mUnk6F02B8;  // 0x6F02B8
};

void Fn_710049822C(Obj49822C* self, Arg1_49822C* a1) __asm__("Fn_710049822C");

// 0x710049822C
void Fn_710049822C(Obj49822C* self, Arg1_49822C* a1) {
    alignas(16) u8 frame[0x20];
    u64 v0 = (u64)Got_7101822E08;
    At<u64>(frame, 0x10) = 0;
    At<u64>(frame, 0x18) = v0;
    ADD_REF_COUNT(v0);
    u64 v1 = self->mUnk30;
    u32 v2 = (u32)At<u8>((void*)v1, 0x224);
    u32 m22;
    if (v2 != 0) {
        new ((frame + 0)) Result(Fn_7100743300(a1->mUnk6F0288, (u8*)v1 + 0x150, self));
        if (At<u64>(frame, 0x10) != At<u64>(frame, 0)) {
            ReleaseRefAtWarm1((u8*)frame + 0x18);
            u64 v10 = At<u64>(frame, 0);
            u64 v11 = At<u64>(frame, 0x8);
            At<u64>(frame, 0) = 0;
            At<u64>(frame, 0x8) = v0;
            At<u64>(frame, 0x10) = v10;
            At<u64>(frame, 0x18) = v11;
            ADD_REF_COUNT(v0);
        }
        u32 m9 = DROP_REF_COUNT(At<u64>(frame, 0x8));
        m22 = m9;
    } else {
        u64 v13 = a1->mUnk6F0290;
        if (((u32)At<u8>((void*)v1, 0x118)) == 0) {
            new ((frame + 0)) Result(Fn_71008F8790(a1->mUnk6F0288, v13, (u8*)v1 + 0x98, self));
        } else {
            u64 r3 = Get363370(v13, (u8*)v1 + 0x38);
            u64 v16 = At<u64>((void*)r3, 0);
            u64 v17 = At<u64>((void*)r3, 0x8);
            At<u64>(frame, 0) = v16;
            At<u64>(frame, 0x8) = v17;
            ADD_REF_COUNT(v17);
        }
        if (At<u64>(frame, 0x10) != At<u64>(frame, 0)) {
            ReleaseRefAtWarm1((u8*)frame + 0x18);
            u64 v24 = At<u64>(frame, 0);
            u64 v25 = At<u64>(frame, 0x8);
            At<u64>(frame, 0) = 0;
            At<u64>(frame, 0x8) = v0;
            At<u64>(frame, 0x10) = v24;
            At<u64>(frame, 0x18) = v25;
            ADD_REF_COUNT(v0);
        }
        u32 m19 = DROP_REF_COUNT(At<u64>(frame, 0x8));
        m22 = m19;
    }
    if ((s32)m22 <= 0) {
        u64 v27 = At<u64>(frame, 0x8);
        ((void (*)(u64))(At<u64>((void*)At<u64>((void*)v27, 0), 0x8)))(v27);
    }
    if (((u32)self->mUnk32E) == 0) {
        u64 v31 = a1->mUnk6F02B8;
        if (v31 != 0) {
            u32 v32 = self->mUnk140;
            if (!((u32)(v32 + 1) == 0)) {
                u64 t32 = (u64)((u64)v32 & 0x7FFull);
                u64 t33 = (u64)&((u64*)(v31))[t32];
                u64 v33 = At<u64>((void*)t33, 0x10);
                if (v33 != 0) {
                    if (At<u32>((void*)v33, 0) == v32) {
                        u64 v35 = At<u64>((void*)v33, 0x198);
                        u64 v36 = At<u64>(frame, 0x10);
                        if (v35 != v36) {
                            self->mUnk32E = 1;  // cold
                            if (At<u64>((void*)v33, 0x198) != v36) {  // cold
                                ReleaseRefAtWarm1((u8*)v33 + 0x1A0);  // cold
                                u64 v42 = At<u64>(frame, 0x10);  // cold
                                u64 v43 = At<u64>(frame, 0x18);  // cold
                                At<u64>((void*)v33, 0x198) = v42;  // cold
                                At<u64>((void*)v33, 0x1A0) = v43;  // cold
                                ADD_REF_COUNT(v43);  // cold
                            }
                            At<u64>((void*)v33, 0x18) = At<u64>((void*)v33, 0x18) | 0x100000000ull;  // cold
                            u64 v45 = (u64)(s32)self->mUnk240;  // cold
                            if ((u32)v45 != 0) {  // cold
                                u64 v46 = self->mUnk248;  // cold
                                u64 t43 = (u64)(v46 + (v45 << 5));  // cold
                                u64 l0 = v46;  // cold
                                for (;;) {  // cold
                                    u64 v47 = At<u64>((void*)l0, 0);  // cold
                                    u64 v48 = At<u64>((void*)l0, 0x8);  // cold
                                    u64 v49 = At<u64>((void*)l0, 0x10);  // cold
                                    u64 t44 = (u64)(v47 + (u64)((s64)v49 >> 1));  // cold
                                    u64 m30;  // cold
                                    if ((((u32)v49 >> 0) & 1) == 0) {  // cold
                                        m30 = v48;  // cold
                                    } else {  // cold
                                        u64 t45 = (u64)((u8*)At<u64>((void*)t44, 0)) + v48;  // cold
                                        m30 = At<u64>((void*)t45, 0);  // cold
                                    }
                                    ((void (*)(u64, void*, void*))m30)(t44, a1, (frame + 0x10));  // cold
                                    if ((u64)((u64)l0 + 0x20) == t43) {  // cold
                                        break;  // cold
                                    }  // cold
                                    l0 = (u64)((u64)l0 + 0x20);  // cold
                                }
                            }
                            self->mUnk32E = 0;  // cold
                        }
                    }
                }
            }
        }
    }
    ReleaseRefAtWarm1((u8*)frame + 0x18);
}
