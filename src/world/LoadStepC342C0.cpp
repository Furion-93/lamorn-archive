// One time-limited step of a loader with three states: state 0 runs Init2DE144 once for every record of the
// source (+0x30, count at +0x80; the index is kept at +0x110 so a step can stop when the budget is spent and the
// next one goes on), with the loader as the sender, a scratch list with 0xC0 inline entries and
// an index array sized from +0x40; state 1 runs Spawn once when the source's flag +0xA6 is set; state 2
// is done. Returns whether it is done. Names are guesses.
// M: 181 differences (the time check's exit block is laid out first, a1 / self and other registers are swapped).
// Generated equiv EQUAL 91 %, 0 different; synth states (tools/synth/LoadStepC342C0.py, --real --no-step-in)
// REAL-EQUAL 65 %; breaks: a wrong state DIFFERENT, missing clears of the scratch list / index count and a
// wrong flag of the place only weak (stack arguments of the stubbed Init2DE144).
#include "game/SenderInfo.h"
#include "main/TickInfo.h"
#include "memory/Alloc.h"
#include "nn/os.h"
#include "util/Bytes.h"
#include "util/ResizeArray.h"
#include "util/SpillArray.h"
#include "world/Entity.h"

// StepLoader::mState
enum : u32 { kBuilds = 0, kSpawns = 1, kDone = 2 };

[[gnu::always_inline]] inline f32 Elapsed(s64 start) {
    s64 now = nn::os::GetSystemTick().value;
    return gTickToSeconds * (f32)(now - start);
}

struct Source {
    u8 _00[0x80];
    s32 mCount;  // 0x80
    u8 _84[0x19];
    u8 m9D;      // 0x9D
    u8 _9E[8];
    u8 mA6;      // 0xA6
    u8 _A7[4];
    u8 mAB;      // 0xAB
};

// list with inline entries that moves to the heap when they run out
struct Scratch : SpillArray<u32, 0xC0, ResizeArray<u32>> {
    Scratch() { Init(); }
    // profile: _ZN7ScratchD2Ev
    ~Scratch() {
        if (mHeap.mData)
            HeapFree(mHeap.mData);  // cold
    }
    void Clear() {
        mHeap.mCount = 0;
        mCount = 0;
        mInlineCount = 0;
    }
};

struct Indices : ResizeArray<u32> {
    Indices() : ResizeArray<u32>{0, 0, nullptr} {}
    // profile: _ZN7IndicesD2Ev
    ~Indices() {
        if (mData)
            HeapFree(mData);  // cold
    }
};

// freed with the global Free
struct OutList {
    u64 m00;
    void* mData;
    OutList() : m00(0), mData(nullptr) {}
    ~OutList() { Free(mData); }
};

struct StepLoader {
    u8 _00[0x18];
    u32 mHandle;      // 0x18
    u8 _1C[4];
    Entity* mEntity;  // 0x20
    u8 _28[8];
    Source* mSource;  // 0x30
    u8 _38[8];
    s32 m40;          // 0x40
    u8 _44[0xC];
    u8 m50[0xBC];     // 0x50
    u32 mState;       // 0x10C
    s32 mIndex;       // 0x110
};

void ReserveHandles(void* set, s64 n) __asm__("Fn_710026E1E0");
void Init2DE144C342C0(StepLoader* self, void* world, s32* unk40, Scratch* scratch, SenderInfo* sender,
                      Indices* indices, u64 flags) __asm__("_Z10Init2DE144P9Obj2DE144mmmPhmm");
// Spawn in world/Spawner.h
u32 Spawn(StepLoader* self, void* world, SenderInfo* sender, OutList* out, s32 unk) __asm__("Fn_71002DD480");

bool LoadStep(StepLoader* self, void* world, f32 budget) __asm__("_Z14LoadStepC342C0P9ObjC342C0Pvf");

// 0x7100C342C0
bool LoadStep(StepLoader* self, void* world, f32 budget) {
    s64 start = nn::os::GetSystemTick().value;
    f32 elapsed = Elapsed(start);
    u32 state = self->mState;
    while (elapsed < budget && state != kDone) {
        switch (state) {
        case kBuilds: {
            Source* src = self->mSource;
            if (src->m9D && src->mAB) {
                ReserveHandles(self->m50, src->mCount);
                SenderInfo sender;
                FillSender(sender, self->mHandle, &self->mEntity->mPlace->mToWorld);
                Scratch scratch;
                Indices indices;
                if (s32 n = self->m40) {
                    indices.mData = (u32*)AllocArray((s64)n * sizeof(u32));  // cold
                    indices.mCapacity = n;  // cold
                }
                while (self->mIndex < self->mSource->mCount) {
                    if (!(Elapsed(start) < budget))
                        break;
                    Init2DE144C342C0(self, world, &self->m40, &scratch, &sender, &indices, 0);
                    scratch.Clear();
                    indices.mCount = 0;
                    self->mIndex++;
                }
            } else {
                self->mIndex = src->mCount;  // cold
            }
            if (self->mIndex >= self->mSource->mCount)
                self->mState++;
            break;
        }
        case kSpawns:  // warm 10
            if (self->mSource->mA6) {  // warm 10
                SenderInfo sender;  // cold
                FillSender(sender, self->mEntity->mHandle, &self->mEntity->mPlace->mToWorld);  // cold
                OutList out;  // cold
                Spawn(self, world, &sender, &out, -1);  // cold
            }  // cold
            self->mState++;  // warm 10
            break;  // warm 10
        default:
            self->mState = kDone;  // cold
        }
        elapsed = Elapsed(start);
        state = self->mState;
    }
    return state == kDone;
}
