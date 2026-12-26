// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 AssetRef_Get(void*) __asm__("_ZN8AssetRef3GetEv");

struct Obj558BD8 {
    u8 mPad00[0x36];
    u8 mUnk36;  // 0x36
    u8 mPad37[0x1];
    u64 mUnk38;  // 0x38
    u8 mUnk40;  // 0x40
    u8 mPad41[0x7];
    u64 mUnk48;  // 0x48
    u8 mUnk50;  // 0x50
    u8 mPad51[0x37];
    u64 mUnk88;  // 0x88
};

void Fn_7100558BD8(Obj558BD8* self) __asm__("Fn_7100558BD8");

// 0x7100558BD8
void Fn_7100558BD8(Obj558BD8* self) {
    u64 v0 = self->mUnk88;
    if (v0 != 0) {
        if (self->mUnk50 != 0) {
            u32 v2 = self->mUnk36;
            if (!(((v2 >> 2) & 1) == 0)) {
                u64 v3 = self->mUnk48;
                if (v3 != 0) {
                    self->mUnk88 = 0;
                    if (At<u64>(v3, 0x30) != (u64)self) {
                        if (v0 != 0) {  // cold
                            ((void (*)(u64))VtableEntry(v0, 0x8))(v0);  // cold
                        }
                    } else {
                        u64 v7 = At<u64>(v3, 0x28);
                        At<u64>(v3, 0x30) = 0;
                        if (v7 != v0) {
                            At<u64>(v3, 0x28) = v0;
                            if (v7 != 0) {
                                ((void (*)(u64))VtableEntry(v7, 0x8))(v7);  // cold
                            }
                        }
                    }
                    u64 v10 = self->mUnk88;
                    if (v10 != 0) {
                        self->mUnk88 = 0;  // cold
                        ((u64 (*)(u64))VtableEntry(v10, 0x8))(v10);  // cold
                    }
                    self->mUnk36 = (u8)(self->mUnk36 & 0xFFFFFFFBu);
                } else {
                    if (self->mUnk40 != 0) {
                        u64 t1 = __atomic_load_n(&At<u64>(self->mUnk38, 0x38), __ATOMIC_ACQUIRE);
                        if (t1 != 0) {
                            if (At<u64>(t1, 0) != 0) {
                                u64 r3 = AssetRef_Get((u8*)self + 0x38);
                                u64 v17 = At<u64>(r3, 0x8);
                                self->mUnk48 = v17;
                                if (v17 != 0) {
                                    u64 v18 = self->mUnk88;
                                    self->mUnk88 = 0;
                                    if (At<u64>(v17, 0x30) != (u64)self) {
                                        if (v18 != 0) {  // cold
                                            ((void (*)(u64))VtableEntry(v18, 0x8))(v18);  // cold
                                        }
                                    } else {
                                        u64 v22 = At<u64>(v17, 0x28);
                                        At<u64>(v17, 0x30) = 0;
                                        if (!((u8*)v22 == (u8*)v18)) {
                                            At<u64>(v17, 0x28) = v18;
                                            if (v22 != 0) {
                                                ((void (*)(u64))VtableEntry(v22, 0x8))(v22);  // cold
                                            }
                                        }
                                    }
                                    u64 v25 = self->mUnk88;
                                    if (v25 != 0) {
                                        self->mUnk88 = 0;  // cold
                                        ((u64 (*)(u64))VtableEntry(v25, 0x8))(v25);  // cold
                                    }
                                    self->mUnk36 = (u8)(self->mUnk36 & 0xFFFFFFFBu);
                                }
                            }
                        }
                    }
                }
            }
        }
    }
}
