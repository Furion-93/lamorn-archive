// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Elem10 {
    u8 mData[0x10];
};

struct Result {
    u8 mData[0x18];
};

void Advance(u64, void*, u64, void*) __asm__("Fn_7100085A70");
void Fn_71001C2950(u64, void*, void*, u64, void*) __asm__("Fn_71001C2950");
Result Fn_710061577C(void*, void*, u32, u32, u64) __asm__("Fn_710061577C");
Result Fn_71007195F0(void*) __asm__("Fn_71007195F0");
Result Fn_71009B2B40(u64) __asm__("Fn_71009B2B40");
u64 Fn_71009B2B5C(void*, void*) __asm__("Fn_71009B2B5C");

struct Obj9B29DC {
    u8 mPad00[0x30];
    u64 mUnk30;  // 0x30
};

void Init9B29DC(Obj9B29DC* self, u8* a1);

// 0x71009B29DC
void Init9B29DC(Obj9B29DC* self, u8* a1) {
    alignas(16) u8 frame[0xE0];
    new (frame + 0xA0) Result(Fn_710061577C(self, (u8*)a1 + 0x38, 0x37A3C322, 0x451740EB, 0));
    new (frame + 0x38) Result(Fn_71007195F0(frame + 0xA0));
    if (At<u64>(frame, 0x38) != At<u64>(frame, 0x40)) {
        u64 l0 = 0;
        for (;;) {
            u32 v2 = At<u32>(frame, 0x98);
            u64 m8;
            if ((u32)(v2 + 1) == 0) {
                m8 = l0;
                goto tail0;
            } else {
                u8* t2 = (u8*)((u64)&((Elem10*)((u8*)a1 + 0x570160))[((u64)v2 & 0x1FFFFull)]);
                u64 v3 = At<u64>(t2, 0);
                if (v3 == 0) {
                    m8 = l0;
                    goto tail0;
                } else {
                    if (At<u32>(v3, 0x18) != v2) {
                        m8 = l0;
                        goto tail0;
                    } else {
                        if ((At<u8>(v3, 0x1C) & 6) != 2) {
                            m8 = l0;
                            goto tail0;
                        } else {
                            u64 r2 = ((u64 (*)(u64))VtableEntry(v3, 0x10))(v3);
                            if ((u32)r2 != 0x451740EBu) {
                                m8 = l0;
                                goto tail0;
                            } else {
                                u8* v8 = (u8*)self->mUnk30;
                                u64 v9 = (u64)(s32)At<u32>(v8, 0x48);
                                if ((u32)v9 == 0) {
                                    m8 = l0;
                                    goto tail0;
                                } else {
                                    u64 l1 = At<u64>(v8, 0x50);
                                    u64 l2 = (v9 + (v9 << 2)) << 3;
                                    for (;;) {
                                        At<u32>(frame, 0x34) = 0x2D2D2D2D;
                                        u64 r3 = Fn_71009B2B5C((u8*)l1 + 0x10, frame + 0x34);
                                        if ((((u32)r3 >> 0) & 1) == 0) {
                                            goto brk0;
                                        } else {
                                            new (frame) Result(Fn_71009B2B40((u64)At<u32>(frame, 0x34)));
                                            Fn_71001C2950(v3, a1, self, l1, frame);
                                            u64 t6 = l2 - 0x28ull;
                                            if (l2 != 0x28ull) {
                                                l1 = (u64)l1 + 0x28;
                                                l2 = t6;
                                                continue;
                                            }
                                            m8 = t6;
                                            goto tail0;
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
            tail0:;
            {
                Advance(At<u64>(frame, 0x48), frame + 0x38, At<u64>(frame, 0x40), frame + 0x50);
                if (At<u64>(frame, 0x38) == At<u64>(frame, 0x40)) {
                    break;
                }
                l0 = m8;
            }
        }
        brk0:;
    }
}
