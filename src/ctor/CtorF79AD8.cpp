// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct ObjF79AD8 {
    void* mUnk00;  // 0x00
    void* mUnk08;  // 0x08
    u8 mPad10[0x1C];
    u32 mUnk2C;  // 0x2C
    void* mUnk30;  // 0x30
    u8 mPad38[0x38];
    void* mUnk70;  // 0x70
    u8 mPad78[0x38];
    void* mUnkB0;  // 0xB0
    u8 mPadB8[0x38];
    void* mUnkF0;  // 0xF0
    u8 mPadF8[0x38];
    void* mUnk130;  // 0x130
    u8 mPad138[0x38];
    void* mUnk170;  // 0x170
    u8 mPad178[0x38];
    void* mUnk1B0;  // 0x1B0
    u8 mPad1B8[0x38];
    void* mUnk1F0;  // 0x1F0
    u8 mPad1F8[0x38];
    void* mUnk230;  // 0x230
    u8 mPad238[0x38];
    void* mUnk270;  // 0x270
    u8 mPad278[0x38];
    void* mUnk2B0;  // 0x2B0
    u8 mPad2B8[0x38];
    void* mUnk2F0;  // 0x2F0
    u8 mPad2F8[0x38];
    void* mUnk330;  // 0x330
    u8 mPad338[0x38];
    void* mUnk370;  // 0x370
    u8 mPad378[0x38];
    void* mUnk3B0;  // 0x3B0
    u8 mPad3B8[0x38];
    void* mUnk3F0;  // 0x3F0
    u8 mPad3F8[0x38];
    void* mUnk430;  // 0x430
    u8 mPad438[0x38];
    void* mUnk470;  // 0x470
    u8 mPad478[0x38];
    void* mUnk4B0;  // 0x4B0
    u8 mPad4B8[0x38];
    void* mUnk4F0;  // 0x4F0
    u8 mPad4F8[0x38];
    void* mUnk530;  // 0x530
    u8 mPad538[0x38];
    void* mUnk570;  // 0x570
    u8 mPad578[0x38];
    void* mUnk5B0;  // 0x5B0
    u8 mPad5B8[0x38];
    void* mUnk5F0;  // 0x5F0
    u8 mPad5F8[0x38];
    void* mUnk630;  // 0x630
    u8 mPad638[0x38];
    void* mUnk670;  // 0x670
    u8 mPad678[0x38];
    void* mUnk6B0;  // 0x6B0
    u8 mPad6B8[0x38];
    void* mUnk6F0;  // 0x6F0
    u8 mPad6F8[0x38];
    void* mUnk730;  // 0x730
    u8 mPad738[0x38];
    void* mUnk770;  // 0x770
    u8 mPad778[0x38];
    void* mUnk7B0;  // 0x7B0
    u8 mPad7B8[0x38];
    void* mUnk7F0;  // 0x7F0
    u8 mPad7F8[0x38];
    void* mUnk830;  // 0x830
    u8 mPad838[0x38];
    void* mUnk870;  // 0x870
    u8 mPad878[0x38];
    void* mUnk8B0;  // 0x8B0
    u8 mPad8B8[0x38];
    void* mUnk8F0;  // 0x8F0
    u8 mPad8F8[0x38];
    void* mUnk930;  // 0x930
    u8 mPad938[0x38];
    void* mUnk970;  // 0x970
    u8 mPad978[0x38];
    void* mUnk9B0;  // 0x9B0
    u8 mPad9B8[0x38];
    void* mUnk9F0;  // 0x9F0
    u8 mPad9F8[0x38];
    void* mUnkA30;  // 0xA30
    u8 mPadA38[0x38];
    void* mUnkA70;  // 0xA70
    u8 mPadA78[0x38];
    void* mUnkAB0;  // 0xAB0
    u8 mPadAB8[0x38];
    void* mUnkAF0;  // 0xAF0
    u8 mPadAF8[0x38];
    void* mUnkB30;  // 0xB30
    u8 mPadB38[0x38];
    void* mUnkB70;  // 0xB70
    u8 mPadB78[0x38];
    void* mUnkBB0;  // 0xBB0
    u8 mPadBB8[0x38];
    void* mUnkBF0;  // 0xBF0
    u8 mPadBF8[0x38];
    void* mUnkC30;  // 0xC30
    u8 mPadC38[0x38];
    void* mUnkC70;  // 0xC70
    u8 mPadC78[0x38];
    void* mUnkCB0;  // 0xCB0
    u8 mPadCB8[0x38];
    void* mUnkCF0;  // 0xCF0
    u8 mPadCF8[0x38];
    void* mUnkD30;  // 0xD30
    u8 mPadD38[0x38];
    void* mUnkD70;  // 0xD70
    u8 mPadD78[0x38];
    void* mUnkDB0;  // 0xDB0
    u8 mPadDB8[0x38];
    void* mUnkDF0;  // 0xDF0
    u8 mPadDF8[0x38];
    void* mUnkE30;  // 0xE30
    u8 mPadE38[0x38];
    void* mUnkE70;  // 0xE70
    u8 mPadE78[0x38];
    void* mUnkEB0;  // 0xEB0
    u8 mPadEB8[0x38];
    void* mUnkEF0;  // 0xEF0
    u8 mPadEF8[0x38];
    void* mUnkF30;  // 0xF30
    u8 mPadF38[0x38];
    void* mUnkF70;  // 0xF70
    u8 mPadF78[0x38];
    void* mUnkFB0;  // 0xFB0
    u8 mPadFB8[0x38];
    u64 mUnkFF0;  // 0xFF0
};

