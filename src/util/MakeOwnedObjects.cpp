// Objects that are created together with the control object of their shared pointer. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/SharedPtr.h"

void* operator new(size_t size, const char* tag, const void* where) __asm__("_ZnwmPKcPv");
extern const char gTag[] __asm__("g_71013B3A56");

// an object with the control object of its shared pointer in front
struct Owner {
    void** mVt;
    s32 mCount;  // 0x08
};
struct Shared {
    [[gnu::always_inline]] Shared(void* object, Owner* owner) : mObject(object), mOwner(owner) {}
    Shared(const Shared&);

    void* mObject;
    Owner* mOwner;
};
template <typename T>
struct Block : Owner {
    [[gnu::always_inline]] Block(void** vt, void** objectVt) {
        mCount = 1;
        mVt = vt;
        new (&mObject) T(objectVt);
    }

    union {
        T mObject;  // 0x10
    };
};
extern void* gVt1161640B[] __asm__("g_71017FB6F0");
extern void* gVt1161640O[] __asm__("g_71017FB648");
struct Object1161640 {
    Object1161640(void** vt) : mVt(vt), unk18(1 * 0x100000003), unk20(1), unk22(false) {}

    void** mVt;
    TSharedPtr<void> mRef;  // 0x08
    u64 unk18;
    u16 unk20;
    bool unk22;
};
Shared Make1161640() __asm__("Fn_7101161640");

// 0x7101161640
Shared Make1161640() {
    Block<Object1161640>* b = new (gTag, nullptr) Block<Object1161640>(gVt1161640B, gVt1161640O);
    return {&b->mObject, b};
}

extern void* gVt10A66A0B[] __asm__("g_71017E9A50");
extern void* gVt10A66A0O[] __asm__("g_71017E99B8");
struct Object10A66A0 {
    Object10A66A0(void** vt) : mVt(vt), m18(0.0f), m1C(1.0f), m20(2.5f), m24(0.0f), m28(15.0f), m2C(0.0f), m30(0.0f) {}

    void** mVt;
    TSharedPtr<void> mRef;  // 0x08
    f32 m18, m1C, m20, m24, m28, m2C, m30;
};
Shared Make10A66A0() __asm__("Fn_71010A66A0");

// 0x71010A66A0
Shared Make10A66A0() {
    Block<Object10A66A0>* b = new (gTag, nullptr) Block<Object10A66A0>(gVt10A66A0B, gVt10A66A0O);
    return {&b->mObject, b};
}

extern void* gVt119D370B[] __asm__("g_7101802058");
extern void* gVt119D370O[] __asm__("g_7101801FB0");
struct Object119D370 {
    Object119D370(void** vt)
        : mVt(vt), m08{}, m28(-3.4028235e38f), m2C(3.4028235e38f), m30(0), m32(false), m38{}, m58(0.0f), m5C(0.25f), m60(0), m62(false) {}

    void** mVt;
    u64 m08[4];
    f32 m28, m2C;
    u16 m30;
    bool m32;
    u64 m38[4];
    f32 m58, m5C;
    u16 m60;
    bool m62;
};
Shared Make119D370() __asm__("Fn_710119D370");

// 0x710119D370
Shared Make119D370() {
    Block<Object119D370>* b = new (gTag, nullptr) Block<Object119D370>(gVt119D370B, gVt119D370O);
    return {&b->mObject, b};
}

struct Key20 {
    u64 a, b;
    u32 c;
} __attribute__((packed, aligned(4)));
extern const Key20 gNoKey __asm__("g_71013CB294");  // 0x71013CB294

extern const char gName3A57F2[] __asm__("g_71013A57F2");
extern void* gVt1041340B[] __asm__("g_71017DF830");  // 0x71017DF830
extern void* gVt1041340O[] __asm__("g_71017DF7C8");  // 0x71017DF7C8
struct Object1041340 {
    Object1041340(void** vt) : mVt(vt) {}

    void** mVt;
    const char* m08 = gName3A57F2;
    u64 m10[8] = {};
    Key20 m50 = gNoKey;
    u32 m64[3] = {};
    bool m70 = false, m71 = false;
};
Shared Make1041340() __asm__("Fn_7101041340");

// 0x7101041340
Shared Make1041340() {
    Block<Object1041340>* b = new (gTag, nullptr) Block<Object1041340>(gVt1041340B, gVt1041340O);
    return {&b->mObject, b};
}

