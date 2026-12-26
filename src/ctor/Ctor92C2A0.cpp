// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

void InitMemStream(void*, u64, u64, u64) __asm__("Fn_71002CAA84");
void DestroyMemStream(void*) __asm__("Fn_71002CAF14");
void Fn_7100418D78(void*, u64, u64) __asm__("Fn_7100418D78");
void Fn_710092C45C(u64, void*) __asm__("Fn_710092C45C");
void PutU32Pair(void*, void*) __asm__("Fn_710092C494");
void Fn_710092C50C(void*, void*) __asm__("Fn_710092C50C");
void Fn_710092C590(void*, void*) __asm__("Fn_710092C590");
void COutputStream_Write(void*, u64, u64) __asm__("_ZN13COutputStream5WriteEPKvm");
u64 Crc32Update8CCA6C(void*, u32, u32) __asm__("_Z17Crc32Update8CCA6CPKhjj");

struct Obj92C2A0 {
    u8 mPad00[0x40A8];
    u64 mUnk40A8;  // 0x40A8
};

void Init92C2A0(Obj92C2A0* self, u8* a1, u64 a2);

// 0x710092C2A0
void Init92C2A0(Obj92C2A0* self, u8* a1, u64 a2) {
    alignas(16) u8 frame[0xC0];
    u8* t0 = (u8*)((u64)((u64)self + 0x4018ull));
    if (!((u32)a2 != 1)) {
        u64 t1 = (u64)((u64)self + 0x3010ull);
        u64 t2 = (u64)((u64)self + 0x4014ull);
        Fn_7100418D78((u8*)a1 + 0x81C08, t1, t2);
        Fn_710092C50C(self, a1);
    }
    u8* v0 = (u8*)self->mUnk40A8;
    u32 t3 = (u32)(At<u32>(t0, 0x88) - 8);
    At<u32>(t0, 0x98) = 8;
    InitMemStream((frame + 0x18), (u64)v0 + 0x8, (u64)t3, 1);
    u32 v2 = At<u32>(t0, 0x80);
    At<u16>(frame, 0x14) = 0;
    At<u64>(frame, 0) = 0x5553453400000035;
    At<u32>(frame, 0x8) = v2;
    At<u64>(frame, 0xC) = 6;
    u32 v3 = At<u32>(t0, 0);
    if (!((s32)v3 < (s32)1)) {
        u64 t4 = (u64)((u64)self + 0x4028ull);
        u64 l0 = t4;
        u64 l1 = (u64)v3;
        u64 l2 = (u64)(frame + 0x10);
        for (;;) {
            u64 v4 = At<u64>((void*)l0, 0);
            u32 t5 = (u32)((v4 != 0) ? 1 : 0);
            u64 t6 = (u64)(l1 - 1);
            At<u8>((void*)l2, 0) = (u8)t5;
            if (l1 == 1) {
                break;
            }
            l0 = (u64)(u8*)l0 + 0x10;
            l1 = t6;
            l2 = (u64)(u8*)l2 + 0x1;
        }
    }
    Fn_710092C590((frame + 0), (frame + 0x18));
    u64 t7 = (u64)((u64)self + 0x3014ull);
    COutputStream_Write((frame + 0x18), t7, 0x1000);
    COutputStream_Write((frame + 0x18), (u64)(u8*)self + 0xC, 0x3000);
    u32 v5 = At<u32>(t0, 0);
    if (v5 != 0) {
        u64 t8 = (u64)((u64)self + 0x4020ull);
        u64 l3 = t8;
        u64 l4 = (u64)v5;
        for (;;) {
            u64 v6 = At<u64>((void*)l3, 0x8);
            u64 m7;
            if (v6 != 0) {
                Fn_710092C45C(v6, (frame + 0x18));
                m7 = (u64)At<u32>(t0, 0);
            } else {
                m7 = l4;
            }
            u64 t9 = (u64)(t8 + ((u64)(s32)(u32)m7 << 4));
            if ((u64)((u8*)l3 + 0x10) != t9) {
                l3 = (u64)(u8*)l3 + 0x10;
                l4 = m7;
                continue;
            }
            break;
        }
    }
    u32 v8 = At<u32>(frame, 0x40);
    u32 t10 = (u32)(At<u32>(t0, 0x98) + v8);
    At<u32>(t0, 0x98) = t10;
    DestroyMemStream((frame + 0x18));
    u32 t11 = (u32)(At<u32>(t0, 0x98) - 8);
    u64 r8 = Crc32Update8CCA6C(v0 + 0x8, (u64)t11, 0xFFFFFFFF);
    u64 v11 = self->mUnk40A8;
    At<u32>(frame, 0) = (u32)r8;
    At<u32>(frame, 0x4) = t11;
    InitMemStream((frame + 0x18), v11, 8, 1);
    PutU32Pair((frame + 0), (frame + 0x18));
    DestroyMemStream((frame + 0x18));
}
