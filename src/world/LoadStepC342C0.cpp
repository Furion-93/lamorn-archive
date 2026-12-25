// One time-limited step of a loader with three states: state 0 runs Init2DE144 once for every record of the
// source (+0x30, count at +0x80; the index is kept at +0x110 so a step can stop when the budget is spent and the
// next one goes on), with a description built from +0x18 / +0x20, a scratch list with 0xC0 inline entries and
// an index array sized from +0x40; state 1 runs Fn_71002DD480 once when the source's flag +0xA6 is set; state 2
// is done. Returns whether it is done. Names are guesses.
// M: 181 differences (the time check's exit block is laid out first, a1 / self and other registers are swapped).
// Generated equiv EQUAL 91 %, 0 different; synth states (tools/synth/LoadStepC342C0.py, --real --no-step-in)
// REAL-EQUAL 65 %; breaks: a wrong state DIFFERENT, missing clears of the scratch list / index count and a
// wrong description flag only weak (stack arguments of the stubbed Init2DE144).
#include "util/ResizeArray.h"

namespace nn::os {
s64 GetSystemTick();
}

extern f32 gTickToSecondsC342C0 __asm__("g_710182A050");  // 0x710182A050

void CopyBytesC342C0(void* dst, const void* src, size_t size) __asm__("memcpy");

[[gnu::always_inline]] inline f32 ElapsedC342C0(s64 start) {
    s64 now = nn::os::GetSystemTick();
    return gTickToSecondsC342C0 * (f32)(now - start);
}

struct SourceC342C0 {
    u8 _00[0x80];
    s32 mCount;  // 0x80
    u8 _84[0x19];
    u8 m9D;      // 0x9D
    u8 _9E[8];
    u8 mA6;      // 0xA6
    u8 _A7[4];
    u8 mAB;      // 0xAB
};

struct DescSourceC342C0 {
    u8 _00[0x18];
    u32 m18;     // 0x18
    u8 _1C[0x1C];
    u8* m38;     // 0x38
};

struct DescC342C0 {
    u32 m00;      // 0x00
    u8 m04[0x30]; // 0x04
    u8 m34;       // 0x34
};

// list with inline entries that moves to the heap when they run out
struct ScratchC342C0 {
    s32 mCount;            // 0x000
    u8 mOnHeap;            // 0x004
    s32 mInlineCount;      // 0x008
    u32 mInline[0xC0];     // 0x00C
    ResizeArray<u32> mHeap;  // 0x310
    u32* mData;            // 0x320

    ScratchC342C0() : mCount(0), mOnHeap(0), mInlineCount(0), mHeap{0, 0, nullptr}, mData(mInline) {}
    // profile: _ZN13ScratchC342C0D2Ev
    ~ScratchC342C0() {
        if (mHeap.mData)
            HeapFree(mHeap.mData);  // cold
    }
    void Clear() {
        mHeap.mCount = 0;
        mCount = 0;
        mInlineCount = 0;
    }
};

struct IndicesC342C0 : ResizeArray<u32> {
    IndicesC342C0() : ResizeArray<u32>{0, 0, nullptr} {}
    // profile: _ZN13IndicesC342C0D2Ev
    ~IndicesC342C0() {
        if (mData)
            HeapFree(mData);  // cold
    }
};

// freed with the global Free
struct OutListC342C0 {
    u64 m00;
    void* mData;
    OutListC342C0() : m00(0), mData(nullptr) {}
    ~OutListC342C0() { Free(mData); }
};

struct ObjC342C0 {
    u8 _00[0x18];
    u32 m18;                 // 0x18
    u8 _1C[4];
    DescSourceC342C0* m20;   // 0x20
    u8 _28[8];
    SourceC342C0* mSource;   // 0x30
    u8 _38[8];
    s32 m40;                 // 0x40
    u8 _44[0xC];
    u8 m50[0xBC];            // 0x50
    u32 mState;              // 0x10C
    s32 mIndex;              // 0x110
};

void ReserveSetC342C0(void* set, s64 n) __asm__("Fn_710026E1E0");
void Init2DE144C342C0(ObjC342C0* self, void* a1, s32* a2, ScratchC342C0* scratch, DescC342C0* desc,
                      IndicesC342C0* indices, u64 a6) __asm__("_Z10Init2DE144P9Obj2DE144mmmPhmm");
u32 Fn_71002DD480C342C0(ObjC342C0* self, void* a1, DescC342C0* desc, OutListC342C0* out, s32 a4)
    __asm__("Fn_71002DD480");

bool LoadStepC342C0(ObjC342C0* self, void* a1, f32 budget);

// 0x7100C342C0
bool LoadStepC342C0(ObjC342C0* self, void* a1, f32 budget) {
    s64 start = nn::os::GetSystemTick();
    f32 elapsed = ElapsedC342C0(start);
    u32 state = self->mState;
    while (elapsed < budget) {
        switch (state) {
        case 2:
            goto done;
        case 0: {
            SourceC342C0* src = self->mSource;
            if (src->m9D && src->mAB) {
                ReserveSetC342C0(self->m50, src->mCount);
                DescC342C0 desc;
                desc.m00 = self->m18;
                CopyBytesC342C0(desc.m04, self->m20->m38, 0x30);
                desc.m34 = 1;
                ScratchC342C0 scratch;
                IndicesC342C0 indices;
                if (s32 n = self->m40) {
                    indices.mData = (u32*)AllocTagged((s64)n * sizeof(u32), 2, 1, 8, "NA(0)", "uint8");  // cold
                    indices.mCapacity = n;  // cold
                }
                while (self->mIndex < self->mSource->mCount) {
                    if (!(ElapsedC342C0(start) < budget))
                        break;
                    Init2DE144C342C0(self, a1, &self->m40, &scratch, &desc, &indices, 0);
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
        case 1:  // warm 10
            if (self->mSource->mA6) {  // warm 10
                DescC342C0 desc;  // cold
                desc.m00 = self->m20->m18;  // cold
                CopyBytesC342C0(desc.m04, self->m20->m38, 0x30);  // cold
                desc.m34 = 1;  // cold
                OutListC342C0 out;  // cold
                Fn_71002DD480C342C0(self, a1, &desc, &out, -1);  // cold
            }  // cold
            self->mState++;  // warm 10
            break;  // warm 10
        default:
            self->mState = 2;  // cold
        }
        elapsed = ElapsedC342C0(start);
        state = self->mState;
    }
done:
    return state == 2;
}
