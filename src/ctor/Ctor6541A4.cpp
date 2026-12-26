// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 kRecord[] __asm__("g_71013C19FC");
extern u8 gLoader[] __asm__("g_7101874E00") __attribute__((aligned(8)));
void Fn_7100019F00(void*) __asm__("Fn_7100019F00");
u64 ReadHeader(void*, void*) __asm__("Fn_71000FE854");
void ReadAssetId(void*, void*) __asm__("Fn_710018F598");
u64 Fn_71006543F0(u64, void*) __asm__("Fn_71006543F0");
u64 Fn_7100654B00(void*) __asm__("Fn_7100654B00");
void Fn_71006CB740(void*, u64) __asm__("Fn_71006CB740");
void Fn_71009DFBCC(void*, u64) __asm__("Fn_71009DFBCC");
void ConstructAssetRef(void*, void*) __asm__("_ZN8AssetRefC1ERKS_");
u64 CInputStream_ReadBuffered(void*, u64, u64) __asm__("_ZN12CInputStream12ReadBufferedEPvm");
void InitEntry534318(void*, u64, void*, void*, u64) __asm__("_Z15InitEntry534318P11Entry534318jPK7Value16S3_Pv");
void MoveAssignOptAsset654CEC(void*, void*) __asm__("_Z24MoveAssignOptAsset654CECP14OptAsset654CECS0_");

struct Obj6541A4 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u8 mPad30[0x18];
    u8 mUnk48;  // 0x48
};

struct Arg1_6541A4 {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
};

struct Arg2_6541A4 {
    u8 mPad00[0x30];
    u64 mUnk30;  // 0x30
};

u64 Fn_71006541A4(Obj6541A4* self, Arg1_6541A4* a1, Arg2_6541A4* a2) __asm__("Fn_71006541A4");

// 0x71006541A4
u64 Fn_71006541A4(Obj6541A4* self, Arg1_6541A4* a1, Arg2_6541A4* a2) {
    alignas(8) u8 loc18[0x58];
    alignas(8) u8 loc8[0x10];
    self->mUnk48 = 0;
    self->mUnk10 = 0;
    self->mUnk20 = 0;
    self->mUnk00 = 0;
    self->mUnk08 = 0;
    self->mUnk18 = 0;
    self->mUnk28 = 0;
    u64 v0 = a2->mUnk30;
    u64 v1 = a1->mUnk08;
    u64 t0 = v1 + v0;
    ReadAssetId(loc18 + 0x48, a2);
    if ((At<u64>(loc18, 0x48) | At<u64>(loc18, 0x50)) != 0) {
        InitEntry534318(loc18 + 0x18, 0x43415544, loc18 + 0x48, kRecord, 0);
        u64 v4 = At<u64>(gLoader, 0);
        u64 r2 = ((u64 (*)(u64, void*))VtableEntry(v4, 0x48))(v4, loc18 + 0x18);
        if (!((((u32)r2 >> 0) & 1) == 0)) {
            u64 v7 = At<u64>(gLoader, 0);
            new (loc8) Result(((Result (*)(u64, void*))VtableEntry(v7, 0x20))(v7, loc18 + 0x18));
            ConstructAssetRef(loc18, loc8);
            At<u64>(loc18, 0x10) = 0;
            MoveAssignOptAsset654CEC((u8*)self + 0x30, loc18);
            Fn_7100019F00(loc18);
            Fn_7100019F00(loc8);
        }
    }
    ReadHeader(loc18 + 0x18, a2);
    ReadAssetId(loc18, a2);
    u64 v10 = At<u64>(loc18, 0);
    u64 v11 = At<u64>(loc18, 0x8);
    self->mUnk10 = v10;
    self->mUnk18 = v11;
    u64 r10 = Fn_7100654B00(self);
    u64 v12 = a2->mUnk30;
    u64 m50;
    if (v12 >= t0) {
        m50 = r10;
    } else {
        u64 m47;
        for (;;) {
            u64 r11 = ReadHeader(loc18 + 0x18, a2);
            u32 v13 = At<u32>(loc18, 0x18);
            u64 m45;
            if (v13 != 0x4D4F4F52u) {
                u64 m27;
                if (v13 != 0x454D4147u) {
                    m27 = r11;
                } else {
                    u64 v14 = At<u64>(loc18, 0x20);
                    u64 v15 = (u64)(s32)At<u32>(self, 0x20);
                    u64 m25;
                    if (v14 == v15) {
                        m25 = v14;
                    } else {
                        u64 m18;
                        if (v14 <= v15) {
                            m18 = v14;
                        } else {
                            Fn_71009DFBCC((u8*)self + 0x20, v14);
                            m18 = At<u64>(loc18, 0x20);
                        }
                        At<u32>(self, 0x20) = (u32)v14;
                        m25 = m18;
                    }
                    u64 r13 = CInputStream_ReadBuffered(a2, self->mUnk28, m25);
                    m27 = r13;
                }
                m45 = m27;
            } else {
                u64 v18 = (u64)(s32)At<u32>(self, 0);
                u64 v19 = (u64)(s32)At<u32>(self, 0x4);
                u64 m36;
                u64 m37;
                if ((u64)((u64)v18 + 0x1) > v19) {
                    u32 t2 = (u32)v19 << 1;
                    u64 t4 = (u64)(s32)((t2 > 1) ? t2 : 0 + 1);
                    u64 l0 = t4;
                    for (;;) {
                        u64 t5 = l0 << 1;
                        if (l0 < (u64)((u64)v18 + 0x1)) {
                            l0 = t5;
                            continue;
                        } else {
                            break;
                        }
                    }
                    Fn_71006CB740(self, l0);
                    u32 v21 = At<u32>(self, 0x4);
                    m36 = (u64)At<u32>(self, 0);
                    m37 = (u64)v21;
                } else {
                    m36 = v18;
                    m37 = v19;
                }
                u64 m44;
                if ((s32)(u32)m36 >= (s32)(u32)m37) {
                    u32 t7 = (u32)(((u32)m37 == 0) ? 4 : ((u32)m37 << 1));  // cold
                    u64 t8 = (u64)(s32)t7;  // cold
                    Fn_71006CB740(self, t8);  // cold
                    m44 = (u64)At<u32>(self, 0);  // cold
                } else {
                    m44 = m36;
                }
                u64 v23 = self->mUnk08;
                At<u32>(self, 0) = (u32)m44 + 1;
                u64 t10 = v23 + (u64)(s64)(s32)(u32)m44 * (u64)(s64)(s32)0x258u;
                u64 r16 = Fn_71006543F0(t10, a2);
                m45 = r16;
            }
            u64 v24 = a2->mUnk30;
            if (v24 < t0) {
                continue;
            } else {
                m47 = m45;
                break;
            }
        }
        m50 = m47;
    }
    return m50;
}
