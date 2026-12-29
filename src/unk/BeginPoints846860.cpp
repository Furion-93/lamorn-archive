// Fills an OptionalRecordBuilder from a constant table of 61 points (one Begin per point, each
// passed as a copy). Four copies with their own tables. Names are guesses.
#include "unk/OptionalRecord.h"

// layout in src/unk/OptionalRecordBuilder.cpp
struct OptionalRecordBuilder {
    void Begin(const optrec::Vec3f& value);  // 0x7100159B34
};

extern const optrec::Vec3f kPointsRightTop[61] __asm__("g_71013C5874");  // 0x71013C5874
extern const optrec::Vec3f kPointsRightBottom[61] __asm__("g_71013C6E78");  // 0x71013C6E78
extern const optrec::Vec3f kPointsLeftBottom[61] __asm__("g_71013C847C");  // 0x71013C847C
extern const optrec::Vec3f kPointsLeftTop[61] __asm__("g_71013C9A80");  // 0x71013C9A80

template <const optrec::Vec3f* Table>
[[gnu::always_inline]] inline void BeginPoints(OptionalRecordBuilder* builder) {
    for (s32 i = 0; i < 61; i++) {
        optrec::Vec3f point = {Table[i].x, Table[i].y, Table[i].z};
        builder->Begin(point);
    }
}

void BeginPoints846860(OptionalRecordBuilder* builder);  // 0x7100846860
void BeginPoints846D70(OptionalRecordBuilder* builder);  // 0x7100846D70
void BeginPoints847280(OptionalRecordBuilder* builder);  // 0x7100847280
void BeginPoints847790(OptionalRecordBuilder* builder);  // 0x7100847790

// 0x7100846860
void BeginPoints846860(OptionalRecordBuilder* builder) {
    BeginPoints<kPointsRightTop>(builder);
}

// 0x7100846D70
void BeginPoints846D70(OptionalRecordBuilder* builder) {
    BeginPoints<kPointsRightBottom>(builder);
}

// 0x7100847280
void BeginPoints847280(OptionalRecordBuilder* builder) {
    BeginPoints<kPointsLeftBottom>(builder);
}

// 0x7100847790
void BeginPoints847790(OptionalRecordBuilder* builder) {
    BeginPoints<kPointsLeftTop>(builder);
}
