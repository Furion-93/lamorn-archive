// Constructor of a stage runner (0x330 bytes; Fn_71005D06E0): takes over the arguments' two optional values
// (+0x40/+0x48, +0x50/+0x58: the second is the definition), sets up two bound callbacks, the definition's
// limits, the 256-bit mask of its listed ids (set twice: the base state and its reset), and three arrays
// reserved for the definition's entries (0x760 bytes each); every entry that is not skipped (+0x759) adds its
// kind (+0x758), its index and a stage object (Init5D0F80). Kind 0/1 marks the runner (+0x1AE); kind 5 opens a
// pair (+0x2E8 = the count so far) or closes it by dropping the entry again. Names are guesses.
// equiv: REAL-EQUAL 69 % / 72 % with tools/synth/Runner5D075C.py (MP4_EQUIV_VOIDRET=0: memcpy's leftover x0,
// the direct caller ignores it; --real --no-step-in --native 0x71005D1638,0x71005D154C); the rest are the
// arrays' grow / copy / free paths, dead for the fresh arrays.
#include "memory/Alloc.h"
#include "util/Heap.h"

extern const u8 gRunnerVt5D075C[] __asm__("g_71017BEDE0");   // 0x71017BEDE0
extern const f32 kIdentity5D075C[12] __asm__("g_71013C0168");  // 0x71013C0168
void Callback761478() __asm__("_Z10Init761478P9Obj761478");  // 0x7100761478
void CallbackEFD668() __asm__("Fn_7100EFD668");                    // 0x7100EFD668

class Stage5D075C {
public:
    virtual void V00();
    virtual void Delete();  // +0x08
};
// an owning pointer (not trivially destructible: returned through x8)
struct StagePtr5D075C {
    Stage5D075C* mPtr;
    ~StagePtr5D075C() {
        if (Stage5D075C* p = mPtr) {
            mPtr = nullptr;  // cold
            p->Delete();  // cold
        }
    }
};
StagePtr5D075C MakeStage5D0F80(const u8* entry) __asm__("_Z10Init5D0F80P9Obj5D0F80m");  // 0x71005D0F80

struct Stages5D075C {
    s32 mCount;
    s32 mCapacity;
    Stage5D075C** mData;
};
struct Bytes5D075C {
    s32 mCount;
    s32 mCapacity;
    u8* mData;
};
struct Ints5D075C {
    s32 mCount;
    s32 mCapacity;
    s32* mData;
};
void ReserveStages5D1638(Stages5D075C* v, s64 capacity) __asm__("_Z10Init5D1638P9Obj5D1638m");          // 0x71005D1638
void ReserveBytes5D154C(Bytes5D075C* v, s64 capacity) __asm__("_Z18ReserveBytesA96F98P13ByteVecA96F98m");  // 0x71005D154C (D)

struct Def5D075C {
    u8 _00[8];
    f32 m08;          // 0x08
    f32 m0C;          // 0x0C
    u8 m10;           // 0x10
    u8 _11[0x128 - 0x11];
    f32 m128;         // 0x128
    f32 m12C;         // 0x12C
    u8 _130[0x158 - 0x130];
    s32 mIdCount;     // 0x158
    u8 _15C[4];
    const u8* mIds;   // 0x160
    s32 m168;         // 0x168
    u8 m16C;          // 0x16C
    u8 _16D[0x180 - 0x16D];
    s32 mEntryCount;  // 0x180
    u8 _184[4];
    u8* mEntries;     // 0x188, 0x760 bytes each
    u64 m190;         // 0x190
    f32 m198;         // 0x198
    f32 m19C;         // 0x19C
    u8 m1A0;          // 0x1A0
};

struct Args5D075C {
    u8 _00[0x18];
    u32 m18;          // 0x18
    u8 _1C[0x3C - 0x1C];
    u8 m3C;           // 0x3C
    u8 _3D[3];
    bool mHasA;       // 0x40
    u8 _41[7];
    void* mA;         // 0x48
    bool mHasDef;     // 0x50
    u8 _51[7];
    Def5D075C* mDef;  // 0x58
};

