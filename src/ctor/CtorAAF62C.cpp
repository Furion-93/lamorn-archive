// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"
#include "util/RawMemory.h"

extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
extern u32 G_71018C8F60 __asm__("g_71018C8F60");
u64 GetNoRef() __asm__("Fn_71001CFE90");
Pair2 MakeQuery(void*, u64, u64) __asm__("Fn_71005C4944");
Pair2 QueryEnd(void*) __asm__("Fn_71005C4954") NOCAPTURE;
u64 Fn_FilteredIterator_Next(void*) __asm__("_ZN16FilteredIterator4NextEv") NOCAPTURE;
Pair2 Fn_FindEntry50B01C(void*) __asm__("_Z15FindEntry50B01CP11Query50B01C") NOCAPTURE;
void Fn_FireConnection(void*, u64, u64, void*,
                       void*) __asm__("_Z14FireConnectionP16CEntityComponentP12StateContextP10ConnectionP14ConnectionArgsP10SenderInfo") NOCAPTURE;
void Fn_memcpy(void*, u64, u64) __asm__("memcpy") NOCAPTURE;

struct ObjAAF62C {
    u8 mPad00[0x18];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x144];
    u32 mUnk16C;  // 0x16C
    u8 mPad170[0xC];
    u32 mUnk17C;  // 0x17C
};

struct Arg2_AAF62C {
    u32 mUnk00;  // 0x00
};

void Fn_7100AAF62C(ObjAAF62C* self, u64 a1, Arg2_AAF62C* a2) __asm__("Fn_7100AAF62C");

// 0x7100AAF62C
void Fn_7100AAF62C(ObjAAF62C* self, u64 a1, Arg2_AAF62C* a2) {
    alignas(8) u8 loc8[0x68];
    u64 r0 = GetNoRef();
    if (self->mUnk16C != At<u32>(r0, 0)) {
        u64 r1 = GetNoRef();
        u32 v2 = At<u32>(r1, 0x10);
        u64 v3 = At<u64>(r1, 0);
        u64 v4 = At<u64>(r1, 0x8);
        self->mUnk17C = v2;
        u32 v5 = G_71018C8F60;
        At<u64>(self, 0x16C) = v3;
        At<u64>(self, 0x174) = v4;
        Pair2 p2 = MakeQuery(self, (u64)v5, 0xA62A133D);
        u64 r2 = p2.x;
        u64 y2 = p2.y;
        At<u64>(loc8, 0x58) = r2;
        At<u64>(loc8, 0x60) = y2;
        Pair2 p3 = Fn_FindEntry50B01C(loc8 + 0x58);
        u64 r3 = p3.x;
        u64 y3 = p3.y;
        At<u64>(loc8, 0x48) = r3;
        At<u64>(loc8, 0x50) = y3;
        Pair2 p4 = QueryEnd(loc8 + 0x58);
        u64 y4 = p4.y;
        if (y3 != y4) {
            u64 v6 = (u64)Got_7101822E08;
            u64 l0 = y3;
            for (;;) {
                u64 v7 = At<u64>(l0, 0x20);
                u32 v8 = a2->mUnk00;
                if (At<u32>(v7, 0x8) == v8) {
                    At<u64>(loc8, 0x38) = 0;  // warm 10
                    At<u64>(loc8, 0x40) = v6;  // warm 10
                    ADD_REF_COUNT(v6);  // warm 10
                    u64 v10 = self->mUnk20;  // warm 10
                    u32 v11 = self->mUnk18;  // warm 10
                    At<u8>(loc8, 0x34) = 1;  // warm 10
                    At<u32>(loc8, 0) = v11;  // warm 10
                    Fn_memcpy(loc8 + 0x4, At<u64>(v10, 0x38), 0x30);  // warm 10
                    Fn_FireConnection(self, a1, l0, loc8 + 0x38, loc8);  // warm 10
                    ReleaseRefAt((u8*)loc8 + 0x40);  // warm 10
                }
                Fn_FilteredIterator_Next(loc8 + 0x48);
                u64 v17 = At<u64>(loc8, 0x50);
                if (v17 == y4) {
                    break;
                }
                l0 = v17;
            }
        }
    }
}