void InitF79AD8(ObjF79AD8* self);

// 0x7100F79AD8
void InitF79AD8(ObjF79AD8* self) {
    self->mUnkFF0 = 0x0;
    self->mUnkF0 = (u8*)self + 0x130;
    self->mUnk130 = (u8*)self + 0x170;
    self->mUnk170 = (u8*)self + 0x1B0;
    At<u64>(self, 0x14) = 0x0;
    self->mUnkB0 = (u8*)self + 0xF0;
    self->mUnk1B0 = (u8*)self + 0x1F0;
    self->mUnk70 = (u8*)self + 0xB0;
    self->mUnk1F0 = (u8*)self + 0x230;
    self->mUnk30 = (u8*)self + 0x70;
    self->mUnk230 = (u8*)self + 0x270;
    self->mUnk270 = (u8*)self + 0x2B0;
    At<u64>(self, 0x1C) = 0x0;
    self->mUnk2B0 = (u8*)self + 0x2F0;
    At<u64>(self, 0x24) = 0x0;
    self->mUnk2F0 = (u8*)self + 0x330;
    self->mUnk2C = 0x0;
    self->mUnk330 = (u8*)self + 0x370;
    self->mUnk370 = (u8*)self + 0x3B0;
    self->mUnk3B0 = (u8*)self + 0x3F0;
    self->mUnk3F0 = (u8*)self + 0x430;
    self->mUnk430 = (u8*)self + 0x470;
    self->mUnk470 = (u8*)self + 0x4B0;
    self->mUnk4B0 = (u8*)self + 0x4F0;
    self->mUnk4F0 = (u8*)self + 0x530;
    self->mUnk530 = (u8*)self + 0x570;
    self->mUnk570 = (u8*)self + 0x5B0;
    self->mUnk5B0 = (u8*)self + 0x5F0;
    self->mUnk5F0 = (u8*)self + 0x630;
    self->mUnk630 = (u8*)self + 0x670;
    self->mUnk670 = (u8*)self + 0x6B0;
    self->mUnk6B0 = (u8*)self + 0x6F0;
    self->mUnk6F0 = (u8*)self + 0x730;
    self->mUnk730 = (u8*)self + 0x770;
    self->mUnk770 = (u8*)self + 0x7B0;
    self->mUnk7B0 = (u8*)self + 0x7F0;
    self->mUnk7F0 = (u8*)self + 0x830;
    self->mUnk830 = (u8*)self + 0x870;
    self->mUnk870 = (u8*)self + 0x8B0;
    self->mUnk8B0 = (u8*)self + 0x8F0;
    self->mUnk8F0 = (u8*)self + 0x930;
    self->mUnk930 = (u8*)self + 0x970;
    self->mUnk970 = (u8*)self + 0x9B0;
    self->mUnk9B0 = (u8*)self + 0x9F0;
    self->mUnk9F0 = (u8*)self + 0xA30;
    self->mUnkA30 = (u8*)self + 0xA70;
    self->mUnkA70 = (u8*)self + 0xAB0;
    self->mUnkAB0 = (u8*)self + 0xAF0;
    self->mUnkAF0 = (u8*)self + 0xB30;
    self->mUnkB30 = (u8*)self + 0xB70;
    self->mUnkB70 = (u8*)self + 0xBB0;
    self->mUnkBB0 = (u8*)self + 0xBF0;
    self->mUnkBF0 = (u8*)self + 0xC30;
    self->mUnkC30 = (u8*)self + 0xC70;
    self->mUnkC70 = (u8*)self + 0xCB0;
    self->mUnkCB0 = (u8*)self + 0xCF0;
    self->mUnkCF0 = (u8*)self + 0xD30;
    self->mUnkD30 = (u8*)self + 0xD70;
    self->mUnkD70 = (u8*)self + 0xDB0;
    self->mUnkDB0 = (u8*)self + 0xDF0;
    self->mUnkDF0 = (u8*)self + 0xE30;
    self->mUnkE30 = (u8*)self + 0xE70;
    self->mUnkE70 = (u8*)self + 0xEB0;
    self->mUnkEB0 = (u8*)self + 0xEF0;
    self->mUnkEF0 = (u8*)self + 0xF30;
    self->mUnkF30 = (u8*)self + 0xF70;
    self->mUnkF70 = (u8*)self + 0xFB0;
    self->mUnkFB0 = (u8*)self + 0xFF0;
    self->mUnk00 = (u8*)self + 0x30;
    self->mUnk08 = (u8*)self + 0x30;
}
