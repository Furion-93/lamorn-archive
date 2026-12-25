// Sets up a weighted reference (Weighted8E39B8::Init with a copy of the reference) plus a callback on
// itself and a cleared table. Names are guesses.
#include "main/Module.h"
#include "util/SharedPtr.h"

struct Weighted8E39B8;
void InitWeighted8E390C(Weighted8E39B8* self, const TSharedPtr<void>* ref, f32 weight) __asm__("_ZN14Weighted8E39B84InitEPK10TSharedPtrIvEf");  // 0x71008E39B8
void OnEvent8E390C(void* self, void* arg, const u8* event) __asm__("Fn_71001946EC");  // 0x71001946EC

struct Tracker8E390C {
    u8 _00[0x48];
    void* mCallbackSelf;                       // 0x48
    void (*mCallback)(void*, void*, const u8*);  // 0x50
    u64 m58;
    u64 m60;
    u32 m68;
    u8 m6C;
    u8 _6D[3];
    u8 mTable[0x90];  // 0x70

    void Init(const TSharedPtr<void>* ref, f32 weight);  // 0x71008E390C
};

// m: the two memset argument moves are swapped
// 0x71008E390C
void Tracker8E390C::Init(const TSharedPtr<void>* ref, f32 weight) {
    {
        TSharedPtr<void> copy(*ref);
        InitWeighted8E390C((Weighted8E39B8*)this, &copy, weight);
    }
    m6C = 0;
    mCallbackSelf = this;
    mCallback = OnEvent8E390C;
    m58 = 0;
    m60 = 0;
    m68 = 8;
    FillBytes(mTable, 0, sizeof(mTable));
}
