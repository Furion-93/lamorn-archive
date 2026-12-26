// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "util/InlineRelease.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Elem10 {
    u8 mData[0x10];
};

struct Result {
    u8 mData[0x18];
};

extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
extern u8 G_71018C7274[] __asm__("g_71018C7274") __attribute__((aligned(4)));
extern u8 G_71018C7298[] __asm__("g_71018C7298") __attribute__((aligned(8)));
extern u8 G_71018C8F70[] __asm__("g_71018C8F70") __attribute__((aligned(8)));
void FindLinksOfType(void*, void*, u64, u64, void*) __asm__("Fn_71001C2C70") NOCAPTURE;
void DestroyHashedCStr(void*) __asm__("Fn_710041D920") NOCAPTURE;
void Fn_71004EA474(u64, void*, f32, f32) __asm__("Fn_71004EA474") NOCAPTURE;
void Fn_7100571878(void*, void*) __asm__("Fn_7100571878") NOCAPTURE;
u64 OwnerOf(u64) __asm__("Fn_7100AC2574");
u64 CastEntity(u64) __asm__("Fn_7100AC258C");
u64 Fn_7100AC25D0(u64, u64) __asm__("Fn_7100AC25D0");
u64 FindIdInSlot(u64, u32) __asm__("_Z12FindIdInSlotPK12IdListCursorj");
u64 Free(u64) __asm__("_Z4FreePv");
Result Fn_MakeMsg5718A0(u32, u32, u32, void*, u32) __asm__("_Z13MakeMsg5718A0jjjRK10TSharedPtrIvEj") NOCAPTURE;
void Fn_ReleaseRef5718E0(void*) __asm__("_Z16ReleaseRef5718E0P15RefHolder5718E0") NOCAPTURE;

struct ObjAC22EC {
    u8 mPad00[0x18];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x14];
    u64 mUnk30;  // 0x30
};

void InitAC22EC(ObjAC22EC* self, u8* a1, u8* a2);

