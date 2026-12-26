// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_710042C1F4(void*, u64, u64) __asm__("Fn_710042C1F4");
u64 Fn_71004B28FC(void*, u32, u32, u32, u64) __asm__("Fn_71004B28FC");
bool IsReady(u64, u64) __asm__("Fn_710076119C");
u64 CInputStream_Read(void*, void*, u32, u64) __asm__("_ZN12CInputStream4ReadEPvmi");

struct Obj404B64 {
    u32 mUnk00;  // 0x00
    u8 mPad04[0x4];
    u64 mUnk08;  // 0x08
    u32 mUnk10;  // 0x10
    u8 mUnk14;  // 0x14
};

struct Arg1_404B64 {
    u8 mPad00[0x104];
    u32 mUnk104;  // 0x104
};

u64 Fn_7100404B64(Obj404B64* self, Arg1_404B64* a1, u8* a2) __asm__("Fn_7100404B64");

// 0x7100404B64
u64 Fn_7100404B64(Obj404B64* self, Arg1_404B64* a1, u8* a2) {
    alignas(16) u8 frame[0x10];
    u32 v0 = At<u8>(a2, 0x29);
    At<u32>(frame, 0xC) = 0;
    u64 m10;
    u32 m16;
    u64 m8;
    if (v0 == 0) {
        At<void*>(frame, 0) = a2;
        u64 r0 = CInputStream_Read(a2, frame + 0xC, 4, 0);
        u64 v1 = At<u64>(frame, 0);
        u32 v2 = At<u32>(frame, 0xC);
        m10 = v1;
        m16 = v2;
        m8 = r0;
    } else {
        u8* v3 = At<u8*>(a2, 0x20);
        u64 v4 = At<u64>(a2, 0x8);
        u64 t0 = (u64)(v3) + v4;
        u32 v5 = At<u32>(t0, 0);
        At<void*>(a2, 0x8) = (u8*)v4 + 0x4;
        At<void*>(a2, 0x30) = At<u8*>(a2, 0x30) + 0x4;
        m10 = (u64)a2;
        m16 = v5;
        m8 = (u64)self;
    }
    u32 t2 = (At<u32>(m10, 0x38) != 0) ? m16 : ((u32)__builtin_bswap32(m16));
    u64 m57;
    if (t2 != 0x4E4F4E45u) {
        u64 r1 = Fn_710042C1F4(a1, m10, m10);
        self->mUnk08 = r1;
        self->mUnk14 = 1;
        At<u32>(frame, 0x8) = 1;
        bool r2 = IsReady(r1, 0);
        u64 v8 = self->mUnk08;
        u64 v9 = At<u64>(v8, 0);
        u64 m44;
        if (!r2) {
            u64 r3 = ((u64 (*)(u64, u64))At<u64>(v9, 0x170))(v8, 0);
            u64 m22;
            if ((((u32)r3 >> 0) & 1) == 0) {
                m22 = r3;
            } else {
                u32 v11 = a1->mUnk104;
                a1->mUnk104 = v11 + 1;
                u64 r4 = Fn_71004B28FC(a1, 0, 1, (u64)(v11 + 0xCu), self->mUnk08);
                self->mUnk10 = (u32)r4;
                self->mUnk14 = 2;
                m22 = r4;
            }
            m44 = m22;
        } else {
            u64 r5 = ((u64 (*)(u64, void*))At<u64>(v9, 0x70))(v8, frame + 0x8);
            u64 m36;
            if ((((u32)r5 >> 0) & 1) == 0) {
                m36 = r5;
            } else {
                u64 v14 = self->mUnk08;
                u64 m30;
                if (v14 != 0) {
                    u64 r6 = ((u64 (*)(u64))VtableEntry(v14, 0x8))(v14);
                    m30 = r6;
                } else {
                    m30 = v14;
                }
                u32 v17 = At<u32>(frame, 0x8);
                self->mUnk08 = 0;
                self->mUnk00 = v17;
                self->mUnk14 = 0;
                m36 = m30;
            }
            m44 = m36;
        }
        m57 = m44;
    } else {
        m57 = m8;
    }
    return m57;
}
