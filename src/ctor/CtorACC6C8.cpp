// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 kNoParam[] __asm__("g_71013CE3C0");
u64 DestroyHashedCStr(void*) __asm__("Fn_710041D920");
u64 QueueUpdate(void*, void*, u64) __asm__("Fn_71006BAB18");
void Fn_7100ACC834(void*, void*) __asm__("Fn_7100ACC834");
u64 LookupByKind64DB7C(u64, void*, u64) __asm__("_Z18LookupByKind64DB7CPK11Owner64DB7CPK10Item64DB7Ci");
Result MakeHashedCStr6D7B60(u64) __asm__("_Z20MakeHashedCStr6D7B60PKc");
void PruneEntries406FE8(void*) __asm__("_Z18PruneEntries406FE8P15EntryUser406FE8");

struct ObjACC6C8 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u32 mUnk38;  // 0x38
    u32 mUnk3C;  // 0x3C
    u32 mUnk40;  // 0x40
};

u64 InitACC6C8(ObjACC6C8* self, u8* a1);

// 0x7100ACC6C8
u64 InitACC6C8(ObjACC6C8* self, u8* a1) {
    alignas(16) u8 frame[0x20];
    PruneEntries406FE8(self);
    u8* v0 = (u8*)self->mUnk20;
    u64 v1 = At<u64>(v0, 0xF0);
    u64 v2 = (u64)(s32)At<u32>(v0, 0xE8);
    u64 m11;
    if ((u32)v2 == 0) {
        u64 m0;
        if (v1 == (v1 + (v2 << 2))) {
            m0 = (u64)kNoParam;
        } else {
            m0 = At<u64>(v0, 0xB0) + (v1 - v1);
        }
        m11 = m0;
    } else {
        u64 m4;
        u64 l0 = v1;
        u64 l1 = v2 << 2;
        for (;;) {
            u64 t7 = l1 - 4;
            u64 nl0 = (u64)l0 + 0x4;
            if (At<u32>(l0, 0) == 0xBCA078F7u) {
                if (l0 == (v1 + (v2 << 2))) {
                    m4 = (u64)kNoParam;
                    break;
                } else {
                    m4 = At<u64>(v0, 0xB0) + (l0 - v1);
                    break;
                }
            } else {
                if (l1 == 4) {
                    m4 = (u64)kNoParam;
                    break;
                }
                l0 = nl0;
                l1 = t7;
            }
        }
        m11 = m4;
    }
    u32 v6 = At<u32>(m11, 0);
    self->mUnk38 = v6;
    if ((u32)(v6 + 1) == 0) {
        return QueueUpdate((u8*)a1 + 0x38, self, 0);
    } else {
        Fn_7100ACC834(self, a1);
        u8* t9 = (u8*)((u64)((u64)a1 + (((u64)self->mUnk38 & 0x1FFFFull) << 4)));
        u8* t10 = (u8*)((u64)(t9) + 0x570160ull);
        u64 v8 = At<u64>(t10, 0);
        u64 r3 = ((u64 (*)(u64))VtableEntry(v8, 0x10))(v8);
        u64 v13 = At<u64>(At<u8*>(At<u8*>(v8, 0x2E8), 0), 0x8);
        u64 v14 = self->mUnk30;
        u64 v15 = At<u64>(v14, 0x18);
        u64 m17;
        u64 m15;
        if (v15 == 0) {
            m17 = v14;
            m15 = r3;
        } else {
            new (frame) Result(MakeHashedCStr6D7B60(At<u64>(v14, 0x8)));
            u64 r5 = LookupByKind64DB7C(v13, frame, 3);
            self->mUnk40 = (u32)r5;
            u64 r6 = DestroyHashedCStr(frame);
            m17 = self->mUnk30;
            m15 = r6;
        }
        u64 v18 = At<u64>(m17, 0x30);
        u64 m18;
        if (v18 == 0) {
            m18 = m15;
        } else {
            new (frame) Result(MakeHashedCStr6D7B60(At<u64>(m17, 0x20)));
            u64 r8 = LookupByKind64DB7C(v13, frame, 3);
            self->mUnk3C = (u32)r8;
            u64 r9 = DestroyHashedCStr(frame);
            m18 = r9;
        }
        return m18;
    }
}
