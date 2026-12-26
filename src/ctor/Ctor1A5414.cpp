// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 G_7100F46EF0[] __asm__("g_7100F46EF0");
extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 Vtable_71017BE978[] __asm__("g_71017BE978");
extern u8 gNullOwner[] __asm__("g_7101822E08") __attribute__((aligned(8)));
extern u8 G_71018D1F50[] __asm__("g_71018D1F50");
void Fn_71001A5048(void*, void*) __asm__("Fn_71001A5048");
Result Fn_71001A574C(u64, void*, u64, u64, u64, void*, void*) __asm__("Fn_71001A574C");
void AssignSlotEntry(void*, void*) __asm__("Fn_71006AD7E0");
u64 RemoveSlotEntry(u64, u64, u64) __asm__("_Z15RemoveSlotEntryP9EntrySlotim");
u64 AllocTagged(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj1A5414 {
    u8 mPad00[0x18];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x10];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x30];
    u8 mUnk80;  // 0x80
    u8 mPad81[0x7];
    u64 mUnk88;  // 0x88
    u64 mUnk90;  // 0x90
    u8 mPad98[0x8];
    u64 mUnkA0;  // 0xA0
    u64 mUnkA8;  // 0xA8
    u32 mUnkB0;  // 0xB0
    u32 mUnkB4;  // 0xB4
    u8 mUnkB8;  // 0xB8
    u8 mPadB9[0x67];
    u8 mUnk120;  // 0x120
    u8 mPad121[0x1B];
    u32 mUnk13C;  // 0x13C
    u32 mUnk140;  // 0x140
    u8 mPad144[0x34];
    u8 mUnk178;  // 0x178
    u8 mPad179[0x4];
    u8 mUnk17D;  // 0x17D
};

void Fn_71001A5414(Obj1A5414* self, u8* a1) __asm__("Fn_71001A5414");

