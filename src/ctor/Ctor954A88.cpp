// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_71005523C4(void*) __asm__("Fn_71005523C4");
void Fn_CInputStream_Read(void*, void*, u64, s32) __asm__("_ZN12CInputStream4ReadEPvmi") NOCAPTURE;

struct Obj954A88 {
    u32 mUnk00;  // 0x00
};

void Init954A88(Obj954A88* self, u8* a1);

// 0x7100954A88
void Init954A88(Obj954A88* self, u8* a1) {
    alignas(16) u8 frame[0x50];
    u64 r0 = Fn_71005523C4(a1);
    self->mUnk00 = (u32)r0;
    if (!((s32)(u32)r0 < (s32)1)) {
        u64 l0 = 0;
        u64 l1 = (u64)self + 0xC;
        for (;;) {
            u32 v0 = At<u8>(a1, 0x29);
            At<u32>(frame, 0x1C) = 0;
            u32 m0;
            if (v0 == 0) {
                Fn_CInputStream_Read(a1, frame + 0x1C, 4, 0);  // cold
                m0 = At<u32>(frame, 0x1C);  // cold
            } else {
                u8* v2 = At<u8*>(a1, 0x20);
                u64 v3 = At<u64>(a1, 0x8);
                u8* t0 = (u8*)((u64)(v2) + v3);
                u32 v4 = At<u32>(t0, 0);
                At<void*>(a1, 0x8) = (u8*)v3 + 0x4;
                At<void*>(a1, 0x30) = At<u8*>(a1, 0x30) + 0x4;
                m0 = v4;
            }
            u32 v6 = At<u32>(a1, 0x38);
            u32 m1 = v6 == 0 ? (u32)__builtin_bswap32(m0) : m0;
            u32 v7 = At<u8>(a1, 0x29);
            At<u32>(frame, 0x1C) = 0;
            u32 m3;
            u32 m2;
            if (v7 == 0) {
                Fn_CInputStream_Read(a1, frame + 0x1C, 4, 0);  // warm 1
                u32 v8 = At<u32>(frame, 0x1C);  // warm 1
                m3 = At<u32>(a1, 0x38);  // warm 1
                m2 = v8;  // warm 1
            } else {
                u8* v10 = At<u8*>(a1, 0x20);
                u64 v11 = At<u64>(a1, 0x8);
                u8* t2 = (u8*)((u64)(v10) + v11);
                u32 v12 = At<u32>(t2, 0);
                At<void*>(a1, 0x8) = (u8*)v11 + 0x4;
                At<void*>(a1, 0x30) = At<u8*>(a1, 0x30) + 0x4;
                m3 = v6;
                m2 = v12;
            }
            u32 m4 = m3 == 0 ? (u32)__builtin_bswap32(m2) : m2;
            u32 v14 = At<u8>(a1, 0x29);
            At<u32>(frame, 0x1C) = 0;
            u32 m6;
            u32 m5;
            if (v14 == 0) {
                Fn_CInputStream_Read(a1, frame + 0x1C, 4, 0);  // warm 1
                u32 v15 = At<u32>(frame, 0x1C);  // warm 1
                m6 = At<u32>(a1, 0x38);  // warm 1
                m5 = v15;  // warm 1
            } else {
                u8* v17 = At<u8*>(a1, 0x20);
                u64 v18 = At<u64>(a1, 0x8);
                u8* t4 = (u8*)((u64)(v17) + v18);
                u32 v19 = At<u32>(t4, 0);
                At<void*>(a1, 0x8) = (u8*)v18 + 0x4;
                At<void*>(a1, 0x30) = At<u8*>(a1, 0x30) + 0x4;
                m6 = m3;
                m5 = v19;
            }
            u32 m7 = m6 == 0 ? (u32)__builtin_bswap32(m5) : m5;
            u32 v21 = At<u8>(a1, 0x29);
            At<u32>(frame, 0x1C) = 0;
            u32 m8;
            u32 m9;
            if (v21 == 0) {
                Fn_CInputStream_Read(a1, frame + 0x1C, 4, 0);  // warm 1
                u32 v22 = At<u32>(frame, 0x1C);  // warm 1
                m8 = At<u32>(a1, 0x38);  // warm 1
                m9 = v22;  // warm 1
            } else {
                u8* v24 = At<u8*>(a1, 0x20);
                u64 v25 = At<u64>(a1, 0x8);
                u8* t6 = (u8*)((u64)(v24) + v25);
                u32 v26 = At<u32>(t6, 0);
                At<void*>(a1, 0x8) = (u8*)v25 + 0x4;
                At<void*>(a1, 0x30) = At<u8*>(a1, 0x30) + 0x4;
                m8 = m6;
                m9 = v26;
            }
            u32 m10 = m8 == 0 ? (u32)__builtin_bswap32(m9) : m9;
            u64 t8 = (u64)((u64)m1 | ((u64)m4 << 32));
            u64 t9 = (u64)((u64)m7 | ((u64)m10 << 32));
            At<u64>(l1, -8) = t8;
            At<u64>(l1, 0) = t9;
            u64 v28 = (u64)(s32)self->mUnk00;
            if ((s64)(u64)((u64)l0 + 0x1) < (s64)v28) {
                l0 = (u64)l0 + 0x1;
                l1 = (u64)l1 + 0x10;
                continue;
            }
            break;
        }
    }
}