template <class T>
[[gnu::always_inline]] static inline T& At5D075C(u8* p, s64 off) {
    return *(T*)(p + off);
}

void ConstructRunner5D075C(u8* self, Args5D075C* args) __asm__("Fn_71005D075C");  // 0x71005D075C

// 0x71005D075C
void ConstructRunner5D075C(u8* self, Args5D075C* args) {
    const u64 kMaxPair = 0x7F7FFFFFFF7FFFFFull;  // FLT_MAX twice
    At5D075C<const void*>(self, 0x00) = gRunnerVt5D075C;
    At5D075C<u8>(self, 0x08) = args->mHasA;
    At5D075C<void*>(self, 0x10) = args->mA;
    args->mHasA = false;
    At5D075C<u32>(self, 0x18) = args->m18;
    At5D075C<u8>(self, 0x1C) = 0xD0 | (args->m3C << 3);
    At5D075C<u64>(self, 0x20) = 0;
    At5D075C<u8>(self, 0x28) = args->mHasDef;
    At5D075C<Def5D075C*>(self, 0x30) = args->mDef;
    args->mHasDef = false;
    __builtin_memset(self + 0x40, 0, 0x20);
    At5D075C<u64>(self, 0x60) = 0;
    At5D075C<u8*>(self, 0x68) = self;
    At5D075C<void*>(self, 0x70) = (void*)Callback761478;
    At5D075C<u64>(self, 0x78) = 0;
    __builtin_memset(self + 0x80, 0, 0x28);
    At5D075C<u8*>(self, 0xA8) = self;
    At5D075C<void*>(self, 0xB0) = (void*)CallbackEFD668;
    __builtin_memset(self + 0xB8, 0, 0x10);
    __builtin_memset(self + 0xC5, 0, 8);
    At5D075C<u32>(self, 0xD0) = 0;
    __builtin_memset(self + 0xE8, 0, 0x10);
    At5D075C<u8*>(self, 0xF8) = self + 0xD8;
    At5D075C<u8>(self, 0x118) = 0;
    Def5D075C* def = At5D075C<Def5D075C*>(self, 0x30);
    At5D075C<u8>(self, 0x120) = def->m1A0;
    At5D075C<u64>(self, 0x128) = 0;
    At5D075C<u16>(self, 0x128) = 0xFFFF;
    __builtin_memset(self + 0x130, 0, 0x48);
    At5D075C<u8>(self, 0x171) = 0;
    At5D075C<u8>(self, 0x140) = 0xFF;
    At5D075C<u64>(self, 0x168) = kMaxPair;
    __builtin_memset(self + 0x148, 0, 0x20);
    __builtin_memset(self + 0x178, 0, 0x20);
    At5D075C<u64>(self, 0x198) = def->m190;
    At5D075C<f32>(self, 0x1A0) = def->m198;
    At5D075C<f32>(self, 0x1A4) = def->m19C;
    At5D075C<u16>(self, 0x1A8) = 0;
    At5D075C<u8>(self, 0x1AA) = 0;
    At5D075C<u8>(self, 0x1AB) = def->m10;
    At5D075C<u16>(self, 0x1AC) = 0;
    At5D075C<u8>(self, 0x1AE) = 0;
    At5D075C<u32>(self, 0x1B0) = 0;
    __builtin_memset(self + 0x1B4, 0, 8);
    // the definition's listed ids as a 256-bit mask (the state and its reset copy)
    for (int pass = 0; pass < 2; pass++) {
        u32 mask[8] = {0, 0, 0, 0, 0, 0, 0, 0};
        for (s32 i = 0; i < def->mIdCount; i++) {
            u8 id = def->mIds[i];
            mask[id >> 5] |= 1u << (id & 31);
        }
        u16 flags = (u16)((def->m168 == 0) | (def->m16C << 1));
        if (pass == 0) {
            At5D075C<u64>(self, 0x1C0) = ~0ull;
            At5D075C<u16>(self, 0x1BE) = 0x32;
            __builtin_memcpy(self + 0x1C8, mask, 0x20);
            At5D075C<u16>(self, 0x1BC) = flags;
            At5D075C<f32>(self, 0x1E8) = def->m08;
            At5D075C<f32>(self, 0x1EC) = def->m0C;
            At5D075C<u32>(self, 0x1F0) = 0;
            At5D075C<u64>(self, 0x200) = 0x3F8000003F800000ull;
            At5D075C<u64>(self, 0x208) = 0xFFFFFFFF;
            At5D075C<u64>(self, 0x210) = 0;
            At5D075C<u64>(self, 0x218) = 0xFFFFFFFF;
            At5D075C<u64>(self, 0x220) = 0;
            At5D075C<f32>(self, 0x1F4) = def->m128;
            At5D075C<f32>(self, 0x1F8) = def->m128;
            At5D075C<f32>(self, 0x1FC) = def->m12C;
            __builtin_memset(self + 0x228, 0, 0x34);
            __builtin_memcpy(self + 0x25C, kIdentity5D075C, 0x30);
            __builtin_memset(self + 0x28C, 0, 0xC);
            __builtin_memset(self + 0x2B8, 0, 0x20);
            At5D075C<u64>(self, 0x2D8) = kMaxPair;
            At5D075C<u16>(self, 0x2E0) = 0;
            At5D075C<u8>(self, 0x2E2) = 0;
            __builtin_memset(self + 0x2E8, 0, 0x28);
            At5D075C<u64>(self, 0x310) = kMaxPair;
            At5D075C<u16>(self, 0x318) = 0;
            At5D075C<u8>(self, 0x31A) = 0;
            At5D075C<u8>(self, 0x129) = 0xFF;
        } else {
            __builtin_memcpy(self + 0x1C8, mask, 0x20);
            At5D075C<u16>(self, 0x1BE) = 0x32;
            At5D075C<u32>(self, 0x1C4) = 0xFFFFFFFF;
            At5D075C<f32>(self, 0x1E8) = def->m08;
            At5D075C<f32>(self, 0x1EC) = def->m0C;
            At5D075C<u32>(self, 0x1F0) = 0;
            At5D075C<f32>(self, 0x1F4) = def->m128;
            At5D075C<f32>(self, 0x1F8) = def->m128;
            At5D075C<f32>(self, 0x1FC) = def->m12C;
            At5D075C<u64>(self, 0x200) = 0x3F8000003F800000ull;
            At5D075C<u16>(self, 0x1BC) = flags;
            At5D075C<u32>(self, 0x228) = 0;
            At5D075C<u32>(self, 0x1C0) = At5D075C<u32>(self, 0x18);
            At5D075C<u64>(self, 0x218) = 0xFFFFFFFF;
            At5D075C<u64>(self, 0x220) = 0;
            At5D075C<u64>(self, 0x208) = 0xFFFFFFFF;
            At5D075C<u64>(self, 0x210) = 0;
        }
    }

    Stages5D075C* stages = &At5D075C<Stages5D075C>(self, 0x228);
    Bytes5D075C* kinds = &At5D075C<Bytes5D075C>(self, 0x238);
    Ints5D075C* indices = &At5D075C<Ints5D075C>(self, 0x248);
    s32 n = def->mEntryCount;
    if (n == 0) {
        kinds->mCount = 0;
        indices->mCount = 0;
    } else {
        Stage5D075C** data = (Stage5D075C**)operator new[]((s64)n * 8, "NA(0)", nullptr);
        Stage5D075C** old = stages->mData;
        if (stages->mCount != 0) {
#pragma nounroll
            for (s32 i = 0; i < stages->mCount; i++) {  // warm 1
                data[i] = old[i];  // warm 1
                old[i] = nullptr;  // warm 1
            }
            old = stages->mData;  // warm 1
#pragma nounroll
            for (s32 i = 0; i < stages->mCount; i++) {  // warm 1
                if (Stage5D075C* p = old[i]) {  // warm 1
                    old[i] = nullptr;  // warm 1
                    p->Delete();  // warm 1
                }
            }
            old = stages->mData;  // warm 1
        }
        HeapFree(old);
        stages->mData = data;
        stages->mCapacity = n;
        kinds->mCount = 0;
        if ((u32)n > (u32)kinds->mCapacity) {
            u8* d = (u8*)operator new[]((s64)n, "NA(0)", nullptr);
            u8* o = kinds->mData;
#pragma nounroll
            for (s32 i = 0; i < kinds->mCount; i++)  // warm 1
                d[i] = o[i];  // warm 1
            HeapFree(kinds->mData);
            kinds->mCapacity = n;
            n = stages->mCapacity;
            kinds->mData = d;
        }
        indices->mCount = 0;
        if ((u32)n > (u32)indices->mCapacity) {
            s32* d = (s32*)operator new[]((s64)n * 4, "NA(0)", nullptr);
#pragma nounroll
            for (s32 i = 0; i < indices->mCount; i++)  // warm 1
                d[i] = indices->mData[i];  // warm 1
            HeapFree(indices->mData);
            indices->mData = d;
            indices->mCapacity = n;
        }
    }

    At5D075C<u8>(self, 0x1AE) = 0;
    At5D075C<u32>(self, 0x2E8) = 0;
    for (s64 i = 0; i < At5D075C<Def5D075C*>(self, 0x30)->mEntryCount; i++) {
        u8* e = At5D075C<Def5D075C*>(self, 0x30)->mEntries + i * 0x760;
        if (e[0x759])
            continue;
        if (kinds->mCount >= kinds->mCapacity)
            ReserveBytes5D154C(kinds, kinds->mCapacity ? kinds->mCapacity * 2 : 4);  // warm 1
        kinds->mData[kinds->mCount++] = e[0x758];
        if (indices->mCount >= indices->mCapacity) {
            s32 cap = indices->mCapacity ? indices->mCapacity * 2 : 4;  // warm 1
            if (indices->mCapacity < cap) {  // warm 1
                s32* d = (s32*)operator new[]((s64)cap * 4, "NA(0)", nullptr);  // warm 1
#pragma nounroll
                for (s32 k = 0; k < indices->mCount; k++)  // warm 1
                    d[k] = indices->mData[k];  // warm 1
                HeapFree(indices->mData);  // warm 1
                indices->mData = d;  // warm 1
                indices->mCapacity = cap;  // warm 1
            }
        }
        indices->mData[indices->mCount++] = (s32)i;
        {
            StagePtr5D075C stage = MakeStage5D0F80(e);
            if (stages->mCount >= stages->mCapacity)
                ReserveStages5D1638(stages, stages->mCapacity ? stages->mCapacity * 2 : 4);  // warm 1
            stages->mData[stages->mCount++] = stage.mPtr;
            stage.mPtr = nullptr;
        }
        u8 kind = e[0x758];
        if (kind < 2) {
            At5D075C<u8>(self, 0x1AE) = 1;
        } else if (kind == 5) {
            if (At5D075C<u32>(self, 0x2E8) == 0) {
                At5D075C<u32>(self, 0x2E8) = kinds->mCount;
            } else {
                kinds->mCount--;
                Stage5D075C*& last = stages->mData[stages->mCount - 1];
                if (Stage5D075C* p = last) {
                    last = nullptr;
                    p->Delete();
                }
                stages->mCount--;
                indices->mCount--;
            }
        }
    }
}
