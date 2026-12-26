// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

extern const f32 G_71013BEE0C __asm__("g_71013BEE0C");
extern ENGINE_API u8 kEmptyOwner[] __asm__("g_7101825338");
extern u32 G_71018ECDB4 __asm__("g_71018ECDB4");
extern f32 G_71018ECDCC __asm__("g_71018ECDCC");
extern f32 G_71018ECDD0 __asm__("g_71018ECDD0");
extern f32 G_71018ECDD4 __asm__("g_71018ECDD4");
void Fn_710028D520(void*, u64) __asm__("Fn_710028D520");
void FireConnection(void*, u64, u64, void*,
                    void*) __asm__("_Z14FireConnectionP16CEntityComponentP12StateContextP10ConnectionP14ConnectionArgsP10SenderInfo");
void RawMemcpy(void*, u64, u64) __asm__("memcpy");

struct Obj751CD0 {
    u8 mPad00[0x10];
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x10];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x88];
    u32 mUnkD8;  // 0xD8
    u8 mPadDC[0x20];
    f32 mUnkFC;  // 0xFC
    f32 mUnk100;  // 0x100
    f32 mUnk104;  // 0x104
    u8 mPad108[0x1C];
    u32 mUnk124;  // 0x124
    u8 mPad128[0xDC];
    u8 mUnk204;  // 0x204
    u8 mPad205[0x8];
    u8 mUnk20D;  // 0x20D
};

void Fn_7100751CD0(Obj751CD0* self, u64 a1) __asm__("Fn_7100751CD0");

