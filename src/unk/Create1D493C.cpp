// Allocates a block of 0x328 bytes plus one data area per described element and lets the setup at
// 0x71001D4B54 fill it; then gives every element with bit 30 set a pointer into the data area (+0x310,
// one per element) and an init function by its kind (+0x318, 16-byte entries). An element descriptor
// holds bit 30 (has data), the kind in bits 26-28 (0 single, 2 per a0, 4 per a0 * a1) and the value
// type in bits 21-25 (1-5, see ValueSize1D493C). Names are guesses.
#include "types.h"

void* AllocGameMemory(s32 size, u32 flags, s32 unk, s32* outSize);  // 0x71000FB750

void Setup1D4B54(void* block, s32 a0, s32 a1, s32 a2, void* a3, void* a4, s32 a5, s32 a6,
                 const u32* descs, s32 count) __asm__("fn_71001D4B54");  // 0x71001D4B54

struct ObjDDCC84;
struct ObjDDCDA0;
struct ObjDDCCD0;
struct DescDDCCD0;
void InitDDCC84(ObjDDCC84* self, u64 a1, u8* a2, u64 a3);                        // 0x7100DDCC84
void InitDDCDA0(ObjDDCDA0* self, u8* a1, u8* a2, u64 a3);                        // 0x7100DDCDA0
void GatherDDCCD0(ObjDDCCD0* self, u8* a1, const DescDDCCD0* a2, u8* a3);       // 0x7100DDCCD0

struct InitEntry1D493C {
    void* mInit;  // 0x00
    u64 mUnk08;   // 0x08
};

struct Block1D493C {
    u8 unk000[0x310];
    u8* mData[1];               // 0x310, one per element
    InitEntry1D493C mInits[1];  // 0x318, one per element (the arrays overlap past the first element)
};

// bytes of one value of the type in bits 21-25
static inline s32 ValueSize1D493C(u32 desc) {
    switch ((desc >> 21) & 0x1F) {
    case 1:
        return 4;
    case 2:
        return 4;
    case 3:
        return 12;
    case 4:
        return 16;
    case 5:
        return 16;
    default:
        return 0;
    }
}

Block1D493C* Create1D493C(s32 a0, s32 a1, s32 a2, void* a3, void* a4, s32 a5, s32 a6, const u32* descs,
                          s32 count);  // 0x71001D493C

// M: equiv EQUAL (90 %/90 % in 96 inputs); a broken base size is DIFFERENT. No input reaches the kinds 2
// and 4 or the value-size table (uncovered A4-A8, 1C0-1C4, 1F4-214); the table values are read from 0x71013CE560
// 0x71001D493C
Block1D493C* Create1D493C(s32 a0, s32 a1, s32 a2, void* a3, void* a4, s32 a5, s32 a6, const u32* descs,
                          s32 count) {
    s32 sizes[(s64)count];
    s32 total = 0x328;
    for (s32 i = 0; i < count; i++) {
        u32 desc = descs[i];
        if (!(desc & 0x40000000))
            continue;
        u32 kind = (desc >> 26) & 7;
        s32 size;
        if (kind == 4)
            size = a1 * a0 * ValueSize1D493C(desc);
        else if (kind == 0)
            size = ValueSize1D493C(desc);
        else if (kind == 2)
            size = ValueSize1D493C(desc) * a0;
        else
            continue;
        total += size;
        sizes[i] = size;
    }
    Block1D493C* block = (Block1D493C*)AllocGameMemory(total, 0, 0xF, nullptr);
    Setup1D4B54(block, a0, a1, a2, a3, a4, a5, a6, descs, count);
    u8* data = (u8*)block + 0x328;
    for (s32 i = 0; i < count; i++) {
        u32 desc = descs[i];
        if (!(desc & 0x40000000))
            continue;
        block->mData[i] = data;
        data += sizes[i];
        u32 kind = (descs[i] >> 26) & 7;
        void* init;
        if (kind == 4)
            init = (void*)&InitDDCDA0;
        else if (kind == 0)
            init = (void*)&InitDDCC84;
        else if (kind == 2)
            init = (void*)&GatherDDCCD0;
        else
            continue;
        block->mInits[i].mInit = init;
        block->mInits[i].mUnk08 = 0;
    }
    return block;
}
