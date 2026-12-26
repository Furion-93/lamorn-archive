// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_7100C38D0C[] __asm__("g_7100C38D0C");
extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 Vtable_71017B7638[] __asm__("g_71017B7638");
void RemoveRegistryEntry(void*, void*) __asm__("Fn_71001C2404");
u64 AllocTagged(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct ObjC38BA4 {
    u8 mPad00[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x20];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x30];
    u64 mUnk80;  // 0x80
    u8 mPad88[0x10];
    u32 mUnk98;  // 0x98
    u8 mPad9C[0x8];
    u32 mUnkA4;  // 0xA4
    u32 mUnkA8;  // 0xA8
    u8 mUnkAC;  // 0xAC
};

u64 InitC38BA4(ObjC38BA4* self, u8* a1);

// 0x7100C38BA4
u64 InitC38BA4(ObjC38BA4* self, u8* a1) {
    u8* early0 = (u8*)self + 0x40;
    RemoveRegistryEntry(At<u8*>((u8*)self->mUnk20, 0x90) + 0x1C0, early0);
    u32 t0 = self->mUnk1C & 0xF8u;
    u32 m12;
    void* m13;
    if (t0 != 0xD8u) {
        m12 = 0;
        m13 = a1;
    } else {
        u32 v3 = self->mUnk98;
        u32 m9;
        void* m10;
        if ((u32)(v3 + 1) == 0) {
            u32 v4 = self->mUnkAC;  // cold
            u32 m0;  // cold
            void* m1;  // cold
            if (v4 == 0) {  // cold
                m0 = 1;  // cold
                m1 = a1;  // cold
            } else {
                u32 v5 = self->mUnkA8;  // cold
                m0 = (At<u32>(At<u8*>((u8*)a1 + (u64)0x6F0260ull, 0x0), 0x1064)) != v5;  // cold
                m1 = a1;  // cold
            }
            m9 = m0;  // cold
            m10 = m1;  // cold
        } else {
            u32 v8 = self->mUnkA4;
            u32 m6;
            void* m7;
            if ((u32)(v8 + 1) == 0) {
                u32 v9 = self->mUnkAC;  // cold
                u32 m3;  // cold
                void* m4;  // cold
                if (v9 == 0) {  // cold
                    m3 = 1;  // cold
                    m4 = a1;  // cold
                } else {
                    u32 v10 = self->mUnkA8;  // cold
                    m3 = (At<u32>(At<u8*>((u8*)a1 + (u64)0x6F0260ull, 0x0), 0x1064)) != v10;  // cold
                    m4 = a1;  // cold
                }
                m6 = m3;  // cold
                m7 = m4;  // cold
            } else {
                m6 = 0;
                m7 = a1;
            }
            m9 = m6;
            m10 = m7;
        }
        m12 = m9;
        m13 = m10;
    }
    u64 v13 = self->mUnk48;
    if (v13 != 0) {
        ((void (*)(u64, void*, u32))VtableEntry(v13, 0x10))(v13, early0, (u64)m12);
    }
    u64 v16 = At<u64>((u8*)m13 + (u64)0x6F0260ull, 0x0);
    u64 t6 = v16 + 0x1080ull;
    u64 r2 = AllocTagged(0x40, kAllocTag, 0);
    At<void*>(r2, 0) = Vtable_71017B7638;
    At<u64>(r2, 0x8) = 0;
    At<u64>(r2, 0x10) = 0;
    At<void*>(r2, 0x18) = self;
    At<void*>(r2, 0x20) = G_7100C38D0C;
    At<u64>(r2, 0x28) = 0;
    At<u64>(r2, 0x30) = 0;
    At<u64>(r2, 0x38) = t6;
    u64 v17 = At<u64>(v16, 0x1088);
    At<u64>(r2, 0x8) = v17;
    At<u64>(r2, 0x10) = 0;
    if (v17 != 0) {
        At<u64>(v17, 0x10) = r2;
    }
    At<void*>(v16, 0x1090) = At<u8*>(v16, 0x1090) + 0x1;
    if (At<u64>(v16, 0x1080) == 0) {
        At<u64>(t6, 0) = r2;  // cold
    }
    if (At<u64>(v16, 0x1088) == v17) {
        At<u64>(v16, 0x1088) = r2;
    }
    u64 v21 = self->mUnk80;
    if (v21 != r2) {
        self->mUnk80 = r2;  // cold
        if (v21 == 0) {  // cold
            return r2;  // cold
        }
        u64 v23 = (u64)VtableEntry(v21, 0x8);  // cold
        return ((u64 (*)(u64, u64))v23)(v21, v23);  // cold
    }
    return r2;
}