// 0x7100751CD0
void Fn_7100751CD0(Obj751CD0* self, u64 a1) {
    alignas(8) u8 loc8[0x48];
    if (self->mUnkD8 == 1) {
        f32 t0 = __builtin_fabsf(self->mUnkFC - G_71018ECDCC);
        f32 v3 = G_71013BEE0C;
        if (t0 < v3) {
            if (!(__builtin_fabsf(self->mUnk100 - G_71018ECDD0) < v3)) {  // cold
                u64 v6 = self->mUnk30;  // cold
                u32 v7 = At<u8>(v6, 0x16D);  // cold
                u64 m6;  // cold
                if (v7 != 0) {  // cold
                    Fn_710028D520(self, a1);  // cold
                    m6 = self->mUnk30;  // cold
                } else {
                    m6 = v6;  // warm 1
                }
                if (At<u8>(m6, 0x170) == 0) {  // warm 1
                    u64 v10 = self->mUnk48;  // warm 1
                    self->mUnkD8 = 0;  // warm 1
                    if (v10 != 0) {  // warm 1
                        u64 v12 = (u64)VtableEntry(v10, 0x10);  // warm 1
                        ((void (*)(u64, void*, u32, f32, f32, f32))v12)(v10, (u8*)self + 0x40, 0, JUNK_S(0), JUNK_S(1), JUNK_S(2));  // warm 1
                    }
                } else {
                    if (At<u8>(m6, 0x16D) != 0) {  // warm 1
                        u64 v14 = self->mUnk48;  // warm 1
                        self->mUnkD8 = 0;  // warm 1
                        if (v14 != 0) {  // warm 1
                            u64 v16 = (u64)VtableEntry(v14, 0x10);  // warm 1
                            ((void (*)(u64, void*, u64, f32, f32, f32))v16)(v14, (u8*)self + 0x40, 0, JUNK_S(0), JUNK_S(1), JUNK_S(2));  // warm 1
                        }
                    } else {
                        self->mUnkD8 = 2;  // warm 1
                    }
                }
            } else {
                if (!(__builtin_fabsf(self->mUnk104 - G_71018ECDD4) < v3)) {  // warm 1
                    u64 v19 = self->mUnk30;  // warm 1
                    u32 v20 = At<u8>(v19, 0x16D);  // warm 1
                    u64 m37;  // warm 1
                    if (v20 != 0) {  // warm 1
                        Fn_710028D520(self, a1);  // warm 1
                        m37 = self->mUnk30;  // warm 1
                    } else {
                        m37 = v19;  // warm 1
                    }
                    if (At<u8>(m37, 0x170) == 0) {  // warm 1
                        u64 v23 = self->mUnk48;  // warm 1
                        self->mUnkD8 = 0;  // warm 1
                        if (v23 != 0) {  // warm 1
                            u64 v25 = (u64)VtableEntry(v23, 0x10);  // warm 1
                            ((void (*)(u64, void*, u64, f32, f32, f32))v25)(v23, (u8*)self + 0x40, 0, JUNK_S(0), JUNK_S(1), JUNK_S(2));  // warm 1
                        }
                    } else {
                        if (At<u8>(m37, 0x16D) != 0) {  // warm 1
                            u64 v27 = self->mUnk48;  // warm 1
                            self->mUnkD8 = 0;  // warm 1
                            if (v27 != 0) {  // warm 1
                                u64 v29 = (u64)VtableEntry(v27, 0x10);  // warm 1
                                ((void (*)(u64, void*, u64, f32, f32, f32))v29)(v27, (u8*)self + 0x40, 0, JUNK_S(0), JUNK_S(1), JUNK_S(2));  // warm 1
                            }
                        } else {
                            self->mUnkD8 = 2;  // warm 1
                        }
                    }
                } else {
                    Fn_710028D520(self, a1);  // warm 1
                    u64 v30 = self->mUnk48;  // warm 1
                    self->mUnkD8 = 0;  // warm 1
                    self->mUnk204 = 0;  // warm 1
                    self->mUnk20D = 0;  // warm 1
                    if (v30 != 0) {  // warm 1
                        u64 v32 = (u64)VtableEntry(v30, 0x10);  // warm 1
                        ((void (*)(u64, void*, u64))v32)(v30, (u8*)self + 0x40, 0);  // warm 1
                    }
                }
            }
        } else {
            u64 v33 = self->mUnk30;
            u32 v34 = At<u8>(v33, 0x16D);
            u64 m86;
            if (v34 != 0) {
                Fn_710028D520(self, a1);  // warm 1
                m86 = self->mUnk30;  // warm 1
            } else {
                m86 = v33;
            }
            if (At<u8>(m86, 0x170) == 0) {
                u64 v37 = self->mUnk48;  // warm 1
                self->mUnkD8 = 0;  // warm 1
                if (v37 != 0) {  // warm 1
                    u64 v39 = (u64)VtableEntry(v37, 0x10);  // warm 1
                    ((void (*)(u64, void*, u64, f32, f32))v39)(v37, (u8*)self + 0x40, 0, JUNK_S(0), JUNK_S(1));  // warm 1
                }
            } else {
                if (At<u8>(m86, 0x16D) != 0) {
                    u64 v41 = self->mUnk48;  // warm 1
                    self->mUnkD8 = 0;  // warm 1
                    if (v41 != 0) {  // warm 1
                        u64 v43 = (u64)VtableEntry(v41, 0x10);  // warm 1
                        ((void (*)(u64, void*, u64, f32, f32))v43)(v41, (u8*)self + 0x40, 0, JUNK_S(0), JUNK_S(1));  // warm 1
                    }
                } else {
                    self->mUnkD8 = 2;
                }
            }
        }
        u8* v44 = (u8*)self->mUnk20;
        self->mUnk124 = 0;
        u32 v45 = G_71018ECDB4;
        At<u32>(loc8, 0) = self->mUnk18;
        u64 v47 = At<u64>(v44, 0x38);
        At<u8>(loc8, 0x34) = 1;
        RawMemcpy(loc8 + 0x4, v47, 0x30);
        At<u64>(loc8, 0x38) = 0;
        At<void*>(loc8, 0x40) = kEmptyOwner;
        ADD_REF_COUNT(kEmptyOwner);
        u8* v48 = (u8*)self->mUnk10;
        u64 v49 = (u64)(s32)At<u32>(v48, 0x30);
        if ((u32)v49 != 0) {
            u64 l0 = At<u64>(v48, 0x38);
            u64 l1 = v49 << 6;
            for (;;) {
                if (At<u32>(l0, 0) == v45) {
                    FireConnection(self, a1, l0, loc8 + 0x38, loc8);
                }
                u64 t8 = l1 - 0x40ull;
                if (l1 == 0x40ull) {
                    break;
                }
                l0 = (u64)l0 + 0x40;
                l1 = t8;
            }
        }
        if ((s32)DROP_REF_COUNT(At<u64>(loc8, 0x40)) <= 0) {
            u64 v53 = At<u64>(loc8, 0x40);  // warm 1
            ((void (*)(u64))VtableEntry(v53, 0x8))(v53);  // warm 1
        }
    }
}
