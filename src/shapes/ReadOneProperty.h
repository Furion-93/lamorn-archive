#pragma once
// shape: 0x71005FA620 args: 0x476726FD
// shape: 0x71006170B4 args: 0x83C90AC7
// shape: 0x710062CD88 args: 0x2869237F
// shape: 0x71006CC180 args: 0xDAEE6AF2
// shape: 0x71006F85FC args: 0x4469C7F0
// shape: 0x71006F9D88 args: 0x9554403F
// shape: 0x7100703E48 args: 0x333306E1
// shape: 0x7100712BE0 args: 0x3722626F
// shape: 0x710072BE3C args: 0xA1505BA8
// shape: 0x71007397E8 args: 0x85465C4A
// shape: 0x7100756994 args: 0x42504538
// shape: 0x71007785B4 args: 0x52558AFE
// shape: 0x710077A52C args: 0xC028D01F
// shape: 0x71007DF8C0 args: 0xECF1FC45
// shape: 0x71007EA6FC args: 0x1AAD6CE5
// shape: 0x71008074D4 args: 0xCCFF4906
// shape: 0x710080756C args: 0xF204CC5B
// shape: 0x710082507C args: 0x722BE25B
// shape: 0x7100827548 args: 0xE8285A3C
// shape: 0x71008362EC args: 0xC9A1FD73
// shape: 0x710084DCD0 args: 0x73349815
// shape: 0x71008692BC args: 0x3564FBEB
// shape: 0x710086F5F0 args: 0x4ACC0E01
// shape: 0x7100889DCC args: 0x840C4ACD
// shape: 0x710088CFFC args: 0xC28A7ECD
// shape: 0x71008A7CBC args: 0x1E8573CE
// shape: 0x71008A9B28 args: 0xB8233D3B
// shape: 0x71008ACFD4 args: 0x9B7AE92B
// shape: 0x71008B2554 args: 0xFDE987D2
// shape: 0x71008C1A90 args: 0x81BED3B2
// shape: 0x71008C9DA0 args: 0xC90670E4
// shape: 0x71008D0BBC args: 0x12D4FA2E
// shape: 0x71008FBAE4 args: 0x66B68ADC
// shape: 0x710091A7F4 args: 0x872F80FB
// shape: 0x7100922ED0 args: 0xB1A95C3C
// shape: 0x7100941134 args: 0xBAF8385D
// shape: 0x7100944298 args: 0xE9A8B0AF
// shape: 0x7100958E8C args: 0x962B0027
// shape: 0x7100964B08 args: 0xDE865A80
// shape: 0x710097220C args: 0xA9652CD7
// shape: 0x71009722A4 args: 0xD68215FE
// shape: 0x7100974AA8 args: 0x36AB9CC5
// shape: 0x71009AD164 args: 0x434C58A1
// shape: 0x71009B3560 args: 0xB3789894
// shape: 0x71009B8AE8 args: 0xDF0AD7D9
// shape: 0x71009C87D4 args: 0xB91FBD0A
// shape: 0x71009C886C args: 0xA098641D
// shape: 0x71009C8904 args: 0x0EF8DD6E
// shape: 0x71009C8A3C args: 0x9E7E8833
// shape: 0x71009C8AD4 args: 0xEC88FAFC
// shape: 0x71009C8B6C args: 0x7C557640
// shape: 0x71009C8C04 args: 0x0F03B44E
// shape: 0x71009C8C9C args: 0xCFB7E807
// shape: 0x71009EC5DC args: 0xFF73F221
// shape: 0x71009FD780 args: 0xDD344A9D
// shape: 0x7100A269F4 args: 0x0D6AE765
// shape: 0x7100A2D008 args: 0xB86D581A
// shape: 0x7100A50C4C args: 0x5D4C90CB
// shape: 0x7100A60F04 args: 0x55BF2F73
// shape: 0x7100A60F9C args: 0x94517064
// shape: 0x7100A6F7EC args: 0x1100C497
// shape: 0x7100AEB3EC args: 0x454D398B
// member: void (void* self, CInputStream& in, const void* ctx)
// refs: _ _ _ Read _
// param Read: void (void*, CInputStream&, const void*)
// profile: hot
//
// A property block with one known property (Id) that is read into the member at +8 (Read, out of
// line); unknown properties are skipped (a rare block after the return). Written as a counted loop
// over a switch, like the matching Props005F2FFC.
#include "game/InputStream.h"

template <void (*Read)(void*, CInputStream&, const void*), u32 Id>
[[gnu::always_inline]] inline void ReadOneProperty(void* self, CInputStream& in, const void* ctx) {
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case Id:
            Read((u8*)self + 8, in, ctx);  // count 10000
            break;  // count 10000
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