// 0x71001A5414
void Fn_71001A5414(Obj1A5414* self, u8* a1) {
    alignas(16) u8 frame[0x20];
    u32 v0 = (u32)self->mUnkB8;
    void* m38;
    if (v0 != 0) {
        m38 = a1;
    } else {
        u64 v1 = self->mUnk90;
        void* m36;
        if (v1 == 0) {
            m36 = a1;
        } else {
            u32 v2 = At<u32>((void*)v1, 0);
            void* m34;
            if (v2 != 0) {
                Fn_71001A5048(self, a1);
                u32 v3 = self->mUnk18;
                u64 t0 = (u64)(a1) + 0x6F0268ull;
                u64 v4 = At<u64>((void*)t0, 0);
                u64 v5 = self->mUnk90;
                u64 v6 = At<u64>((void*)v4, 0x7B0);
                u64 v7 = self->mUnk20;
                u32 v9 = At<u32>((void*)At<u64>((void*)v7, 0x90), 0xC);
                u32 v10 = (u32)self->mUnk178;
                void* m0 = v10 != 0 ? (u8*)self + 0x16C : (u8*)At<u64>((void*)v7, 0x38) + 0x30;
                new ((frame + 0x8)) Result(Fn_71001A574C(v6, G_71018D1F50, (u64)v3, (u64)v9, v5, (u8*)self + 0xC0, m0));
                if (((u32)self->mUnkB8) != 0) {
                    AssignSlotEntry((u8*)self + 0xA0, (frame + 0x8));
                } else {
                    u64 v13 = At<u64>(frame, 0x8);
                    u64 v14 = At<u64>(frame, 0x10);
                    u64 v15 = At<u64>(gNullOwner, 0);
                    self->mUnkA0 = v13;
                    self->mUnkA8 = v14;
                    At<u64>(frame, 0x8) = 0;
                    At<u64>(frame, 0x10) = v15;
                    __atomic_add_fetch((u32*)((u8*)v15 + 0x8), 1, __ATOMIC_ACQ_REL);
                    u32 v16 = At<u32>(frame, 0x18);
                    u32 v17 = At<u32>(frame, 0x1C);
                    self->mUnkB0 = v16;
                    self->mUnkB4 = v17;
                    __atomic_add_fetch((u32*)((u8*)v15 + 0x8), 1, __ATOMIC_ACQ_REL);
                    if (At<u64>(frame, 0x8) != 0) {
                        ReleaseRefAtWarm1((u8*)frame + 0x10);
                        At<u64>(frame, 0x8) = 0;
                        At<u64>(frame, 0x10) = v15;
                        __atomic_add_fetch((u32*)((u8*)v15 + 0x8), 1, __ATOMIC_ACQ_REL);
                    }
                    ReleaseRefWarm1((void*)v15);
                    self->mUnkB8 = 1;
                }
                u64 v25 = At<u64>(frame, 0x8);
                if (v25 != 0) {
                    RemoveSlotEntry(v25, (u64)At<u32>(frame, 0x18), (u64)At<u32>(frame, 0x1C));
                }
                ReleaseRefAtWarm1((u8*)frame + 0x10);
                if (((u32)self->mUnkB8) == 0) {
                    self->mUnk80 = 0;
                } else {
                    if (((u32)At<u8>((void*)self->mUnk30, 0x84)) == 0) {
                        if (((u32)self->mUnk120) == 0) {
                            u32 v36 = self->mUnk13C;
                            if ((u32)(v36 + 1) != 0) {
                                u64 v37 = self->mUnk48;
                                self->mUnk80 = 3;
                                if (v37 != 0) {
                                    u64 v39 = At<u64>((void*)At<u64>((void*)v37, 0), 0x10);
                                    ((u64 (*)(u64, void*, u64))v39)(v37, (u8*)self + 0x40, 1);
                                }
                            } else {
                                u32 v40 = self->mUnk140;
                                if ((u32)(v40 + 1) != 0) {
                                    u64 v41 = self->mUnk48;
                                    self->mUnk80 = 3;
                                    if (v41 != 0) {
                                        u64 v43 = At<u64>((void*)At<u64>((void*)v41, 0), 0x10);
                                        ((u64 (*)(u64, void*, u64))v43)(v41, (u8*)self + 0x40, 1);
                                    }
                                } else {
                                    u64 v44 = self->mUnk20;
                                    self->mUnk80 = 2;
                                    u64 r9 = AllocTagged(0x40, kAllocTag, 0);
                                    At<void*>((void*)r9, 0) = Vtable_71017BE978;
                                    At<u64>((void*)r9, 0x8) = 0;
                                    At<u64>((void*)r9, 0x10) = 0;
                                    At<void*>((void*)r9, 0x18) = self;
                                    At<void*>((void*)r9, 0x20) = G_7100F46EF0;
                                    At<u64>((void*)r9, 0x28) = 0;
                                    At<u64>((void*)r9, 0x30) = 0;
                                    At<void*>((void*)r9, 0x38) = (u8*)v44 + 0x178;
                                    u64 v45 = At<u64>((void*)v44, 0x180);
                                    At<u64>((void*)r9, 0x8) = v45;
                                    At<u64>((void*)r9, 0x10) = 0;
                                    if (v45 != 0) {
                                        At<u64>((void*)v45, 0x10) = r9;
                                    }
                                    At<void*>((void*)v44, 0x188) = (u8*)At<u64>((void*)v44, 0x188) + 0x1;
                                    if (At<u64>((void*)v44, 0x178) == 0) {
                                        At<u64>((void*)v44, 0x178) = r9;
                                    }
                                    if (!((u8*)v45 != (u8*)At<u64>((void*)v44, 0x180))) {
                                        At<u64>((void*)v44, 0x180) = r9;
                                    }
                                    u64 v49 = self->mUnk88;
                                    if (v49 != r9) {
                                        self->mUnk88 = r9;
                                        if (v49 != 0) {
                                            ((u64 (*)(u64))(At<u64>((void*)At<u64>((void*)v49, 0), 0x8)))(v49);
                                        }
                                    }
                                }
                            }
                        } else {
                            self->mUnk80 = 1;
                        }
                    } else {
                        self->mUnk80 = 0;
                    }
                }
                m34 = a1;
            } else {
                m34 = a1;
            }
            m36 = m34;
        }
        m38 = m36;
    }
    if (((u32)At<u8>((void*)self->mUnk30, 0x83)) != 0) {
        if (((u32)self->mUnk17D) == 0) {
            u64 v58 = At<u64>((void*)(At<u64>((void*)At<u64>((void*)self->mUnk20, 0x90), 0x88)), 0x38);
            u64 v59 = At<u64>((void*)v58, 0x280);
            u64 v61 = At<u64>((void*)At<u64>((void*)v59, 0), 0x30);
            ((u64 (*)(u64, void*, void*, u64))v61)(v59, (u8*)m38 + 0x38, self, 0);
            self->mUnk17D = 1;
        }
    }
}