extern void* gVt10B0620B[] __asm__("g_71017EA6D0");  // 0x71017EA6D0
extern void* gVt10B0620O[] __asm__("g_71017EA638");  // 0x71017EA638
struct Object10B0620 {
    Object10B0620(void** vt) : mVt(vt) {}

    void** mVt;
    f32 m08 = 4.2f, m0C = 1.05f, m10 = -0.6f, m14 = 3.0f, m18 = -10.0f, m1C = -3.0f, m20 = 10.0f, m24 = 0.2f, m28 = 0.75f;
};
Shared Make10B0620() __asm__("Fn_71010B0620");

// 0x71010B0620
Shared Make10B0620() {
    Block<Object10B0620>* b = new (gTag, nullptr) Block<Object10B0620>(gVt10B0620B, gVt10B0620O);
    return {&b->mObject, b};
}

extern const char gName3AC522[] __asm__("g_71013AC522");
extern void* gVt10FE0B0B[] __asm__("g_71017F1138");  // 0x71017F1138
extern void* gVt10FE0B0O[] __asm__("g_71017F10A0");  // 0x71017F10A0
struct Object10FE0B0 {
    Object10FE0B0(void** vt) : mVt(vt) {}

    void** mVt;
    Key20 m08 = gNoKey;
    Key20 m1C = gNoKey;
    const char* m30 = gName3AC522;
    u64 m38 = 0;
    u64 m40 = 17;
    bool m48 = true;
};
Shared Make10FE0B0() __asm__("Fn_71010FE0B0");

// 0x71010FE0B0
Shared Make10FE0B0() {
    Block<Object10FE0B0>* b = new (gTag, nullptr) Block<Object10FE0B0>(gVt10FE0B0B, gVt10FE0B0O);
    return {&b->mObject, b};
}

extern void* gVt111C230B[] __asm__("g_71017F3A28");  // 0x71017F3A28
extern void* gVt111C230O[] __asm__("g_71017F3958");  // 0x71017F3958
struct Object111C230 {
    Object111C230(void** vt) : mVt(vt) {}

    void** mVt;
    u64 m08[4] = {};
    Key20 m28 = gNoKey;
    u32 m3C = 0;
    u32 m40 = 2;
    bool m44 = true, m45 = false;
};
Shared Make111C230() __asm__("Fn_710111C230");

// 0x710111C230
Shared Make111C230() {
    Block<Object111C230>* b = new (gTag, nullptr) Block<Object111C230>(gVt111C230B, gVt111C230O);
    return {&b->mObject, b};
}

extern void* gVt11B58B0B[] __asm__("g_7101804858");  // 0x7101804858
extern void* gVt11B58B0O[] __asm__("g_7101804798");  // 0x7101804798
struct Object11B58B0 {
    Object11B58B0(void** vt) : mVt(vt) {}

    void** mVt;
    Key20 m08 = gNoKey;
    f32 m1C = 10.0f;
    bool m20 = true;
    f32 m24 = 70.0f;
    bool m28 = false, m29 = false, m2A = false;
};
Shared Make11B58B0() __asm__("Fn_71011B58B0");

// 0x71011B58B0
Shared Make11B58B0() {
    Block<Object11B58B0>* b = new (gTag, nullptr) Block<Object11B58B0>(gVt11B58B0B, gVt11B58B0O);
    return {&b->mObject, b};
}

const Key20* NewKey() __asm__("Fn_71001CFE90");
extern void* gVt109F4F0B[] __asm__("g_71017E9038");  // 0x71017E9038
extern void* gVt109F4F0O[] __asm__("g_71017E8F88");  // 0x71017E8F88
struct Object109F4F0 {
    Object109F4F0(void** vt) : mVt(vt) {}

    void** mVt;
    Key20 m08 = *NewKey();
    u32 m1C = 0;
    u32 m20 = 2;
    f32 m24 = 10.0f;
};
Shared Make109F4F0() __asm__("Fn_710109F4F0");

// 0x710109F4F0
Shared Make109F4F0() {
    Block<Object109F4F0>* b = new (gTag, nullptr) Block<Object109F4F0>(gVt109F4F0B, gVt109F4F0O);
    return {&b->mObject, b};
}
