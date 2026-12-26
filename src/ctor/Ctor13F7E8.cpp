// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"
#include "util/RawMemory.h"

extern u8 kNoParam[] __asm__("g_71013CE3C0");
extern ENGINE_API u8 kEmptyOwner[] __asm__("g_7101825338");
u64 Fn_710013FA18(u64, u64) __asm__("Fn_710013FA18");
Pair2 Fn_7100140190(void*, u64) __asm__("Fn_7100140190");

struct Obj13F7E8 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x158];
    u64 mUnk180;  // 0x180
};

u64 Init13F7E8(Obj13F7E8* self, u64 a1);

// 0x710013F7E8
u64 Init13F7E8(Obj13F7E8* self, u64 a1) {
    u8* v0 = (u8*)self->mUnk20;
    u64 v1 = At<u64>(v0, 0xF0);
    u64 v2 = (u64)(s32)At<u32>(v0, 0xE8);
    u64 m11;
    if ((u32)v2 == 0) {
        u64 m0 = v1 == (v1 + (v2 << 2)) ? (u64)kNoParam : At<u64>(v0, 0xB0) + (v1 - v1);
        m11 = m0;
    } else {
        u64 m4;
        u64 l0 = v1;
        u64 l1 = v2 << 2;
        for (;;) {
            u64 t7 = l1 - 4;
            u64 nl0 = (u64)l0 + 0x4;
            if (At<u32>(l0, 0) == 0x647EFCCAu) {
                if (l0 == (v1 + (v2 << 2))) {
                    m4 = (u64)kNoParam;  // warm 1
                    break;
                }
                m4 = At<u64>(v0, 0xB0) + (l0 - v1);
                break;
            }
            if (l1 == 4) {
                m4 = (u64)kNoParam;
                break;
            }
            l0 = nl0;
            l1 = t7;
        }
        m11 = m4;
    }
    u32 v6 = At<u32>(m11, 0);
    if ((u32)(v6 + 1) == 0) {
        return (u64)self;  // warm 1
    }
    u8* t9 = (u8*)((u64)((Stride<16>*)(u64)a1 + ((u64)v6 & 0x1FFFFull)));
    u8* t10 = (u8*)((u64)(t9) + 0x570160ull);
    u64 v7 = At<u64>(t10, 0);
    if (v7 == 0) {
        return (u64)self;  // warm 1
    }
    if (At<u32>(v7, 0x18) != v6) {
        return (u64)self;  // warm 1
    }
    if ((At<u8>(v7, 0x1C) & 6) != 2) {
        return (u64)self;  // warm 1
    }
    u64 r0 = ((u64 (*)(u64))VtableEntry(v7, 0x10))(v7);
    if ((u32)r0 != 0x647EFCCAu) {
        return r0;  // warm 1
    }
    Pair2 p1 = Fn_7100140190(self, a1);
    u64 y1 = p1.y;
    if (p1.x != 0) {
        u64 v12 = self->mUnk180;  // warm 1
        u8* t13 = (u8*)((u64)(v12 + (u64)((s64)(y1 << 32) >> 28)));  // warm 1
        if (At<u64>(v7, 0x58) != At<u64>(t13, 0)) {  // warm 1
            if ((s32)DROP_REF_COUNT(At<u64>(v7, 0x60)) <= 0) {
                u64 v16 = At<u64>(v7, 0x60);  // warm 1
                ((void (*)(u64))VtableEntry(v16, 0x8))(v16);  // warm 1
            }
            At<u64>(v7, 0x58) = At<u64>(t13, 0);
            u64 v20 = At<u64>(t13, 0x8);
            At<u64>(v7, 0x60) = v20;
            ADD_REF_COUNT(v20);
        }
    } else {
        ADD_REF_COUNT(kEmptyOwner);
        if (At<u64>(v7, 0x58) != 0) {
            if ((s32)DROP_REF_COUNT(At<u64>(v7, 0x60)) <= 0) {  // warm 1
                u64 v23 = At<u64>(v7, 0x60);  // warm 1
                ((void (*)(u64))VtableEntry(v23, 0x8))(v23);  // warm 1
            }
            At<u64>(v7, 0x58) = 0;  // warm 1
            At<void*>(v7, 0x60) = kEmptyOwner;  // warm 1
            ADD_REF_COUNT(kEmptyOwner);  // warm 1
        }
        ReleaseRefWarm1(kEmptyOwner);
    }
    return Fn_710013FA18(v7, a1);
}
