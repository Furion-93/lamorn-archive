// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

void Fn_7100520400(u64, void*, u32) __asm__("Fn_7100520400");

struct Obj5225AC {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x9A8];
    u32 mUnk9D0;  // 0x9D0
    u32 mUnk9D4;  // 0x9D4
    u8 mPad9D8[0x4];
    u32 mUnk9DC;  // 0x9DC
    u32 mUnk9E0;  // 0x9E0
    u8 mPad9E4[0x4];
    u32 mUnk9E8;  // 0x9E8
    u32 mUnk9EC;  // 0x9EC
    u8 mPad9F0[0x4];
    u32 mUnk9F4;  // 0x9F4
    u32 mUnk9F8;  // 0x9F8
    u8 mPad9FC[0x4];
    u32 mUnkA00;  // 0xA00
    u32 mUnkA04;  // 0xA04
    u8 mPadA08[0x40];
    u64 mUnkA48;  // 0xA48
    u8 mPadA50[0x6C];
    u8 mUnkABC;  // 0xABC
};

u64 Fn_71005225AC(Obj5225AC* self, u8* a1) __asm__("Fn_71005225AC");

// 0x71005225AC
u64 Fn_71005225AC(Obj5225AC* self, u8* a1) {
    u32 v1 = At<u8>((u8*)self->mUnk20, 0x1C);
    u32 m20;
    void* m19;
    if ((v1 & 0xF8u) != 0xD8u) {
        m20 = v1;
        m19 = a1;
    } else {
        u32 v2 = self->mUnk9D0;
        void* m12;
        if ((u32)(v2 + 1) != 0) {
            u32 v3 = self->mUnk9D4;
            u8* t1 = (u8*)((u64)(a1) + 0x6F0298ull);
            u8* v5 = At<u8*>(At<u8*>(t1, 0), 0x8);
            if (v3 == 0) {
                Fn_7100520400(At<u64>(v5, 0x1A0), a1, (u64)v2);
            } else {
                u64 v7 = At<u64>(v5, 0x1C8);
                u64 r1 = ((u64 (*)(u64))VtableEntry(v7, 0x18))(v7);
                ((void (*)(u64, void*, u64))VtableEntry(r1, 0x18))(r1, a1, (u64)v2);
            }
            m12 = a1;
        } else {
            m12 = a1;
        }
        u8* v12 = (u8*)self->mUnk20;
        self->mUnk9D0 = 0xFFFFFFFF;
        m20 = At<u8>(v12, 0x1C);
        m19 = m12;
    }
    u32 m39;
    if ((m20 & 0xF8u) != 0xD8u) {
        m39 = m20;
    } else {
        u32 v14 = self->mUnk9DC;
        if ((u32)(v14 + 1) != 0) {
            u32 v15 = self->mUnk9E0;
            u8* t3 = (u8*)((u64)((u8*)m19) + 0x6F0298ull);
            u8* v17 = At<u8*>(At<u8*>(t3, 0), 0x8);
            if (v15 == 0) {
                Fn_7100520400(At<u64>(v17, 0x1A0), m19, (u64)v14);
            } else {
                u64 v19 = At<u64>(v17, 0x1C8);
                u64 r4 = ((u64 (*)(u64))VtableEntry(v19, 0x18))(v19);
                ((void (*)(u64, void*, u64))VtableEntry(r4, 0x18))(r4, m19, (u64)v14);
            }
        }
        u8* v24 = (u8*)self->mUnk20;
        self->mUnk9DC = 0xFFFFFFFF;
        m39 = At<u8>(v24, 0x1C);
    }
    u32 m58;
    if ((m39 & 0xF8u) != 0xD8u) {
        m58 = m39;
    } else {
        u32 v26 = self->mUnk9E8;
        if ((u32)(v26 + 1) != 0) {
            u32 v27 = self->mUnk9EC;
            u8* t5 = (u8*)((u64)((u8*)m19) + 0x6F0298ull);
            u8* v29 = At<u8*>(At<u8*>(t5, 0), 0x8);
            if (v27 == 0) {
                Fn_7100520400(At<u64>(v29, 0x1A0), m19, (u64)v26);
            } else {
                u64 v31 = At<u64>(v29, 0x1C8);
                u64 r7 = ((u64 (*)(u64))VtableEntry(v31, 0x18))(v31);
                ((void (*)(u64, void*, u64))VtableEntry(r7, 0x18))(r7, m19, (u64)v26);
            }
        }
        u8* v36 = (u8*)self->mUnk20;
        self->mUnk9E8 = 0xFFFFFFFF;
        m58 = At<u8>(v36, 0x1C);
    }
    u32 m77;
    if ((m58 & 0xF8u) != 0xD8u) {
        m77 = m58;
    } else {
        u32 v38 = self->mUnk9F4;
        if ((u32)(v38 + 1) != 0) {
            u32 v39 = self->mUnk9F8;
            u8* t7 = (u8*)((u64)((u8*)m19) + 0x6F0298ull);
            u8* v41 = At<u8*>(At<u8*>(t7, 0), 0x8);
            if (v39 == 0) {
                Fn_7100520400(At<u64>(v41, 0x1A0), m19, (u64)v38);
            } else {
                u64 v43 = At<u64>(v41, 0x1C8);
                u64 r10 = ((u64 (*)(u64))VtableEntry(v43, 0x18))(v43);
                ((void (*)(u64, void*, u64))VtableEntry(r10, 0x18))(r10, m19, (u64)v38);
            }
        }
        u8* v48 = (u8*)self->mUnk20;
        self->mUnk9F4 = 0xFFFFFFFF;
        m77 = At<u8>(v48, 0x1C);
    }
    if ((m77 & 0xF8u) == 0xD8u) {
        u32 v50 = self->mUnkA00;
        if ((u32)(v50 + 1) != 0) {
            u32 v51 = self->mUnkA04;
            u8* t9 = (u8*)((u64)((u8*)m19) + 0x6F0298ull);
            u8* v53 = At<u8*>(At<u8*>(t9, 0), 0x8);
            if (v51 == 0) {
                Fn_7100520400(At<u64>(v53, 0x1A0), m19, (u64)v50);
            } else {
                u64 v55 = At<u64>(v53, 0x1C8);
                u64 r13 = ((u64 (*)(u64))VtableEntry(v55, 0x18))(v55);
                ((void (*)(u64, void*, u32))VtableEntry(r13, 0x18))(r13, m19, (u64)v50);
            }
        }
        self->mUnkA00 = 0xFFFFFFFF;
    }
    u64 v60 = self->mUnkA48;
    self->mUnkABC = 0;
    At<u64>(self, 0xA84) = 0xFFFFFFFF00000000;
    if (v60 == 0) {
        return v60;
    }
    u64 v62 = (u64)VtableEntry(v60, 0x10);
    return ((u64 (*)(u64, void*, u32, u64))v62)(v60, (u8*)self + 0xA40, 0, v62);
}
