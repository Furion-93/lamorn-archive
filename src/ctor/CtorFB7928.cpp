// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct ObjFB7928 {
    u8 mPad00[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x8];
    u64 mUnk40;  // 0x40
};

struct Arg1_FB7928 {
    u64 mUnk00;  // 0x00
    u8 mPad08[0x8];
    u64 mUnk10;  // 0x10
};

struct Arg2_FB7928 {
    u32 mUnk00;  // 0x00
};

struct Arg3_FB7928 {
    u32 mUnk00;  // 0x00
};

void Fn_7100FB7928(ObjFB7928* self, Arg1_FB7928* a1, Arg2_FB7928* a2, Arg3_FB7928* a3) __asm__("Fn_7100FB7928");

// 0x7100FB7928
void Fn_7100FB7928(ObjFB7928* self, Arg1_FB7928* a1, Arg2_FB7928* a2, Arg3_FB7928* a3) {
    a2->mUnk00 = 0xFFFFFFFF;
    a3->mUnk00 = 0xFFFFFFFF;
    u8* v0 = (u8*)self->mUnk30;
    u32 v1 = At<u32>(v0, 0x18);
    if ((s32)v1 < (s32)1) {
        return;
    }
    u64 v2 = At<u64>(v0, 0x20);
    u64 v3 = a1->mUnk10;
    u64 v4 = a1->mUnk00;
    u64 l0 = 0;
    for (;;) {
    cont0:;
        u8* t0 = (u8*)((u64)(v2 + (l0 << 5)));
        u32 v5 = At<u32>(t0, 0x10);
        if ((s32)v5 < (s32)1) {
            if ((u64)l0 + 0x1 != (u64)v1) {
                l0 = (u64)((u64)l0 + 0x1);
                continue;
            }
            return;
        }
        u64 v6 = At<u64>(t0, 0x18);
        u64 l1 = 0;
        for (;;) {
        cont1:;
            u8* t1 = (u8*)(v6 + l1 * 0x130ull);
            if (At<u64>(t1, 0x10) == v3) {
                if (v3 == 0) {
                    u64 v8 = self->mUnk40;  // cold
                    u8* t2 = (u8*)((u64)(v8 + (l0 << 4)));  // cold
                    u8* t3 = (u8*)((u64)(At<u8*>(t2, 0x8)) + (l1 << 2));  // cold
                    a2->mUnk00 = At<u32>(t3, 0);  // cold
                    a3->mUnk00 = (u32)l0;  // cold
                    return;  // cold
                }
                u64 v11 = At<u64>(t1, 0);
                if (v11 == v4) {
                    u64 v12 = self->mUnk40;  // cold
                    u8* t4 = (u8*)((u64)(v12 + (l0 << 4)));  // cold
                    u8* t5 = (u8*)((u64)(At<u8*>(t4, 0x8)) + (l1 << 2));  // cold
                    a2->mUnk00 = At<u32>(t5, 0);  // cold
                    a3->mUnk00 = (u32)l0;  // cold
                    return;  // cold
                }
                u64 l2 = v3;
                u64 l3 = v11;
                u64 l4 = v4;
                for (;;) {
                    u32 v15 = At<u8>(l3, 0);
                    u32 v16 = At<u8>(l4, 0);
                    if (v15 != v16) {
                        if ((u64)l1 + 0x1 != (u64)v5) {
                            l1 = (u64)((u64)l1 + 0x1);
                            goto cont1;
                        } else {
                            if ((u64)l0 + 0x1 != (u64)v1) {
                                l0 = (u64)((u64)l0 + 0x1);
                                goto cont0;
                            } else {
                                return;
                            }
                        }
                    } else {
                        u64 t6 = l2 - 1;
                        if (l2 != 1) {
                            l2 = t6;
                            l3 = (u64)l3 + 0x1;
                            l4 = (u64)l4 + 0x1;
                            continue;
                        }
                        u64 v17 = self->mUnk40;
                        u8* t7 = (u8*)((u64)(v17 + (l0 << 4)));
                        u8* t8 = (u8*)((u64)(At<u8*>(t7, 0x8)) + (l1 << 2));
                        a2->mUnk00 = At<u32>(t8, 0);
                        a3->mUnk00 = (u32)l0;
                        return;
                    }
                }
            } else {
                if ((u64)l1 + 0x1 != (u64)v5) {
                    l1 = (u64)((u64)l1 + 0x1);
                    continue;
                }
                if ((u64)l0 + 0x1 != (u64)v1) {
                    l0 = (u64)((u64)l0 + 0x1);
                    goto cont0;
                } else {
                    return;
                }
            }
        }
    }
}