// 0x7100AC22EC
void InitAC22EC(ObjAC22EC* self, u8* a1, u8* a2) {
    alignas(16) u8 frame[0xC0];
    if (At<u8>((u8*)self->mUnk30, 0x11B) != 0) {
        u32 v2 = At<u32>(G_71018C8F70, 0);
        At<u64>(frame, 0xA8) = 0;
        At<u64>(frame, 0xB0) = 0;
        FindLinksOfType(self, (u8*)a1 + 0x38, (u64)v2, 0xDF31EC16, frame + 0xA8);
        u64 v3 = At<u64>(frame, 0xB0);
        u64 v4 = (u64)(s32)At<u32>(frame, 0xA8);
        u64 m42;
        if ((u32)v4 == 0) {
            m42 = v3;
        } else {
            u64 t0 = v3 + (v4 << 2);
            At<void*>(frame, 0x8) = (u8*)a2 + 0x8;
            u64 v5 = (u64)Got_7101822E08;
            u64 l0 = v3;
            for (;;) {
                u32 v6 = At<u32>(l0, 0);
                u64 m6;
                u64 m3;
                EntityBase* ent0 = FindLiveEntityRare((EntityWorld*)a1, v6);
                if (!ent0) {
                    m3 = 0;
                } else {
                    u64 m1 = (u64)ent0;
                    m3 = m1;
                }
                m6 = m3;
                u64 r1 = CastEntity(m6);
                if (r1 != 0) {
                    u64 r2 = OwnerOf(r1);
                    if (r2 != 0) {
                        u32 v10 = At<u8>(a2, 0x20);
                        u64 m20;
                        if (v10 == 0) {
                            u64 v12 = At<u64>(a2, 0x10);  // warm 1
                            At<u64>(frame, 0x20) = At<u64>(a2, 0x8);  // warm 1
                            At<u64>(frame, 0x28) = v12;  // warm 1
                            u64 v13 = At<u64>(a2, 0x18);  // warm 1
                            At<u64>(frame, 0x30) = v13;  // warm 1
                            u64 m10;  // warm 1
                            if (v12 != 0) {  // warm 1
                                ADD_REF_COUNT(v12);  // warm 1
                                m10 = At<u64>(a2, 0x18);  // warm 1
                            } else {
                                m10 = v13;  // warm 1
                            }
                            At<u32>(frame, 0x38) = 0;  // warm 1
                            u32 m15;  // warm 1
                            if ((s32)(u32)m10 < (s32)1) {  // warm 1
                                m15 = 0x811C9DC5;  // warm 1
                            } else {
                                u64 v16 = At<u64>(At<u8*>(frame, 0x8), 0);  // cold
                                u32 m12;  // cold
                                u64 l1 = 0x811C9DC5;  // cold
                                u64 l2 = m10;  // cold
                                u64 l3 = v16;  // cold
                                for (;;) {  // cold
                                    u32 v17 = At<u8>(l3, 0);  // warm 1
                                    u32 t9 = (u32)l2 - 1;  // warm 1
                                    u32 t11 = ((u32)l1 ^ v17) * 0x1000193u;  // warm 1
                                    if ((u32)l2 != 1) {  // warm 1
                                        l1 = (u64)t11;  // warm 1
                                        l2 = (u64)t9;  // warm 1
                                        l3 = (u64)l3 + 0x1;  // warm 1
                                        continue;  // warm 1
                                    }
                                    m12 = t11;  // warm 1
                                    break;  // warm 1
                                }
                                m15 = m12;  // cold
                            }
                            At<u32>(frame, 0x38) = m15;  // warm 1
                            u64 r3 = FindIdInSlot(At<u64>(r2, 0x8), (u64)m15);  // warm 1
                            DestroyHashedCStr(frame + 0x20);  // warm 1
                            m20 = r3;  // warm 1
                        } else {
                            u64 r5 = Fn_7100AC25D0(At<u64>(r2, 0x8), At<u64>(frame, 0x8));
                            m20 = r5;
                        }
                        if (!((u64)(m20 & 0xFF00000000ull) == 0)) {
                            At<u64>(frame, 0x90) = 0;
                            At<u64>(frame, 0x98) = 0;
                            At<u64>(frame, 0x80) = FloatPair(1.0f, 1.0f);
                            At<u32>(frame, 0xA4) = 0xFFFFFFFF;
                            At<u32>(frame, 0xA0) = 0;
                            At<u8>(frame, 0x90) = 1;
                            u32 v21 = At<u8>(a2, 0x22);
                            At<u32>(frame, 0x7C) = (u32)m20;
                            At<u64>(frame, 0x88) = 0;
                            At<u8>(frame, 0x91) = (u8)v21;
                            At<u8>(frame, 0x94) = (u8)At<u8>(a2, 0x21);
                            Fn_71004EA474(r2, frame + 0x7C, 0.0f, 0.0f);
                            u32 v23 = At<u32>(l0, 0);
                            u32 v24 = self->mUnk18;
                            At<u64>(frame, 0x10) = 0;
                            At<u64>(frame, 0x18) = v5;
                            u32 v25 = At<u32>(G_71018C7298, 0);
                            ADD_REF_COUNT(v5);
                            u32 v26 = At<u32>(G_71018C7274, 0);
                            new (frame + 0x20) Result(Fn_MakeMsg5718A0((u64)v25, (u64)v24, (u64)v23, frame + 0x10, (u64)v26));
                            Fn_7100571878(self, frame + 0x20);
                            Fn_ReleaseRef5718E0(frame + 0x20);
                            ReleaseRefAt((u8*)frame + 0x18);
                        }
                    }
                }
                if ((u64)l0 + 0x4 != t0) {
                    l0 = (u64)((u64)l0 + 0x4);
                    continue;
                }
                break;
            }
            m42 = At<u64>(frame, 0xB0);
        }
        Free(m42);
    }

}
