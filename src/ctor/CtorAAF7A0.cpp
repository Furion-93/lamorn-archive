// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"
#include "util/RawMemory.h"

extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
extern u32 G_71018C8F5C __asm__("g_71018C8F5C");
Pair2 MakeQuery(void*, u64, u64) __asm__("Fn_71005C4944");
Pair2 QueryEnd(void*) __asm__("Fn_71005C4954");
u64 FilteredIterator_Next(void*) __asm__("_ZN16FilteredIterator4NextEv");
Pair2 FindEntry50B01C(void*) __asm__("_Z15FindEntry50B01CP11Query50B01C");
void FireConnection(void*, u64, u64, void*,
                    void*) __asm__("_Z14FireConnectionP16CEntityComponentP12StateContextP10ConnectionP14ConnectionArgsP10SenderInfo");
void RawMemcpy(void*, u64, u64) __asm__("memcpy");

struct ObjAAF7A0 {
    u8 mPad00[0x18];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x144];
    u32 mUnk16C;  // 0x16C
    u8 mPad170[0xC];
    u32 mUnk17C;  // 0x17C
};

struct Arg2_AAF7A0 {
    u32 mUnk00;  // 0x00
    u8 mPad04[0x4];
    u64 mUnk08;  // 0x08
    u32 mUnk10;  // 0x10
};

void Fn_7100AAF7A0(ObjAAF7A0* self, u64 a1, Arg2_AAF7A0* a2) __asm__("Fn_7100AAF7A0");

// 0x7100AAF7A0
void Fn_7100AAF7A0(ObjAAF7A0* self, u64 a1, Arg2_AAF7A0* a2) {
    alignas(8) u8 loc8[0xB8];
    u32 v0 = self->mUnk16C;
    u32 v1 = a2->mUnk00;
    if (v0 != v1) {
        u64 v2 = At<u64>(a2, 0);
        u64 v3 = a2->mUnk08;
        self->mUnk17C = a2->mUnk10;
        At<u64>(self, 0x16C) = v2;
        At<u64>(self, 0x174) = v3;
        Pair2 p0 = MakeQuery(self, (u64)G_71018C8F5C, 0xA62A133D);
        At<u64>(loc8, 0x58) = p0.x;
        At<u64>(loc8, 0x60) = p0.y;
        Pair2 p1 = FindEntry50B01C(loc8 + 0x58);
        u64 y1 = p1.y;
        At<u64>(loc8, 0x48) = p1.x;
        At<u64>(loc8, 0x50) = y1;
        Pair2 p2 = QueryEnd(loc8 + 0x58);
        u64 y2 = p2.y;
        if (y1 != y2) {
            u64 v6 = (u64)Got_7101822E08;
            u64 l0 = y1;
            for (;;) {
                u8* v7 = At<u8*>(l0, 0x20);
                u32 v8 = a2->mUnk00;
                if (At<u32>(v7, 0x8) == v8) {
                    At<u64>(loc8, 0x38) = 0;  // warm 10
                    At<u64>(loc8, 0x40) = v6;  // warm 10
                    ADD_REF_COUNT(v6);  // warm 10
                    u8* v10 = (u8*)self->mUnk20;  // warm 10
                    u32 v11 = self->mUnk18;  // warm 10
                    At<u8>(loc8, 0x34) = 1;  // warm 10
                    At<u32>(loc8, 0) = v11;  // warm 10
                    RawMemcpy(loc8 + 0x4, At<u64>(v10, 0x38), 0x30);  // warm 10
                    FireConnection(self, a1, l0, loc8 + 0x38, loc8);  // warm 10
                    ReleaseRefAt((u8*)loc8 + 0x40);  // warm 10
                }
                FilteredIterator_Next(loc8 + 0x48);
                u64 v17 = At<u64>(loc8, 0x50);
                if (v17 == y2) {
                    break;
                }
                l0 = v17;
            }
        }
    }
}
