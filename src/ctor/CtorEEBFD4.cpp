// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

void Fn_7100EEC138(void*) __asm__("Fn_7100EEC138");
void Fn_7100EEC1AC(void*, u64, void*) __asm__("Fn_7100EEC1AC");

struct ObjEEBFD4 {
    u8 mPad00[0x30];
    u64 mUnk30;  // 0x30
};

void Fn_7100EEBFD4(ObjEEBFD4* self, u64 a1, u8* a2) __asm__("Fn_7100EEBFD4");

// 0x7100EEBFD4
void Fn_7100EEBFD4(ObjEEBFD4* self, u64 a1, u8* a2) {
    alignas(16) u8 frame[0x50];
    Fn_7100EEC138(frame);
    u8* v0 = (u8*)self->mUnk30;
    u64 v1 = (u64)(s32)At<u32>(v0, 0x58);
    void* m4;
    if ((u32)v1 == 0) {
        m4 = a2;
    } else {
        u64 v2 = At<u64>(v0, 0x60);
        u32 v3 = At<u16>(a2, 0x4);
        u64 l0 = (v1 + (v1 << 1)) << 3;
        u64 l1 = v2;
        for (;;) {
            if (At<u32>(l1, 0x14) == v3) {
                u64 v5 = At<u64>(l1, 0);
                u64 v6 = At<u64>(l1, 0x8);
                At<u32>(frame, 0x10) = At<u32>(l1, 0x10);
                At<u64>(frame, 0) = v5;
                At<u64>(frame, 0x8) = v6;
            }
            u64 t2 = l0 - 0x18ull;
            if (l0 == 0x18ull) {
                break;
            }
            l0 = t2;
            l1 = (u64)l1 + 0x18;
        }
        m4 = a2;
    }
    u64 v8 = (u64)(s32)At<u32>(v0, 0x38);
    if ((u32)v8 != 0) {
        u64 v9 = At<u64>(v0, 0x40);
        u32 v10 = At<u8>(m4, 0x2);
        u64 t3 = v9 + (u64)(s64)(s32)(u32)v8 * (u64)(s64)(s32)0x38u;
        u32 v11 = At<u16>(m4, 0);
        u64 l2 = v9;
        for (;;) {
            if (At<u32>(l2, 0x14) == v11) {
                u64 v13 = At<u64>(l2, 0);
                u64 v14 = At<u64>(l2, 0x8);
                At<u32>(frame, 0x38) = At<u32>(l2, 0x10);
                At<u64>(frame, 0x28) = v13;
                At<u64>(frame, 0x30) = v14;
                u64 v16 = (u64)(s32)At<u32>(l2, 0x28);
                if ((u32)v16 != 0) {
                    u64 v17 = At<u64>(l2, 0x30);
                    u64 t4 = (u64)&((u16*)(v16))[v16];
                    u64 l3 = v17;
                    u64 l4 = t4 << 3;
                    for (;;) {
                        if (At<u32>(l3, 0x14) == v10) {
                            u64 v19 = At<u64>(l3, 0);
                            u64 v20 = At<u64>(l3, 0x8);
                            At<u32>(frame, 0x24) = At<u32>(l3, 0x10);
                            At<u64>(frame, 0x14) = v19;
                            At<u64>(frame, 0x1C) = v20;
                        }
                        u64 t6 = l4 - 0x18ull;
                        if (l4 == 0x18ull) {
                            break;
                        }
                        l3 = (u64)l3 + 0x18;
                        l4 = t6;
                    }
                }
            }
            if ((u64)((u8*)l2 + 0x38) != t3) {
                l2 = (u64)l2 + 0x38;
                continue;
            }
            break;
        }
    }
    u64 v22 = (u64)(s32)At<u32>(v0, 0x18);
    if ((u32)v22 != 0) {
        u64 v23 = At<u64>(v0, 0x20);
        u32 v24 = At<u8>(m4, 0x3);
        u64 l5 = (v22 + (v22 << 1)) << 3;
        u64 l6 = v23;
        for (;;) {
            if (At<u32>(l6, 0x14) == v24) {
                u64 v26 = At<u64>(l6, 0);
                u64 v27 = At<u64>(l6, 0x8);
                At<u32>(frame, 0x4C) = At<u32>(l6, 0x10);
                At<u64>(frame, 0x3C) = v26;
                At<u64>(frame, 0x44) = v27;
            }
            u64 t9 = l5 - 0x18ull;
            if (l5 == 0x18ull) {
                break;
            }
            l5 = t9;
            l6 = (u64)l6 + 0x18;
        }
    }
    Fn_7100EEC1AC((u8*)self + 0x80, a1, frame);
}
