// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Elem10 {
    u8 mData[0x10];
};

struct Floats4f {
    f32 f0, f1, f2, f3;
};

Floats4f LinkChainNode_Collect(u64, void*, void*) __asm__("_ZNK13LinkChainNode7CollectEP11ObjectTablePi");

struct ObjC376C {
    u8 mPad00[0x8];
    u32 mUnk08;  // 0x08
};

void InitC376C(ObjC376C* self, u8* a1, u8* a2);

// 0x71000C376C
void InitC376C(ObjC376C* self, u8* a1, u8* a2) {
    alignas(4) u8 loc4[0x1C];
    u32 field08 = self->mUnk08;
    if (field08 + 1 != 0) {
        u8* slot = (u8*)((u64)&((Elem10*)(a1 + 0x570160))[((u64)(field08 & 0x1FFFF))]);
        u64 entity = At<u64>(slot, 0);
        if (entity != 0) {
            if (At<u32>(entity, 0x18) == field08) {
                u32 flags = (u32)((At<u8>(entity, 0x1C)) & 6);
                if (flags == 2) {
                    u32 type = ((u32 (*)(u64))(At<u64>(At<u8*>(entity, 0), 0x10)))(entity);
                    if (type == 0x5453C979) {
                        At<u32>(loc4, 0) = 0;
                        LinkChainNode_Collect(entity, a1, loc4 + 0);
                        if (At<u32>(loc4, 0) != 0) {
                            u64 last = 0;  // count 400
                            u64 item = (u64)(loc4 + 4);  // count 400
                            for (;;) {  // count 400
                                u32 handle = At<u32>(item, 0);
                                u64 kept;
                                if (handle + 1 == 0) {
                                    kept = last;
                                } else {
                                    u64 index = handle & 0x1FFFF;
                                    u8* slot2 = (u8*)((u64)&((Elem10*)(a1 + 0x570160))[index]);
                                    u64 other = At<u64>(slot2, 0);
                                    u64 kept2;
                                    if (other == 0) {
                                        kept2 = last;
                                    } else {
                                        u32 owner = At<u32>(other, 0x18);
                                        u64 kept3;
                                        if (owner != handle) {
                                            kept3 = last;
                                        } else {
                                            u32 flags2 = (u32)((At<u8>(other, 0x1C)) & 6);
                                            u64 kept4;
                                            if (flags2 != 2) {
                                                kept4 = last;
                                            } else {
                                                u64 method = (u64)VtableEntry(other, 0x10);
                                                u32 kind = ((u32 (*)(u64))method)(other);
                                                u64 none = 0;
                                                if (kind == 0x5453C979) {
                                                    u64 used = (u64)(s32)At<u32>(a2, 0);
                                                    u8* target = (u8*)((u64)((u64)a2 + (used << 3)));
                                                    At<u64>(target, 8) = At<u64>(other, 0x38);
                                                    u32 grown = (u32)(At<u32>(a2, 0) + 1);
                                                    At<u32>(a2, 0) = grown;
                                                }
                                                kept4 = none;
                                            }
                                            kept3 = kept4;
                                        }
                                        kept2 = kept3;
                                    }
                                    kept = kept2;
                                }
                                u64 total = (u64)(s32)At<u32>(loc4, 0);
                                u8* end = (u8*)((u64)((u64)(loc4 + 4) + (total << 2)));
                                if ((u8*)(item + 4) == end) {
                                    break;
                                }
                                last = kept;
                                item = item + 4;
                                asm volatile("" : "+r"(item));
                            }
                        }
                    }
                }
            }
        }
    }
}
