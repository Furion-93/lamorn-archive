// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "util/InlineRelease.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 G_71013D6388[] __asm__("g_71013D6388");
void EnsureRecords(void*) __asm__("Fn_710017316C");
u64 Fn_71002A567C(void*, void*, void*) __asm__("Fn_71002A567C");
bool Fn_710080A928(u64) __asm__("Fn_710080A928");
u64 Fn_710080A938(void*, void*) __asm__("Fn_710080A938");
u64 Fn_710080A9AC(void*, void*) __asm__("Fn_710080A9AC");
void Fn_710083E438(u64, void*, u64) __asm__("Fn_710083E438");
u64 CastEntity351F24(u64) __asm__("_Z16CastEntity351F24P10EntityBase");
u64 FindEntityRecord556F30(void*, void*) __asm__("_Z22FindEntityRecord556F30P10EntityBaseP11EntityWorld");
u64 FreeThreeBuffers(void*) __asm__("_Z16FreeThreeBuffersP16ThreeBufferOwner");
bool Init78EF10(u64, u64, void*, u64, u64, u64, void*) __asm__("_Z10Init78EF10P9Obj78EF10Phmmmmm");
Result Pose1B7C1C_GetMatrix(u64) __asm__("_ZNK10Pose1B7C1C9GetMatrixEv");

struct Obj80A6AC {
    u8 mPad00[0x88];
    u64 mUnk88;  // 0x88
    u8 mPad90[0x78];
    u64 mUnk108;  // 0x108
    u64 mUnk110;  // 0x110
    u8 mPad118[0x5C];
    u32 mUnk174;  // 0x174
};

void Init80A6AC(Obj80A6AC* self, u8* a1, u8* a2, u64 a3);

// 0x710080A6AC
void Init80A6AC(Obj80A6AC* self, u8* a1, u8* a2, u64 a3) {
    alignas(16) u8 frame[0xC20];
    u32 t0 = At<u32>(a2, 0x1C0) - 1;
    if (t0 > 4) {
        Fn_710080A938(a2, a1);
        return;
    }
    switch (t0) {
        case 0:
        case 1:
        {
            if ((u32)a3 == 1) {
                if (self->mUnk108 != 0) {
                    u32 v2 = self->mUnk174;
                    u64 m6;
                    u64 m3;
                    EntityBase* ent0 = FindLiveEntityRare((EntityWorld*)a1, v2);
                    if (!ent0) {
                        m3 = 0;
                    } else {
                        u64 m1 = (u64)ent0;
                        m3 = m1;
                    }
                    m6 = m3;
                    u64 r1 = CastEntity351F24(m6);
                    bool r2 = Fn_710080A928(r1);
                    if (!r2) {
                        Fn_710083E438(r1, a1, 1);
                    }
                    u64 r4 = FindEntityRecord556F30(a2, a1);
                    if (r4 != 0) {
                        At<u32>(frame, 0x40) = 0;
                        At<u8>(frame, 0x44) = 0;
                        At<u32>(frame, 0x48) = 0;
                        At<void*>(frame, 0x80) = (frame + 0x4C);
                        At<void*>(frame, 0x9A8) = (frame + 0x94);
                        At<u32>(frame, 0x88) = 0;
                        At<u32>(frame, 0xC18) = 0xFFFFFFFF;
                        u64 v6 = At<u64>(a1, 0x6F02B8);
                        At<u8>(frame, 0x8C) = 0;
                        At<u32>(frame, 0x90) = 0;
                        At<u32>(frame, 0x9B0) = 0;
                        At<u64>(frame, 0x998) = 0;
                        At<u64>(frame, 0x9A0) = 0;
                        At<u8>(frame, 0x9B4) = 0;
                        At<u32>(frame, 0x9B8) = 0;
                        At<u64>(frame, 0xC00) = 0;
                        At<void*>(frame, 0xC10) = (frame + 0x9BC);
                        At<u64>(frame, 0xC08) = 0;
                        At<u64>(frame, 0x70) = 0;
                        At<u64>(frame, 0x78) = 0;
                        u64 m17;
                        if (v6 == 0) {
                            EnsureRecords(a1);
                            m17 = At<u64>(a1, 0x6F02B8);
                        } else {
                            m17 = v6;
                        }
                        u64 v8 = self->mUnk108;
                        new (frame + 0x10) Result(Pose1B7C1C_GetMatrix(r4));
                        u64 v9 = At<u64>(r4, 0x198);
                        u64 v10 = At<u64>(r4, 0x1A8);
                        u32 v11 = At<u32>(r4, 0);
                        bool r7 = Init78EF10(m17, v8, frame + 0x10, v9, v10, (u64)v11, frame + 0x40);
                        u64 v12 = self->mUnk88;
                        if (v12 != 0) {
                            u8* v13 = At<u8*>(v12, 0);
                            ((void (*)(u64, void*, u64))At<u64>(v13, 0x10))(v12, (u8*)self + 0x80, (u64)r7);
                        }
                        FreeThreeBuffers(frame + 0x40);
                        if (!(r7)) {
                            u64 v15 = self->mUnk108;  // warm 10
                            u64 v16 = self->mUnk110;  // warm 10
                            At<u64>(frame, 0) = v15;  // warm 10
                            At<u64>(frame, 0x8) = v16;  // warm 10
                            ADD_REF_COUNT(v16);  // warm 10
                            Fn_71002A567C(a2, a1, frame);  // warm 10
                            ReleaseRefAt((u8*)frame + 0x8);  // warm 10
                        }
                    }
                }
            }
            return;
        }
        case 2:
        case 4:
        {
            return;
        }
        case 3:
        {
            Fn_710080A9AC(self, a1);
            return;
        }
    }
}
