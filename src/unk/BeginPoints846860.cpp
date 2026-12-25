// Fills an OptionalRecordBuilder from a constant table of 61 points (one Begin per point, each
// passed as a copy). Four copies with their own tables. Names are guesses.
#include "unk/OptionalRecord.h"

// layout in src/unk/OptionalRecordBuilder.cpp
struct OptionalRecordBuilder {
    void Begin(const optrec::Vec3f& value);  // 0x7100159B34
};

extern const optrec::Vec3f g_71013C5874[61];  // 0x71013C5874
extern const optrec::Vec3f g_71013C6E78[61];  // 0x71013C6E78
extern const optrec::Vec3f g_71013C847C[61];  // 0x71013C847C
extern const optrec::Vec3f g_71013C9A80[61];  // 0x71013C9A80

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
    BeginPoints<g_71013C5874>(builder);
}

// 0x7100846D70
void BeginPoints846D70(OptionalRecordBuilder* builder) {
    BeginPoints<g_71013C6E78>(builder);
}

// 0x7100847280
void BeginPoints847280(OptionalRecordBuilder* builder) {
    BeginPoints<g_71013C847C>(builder);
}

// 0x7100847790
void BeginPoints847790(OptionalRecordBuilder* builder) {
    BeginPoints<g_71013C9A80>(builder);
}
