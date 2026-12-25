// A table of 228 20-byte hash values built on first use (entry 0 is the default value, the others
// hold one hash each) and an index lookup into it that falls back to the default. Names are guesses.
#include "types.h"

struct HashVal43BB0 {
    u32 w[5];
};

const HashVal43BB0* GetDefaultHashVal43BB0() __asm__("Fn_71001CFE90");  // 0x71001CFE90
void InitHashVal43BB0(HashVal43BB0* self, u32 hash) __asm__("Fn_7100017BC4");  // 0x7100017BC4

extern "C" int __cxa_guard_acquire(u64* guard);
extern "C" void __cxa_guard_release(u64* guard);

struct HashTable43BB0 {
    HashVal43BB0 e[228];
};

// the function-local static and its guard, spelled out
extern u64 g_71018841D0;             // 0x71018841D0
extern HashTable43BB0 g_7101883000;  // 0x7101883000

const HashVal43BB0* GetHashVal43BB0(u32 index);  // 0x7100043BB0

// M: the original rematerializes the table address (adrp) around every call instead of keeping it in
// x20 (0x1648 vs 0xF18 bytes); call order, hashes and offsets were compared one by one: all 227 the same
// 0x7100043BB0
const HashVal43BB0* GetHashVal43BB0(u32 index) {  // hot
    if (!(__atomic_load_n((u8*)&g_71018841D0, __ATOMIC_ACQUIRE) & 1)) {
        if (__cxa_guard_acquire(&g_71018841D0)) {  // cold
            g_7101883000.e[0] = *GetDefaultHashVal43BB0();  // cold
            InitHashVal43BB0(&g_7101883000.e[1], 0x27208666);  // cold
            InitHashVal43BB0(&g_7101883000.e[2], 0x48775345);  // cold
            InitHashVal43BB0(&g_7101883000.e[3], 0x32EF5AF0);  // cold
            InitHashVal43BB0(&g_7101883000.e[4], 0xD70D40CB);  // cold
            InitHashVal43BB0(&g_7101883000.e[5], 0x76A315D8);  // cold
            InitHashVal43BB0(&g_7101883000.e[6], 0xAD788F5F);  // cold
            InitHashVal43BB0(&g_7101883000.e[7], 0xC0CB023B);  // cold
            InitHashVal43BB0(&g_7101883000.e[8], 0x6CF0AEAD);  // cold
            InitHashVal43BB0(&g_7101883000.e[9], 0x723E5BFA);  // cold
            InitHashVal43BB0(&g_7101883000.e[10], 0x40B47DA8);  // cold
            InitHashVal43BB0(&g_7101883000.e[11], 0xA68A4EBA);  // cold
            InitHashVal43BB0(&g_7101883000.e[12], 0x607D679B);  // cold
            InitHashVal43BB0(&g_7101883000.e[13], 0xD1FC52F0);  // cold
            InitHashVal43BB0(&g_7101883000.e[14], 0xA68A70B0);  // cold
            InitHashVal43BB0(&g_7101883000.e[15], 0x75D28036);  // cold
            InitHashVal43BB0(&g_7101883000.e[16], 0x969070FB);  // cold
            InitHashVal43BB0(&g_7101883000.e[17], 0x65DA364E);  // cold
            InitHashVal43BB0(&g_7101883000.e[18], 0x14B85ABF);  // cold
            InitHashVal43BB0(&g_7101883000.e[19], 0xF51844A6);  // cold
            InitHashVal43BB0(&g_7101883000.e[20], 0x20C80594);  // cold
            InitHashVal43BB0(&g_7101883000.e[21], 0x8E6996F6);  // cold
            InitHashVal43BB0(&g_7101883000.e[22], 0xB9C75E08);  // cold
            InitHashVal43BB0(&g_7101883000.e[23], 0x5664F096);  // cold
            InitHashVal43BB0(&g_7101883000.e[24], 0xE64B947F);  // cold
            InitHashVal43BB0(&g_7101883000.e[25], 0xC618CF32);  // cold
            InitHashVal43BB0(&g_7101883000.e[26], 0xED5F2D32);  // cold
            InitHashVal43BB0(&g_7101883000.e[27], 0xCFBB7600);  // cold
            InitHashVal43BB0(&g_7101883000.e[28], 0xE6BBD1ED);  // cold
            InitHashVal43BB0(&g_7101883000.e[29], 0x67AD34A6);  // cold
            InitHashVal43BB0(&g_7101883000.e[30], 0x4CFB48B0);  // cold
            InitHashVal43BB0(&g_7101883000.e[31], 0x9C743303);  // cold
            InitHashVal43BB0(&g_7101883000.e[32], 0x87F2CD4C);  // cold
            InitHashVal43BB0(&g_7101883000.e[33], 0xF1B6F7CC);  // cold
            InitHashVal43BB0(&g_7101883000.e[34], 0x4EE91A8F);  // cold
            InitHashVal43BB0(&g_7101883000.e[35], 0xD980488B);  // cold
            InitHashVal43BB0(&g_7101883000.e[36], 0x96DE24E0);  // cold
            InitHashVal43BB0(&g_7101883000.e[37], 0xAE427FD4);  // cold
            InitHashVal43BB0(&g_7101883000.e[38], 0x9A00905D);  // cold
            InitHashVal43BB0(&g_7101883000.e[39], 0x6F4D31D2);  // cold
            InitHashVal43BB0(&g_7101883000.e[40], 0x7CC8E91B);  // cold
            InitHashVal43BB0(&g_7101883000.e[41], 0x45E06A64);  // cold
            InitHashVal43BB0(&g_7101883000.e[42], 0xFB68446B);  // cold
            InitHashVal43BB0(&g_7101883000.e[43], 0x4BF57737);  // cold
            InitHashVal43BB0(&g_7101883000.e[44], 0xF4775BCF);  // cold
            InitHashVal43BB0(&g_7101883000.e[45], 0xD78229B8);  // cold
            InitHashVal43BB0(&g_7101883000.e[46], 0xF587ADCE);  // cold
            InitHashVal43BB0(&g_7101883000.e[47], 0xF28DA320);  // cold
            InitHashVal43BB0(&g_7101883000.e[48], 0xB71FDED2);  // cold
            InitHashVal43BB0(&g_7101883000.e[49], 0xDC34097B);  // cold
            InitHashVal43BB0(&g_7101883000.e[50], 0x8955AD4D);  // cold
            InitHashVal43BB0(&g_7101883000.e[51], 0xC79399AE);  // cold
            InitHashVal43BB0(&g_7101883000.e[52], 0x18276530);  // cold
            InitHashVal43BB0(&g_7101883000.e[53], 0x5F17087A);  // cold
            InitHashVal43BB0(&g_7101883000.e[54], 0x10627420);  // cold
            InitHashVal43BB0(&g_7101883000.e[55], 0xCB8F8ECD);  // cold
            InitHashVal43BB0(&g_7101883000.e[56], 0xE362C0F4);  // cold
            InitHashVal43BB0(&g_7101883000.e[57], 0x37C240D4);  // cold
            InitHashVal43BB0(&g_7101883000.e[58], 0xE6F745E1);  // cold
            InitHashVal43BB0(&g_7101883000.e[59], 0x7B13A63E);  // cold
            InitHashVal43BB0(&g_7101883000.e[60], 0x64C8AB61);  // cold
            InitHashVal43BB0(&g_7101883000.e[61], 0x664A8882);  // cold
            InitHashVal43BB0(&g_7101883000.e[62], 0x821653C9);  // cold
            InitHashVal43BB0(&g_7101883000.e[63], 0x22109E29);  // cold
            InitHashVal43BB0(&g_7101883000.e[64], 0x9B82DAE3);  // cold
            InitHashVal43BB0(&g_7101883000.e[65], 0x23A9D151);  // cold
            InitHashVal43BB0(&g_7101883000.e[66], 0x2D8E2732);  // cold
            InitHashVal43BB0(&g_7101883000.e[67], 0xA773619E);  // cold
            InitHashVal43BB0(&g_7101883000.e[68], 0x47466EB1);  // cold
            InitHashVal43BB0(&g_7101883000.e[69], 0x0B5355FA);  // cold
            InitHashVal43BB0(&g_7101883000.e[70], 0x4302D114);  // cold
            InitHashVal43BB0(&g_7101883000.e[71], 0x8F1DF6A8);  // cold
            InitHashVal43BB0(&g_7101883000.e[72], 0xAD0EC6A4);  // cold
            InitHashVal43BB0(&g_7101883000.e[73], 0xFF6F0DFE);  // cold
            InitHashVal43BB0(&g_7101883000.e[74], 0xE2883762);  // cold
            InitHashVal43BB0(&g_7101883000.e[75], 0x1BA1F8E7);  // cold
            InitHashVal43BB0(&g_7101883000.e[76], 0xCABEB16D);  // cold
            InitHashVal43BB0(&g_7101883000.e[77], 0x67F04291);  // cold
            InitHashVal43BB0(&g_7101883000.e[78], 0x8276131C);  // cold
            InitHashVal43BB0(&g_7101883000.e[79], 0xCDD87F88);  // cold
            InitHashVal43BB0(&g_7101883000.e[80], 0x0617E10C);  // cold
            InitHashVal43BB0(&g_7101883000.e[81], 0x58E60C06);  // cold
            InitHashVal43BB0(&g_7101883000.e[82], 0x3036F139);  // cold
            InitHashVal43BB0(&g_7101883000.e[83], 0xE200E48E);  // cold
            InitHashVal43BB0(&g_7101883000.e[84], 0x4E45DBD0);  // cold
            InitHashVal43BB0(&g_7101883000.e[85], 0x6AA13D35);  // cold
            InitHashVal43BB0(&g_7101883000.e[86], 0x214ABCF3);  // cold
            InitHashVal43BB0(&g_7101883000.e[87], 0x8C7892E7);  // cold
            InitHashVal43BB0(&g_7101883000.e[88], 0x20AC6888);  // cold
            InitHashVal43BB0(&g_7101883000.e[89], 0x09E66732);  // cold
            InitHashVal43BB0(&g_7101883000.e[90], 0xD86F22CA);  // cold
            InitHashVal43BB0(&g_7101883000.e[91], 0x23AB7699);  // cold
            InitHashVal43BB0(&g_7101883000.e[92], 0xC99E0F84);  // cold
            InitHashVal43BB0(&g_7101883000.e[93], 0x6AC66A37);  // cold
            InitHashVal43BB0(&g_7101883000.e[94], 0xF3401E08);  // cold
            InitHashVal43BB0(&g_7101883000.e[95], 0xE48690A9);  // cold
            InitHashVal43BB0(&g_7101883000.e[96], 0xDF6267BA);  // cold
            InitHashVal43BB0(&g_7101883000.e[97], 0x6AFA5689);  // cold
            InitHashVal43BB0(&g_7101883000.e[98], 0x458E4826);  // cold
            InitHashVal43BB0(&g_7101883000.e[99], 0x5ACDCF5C);  // cold
            InitHashVal43BB0(&g_7101883000.e[100], 0xC9A26C32);  // cold
            InitHashVal43BB0(&g_7101883000.e[101], 0x57906F85);  // cold
            InitHashVal43BB0(&g_7101883000.e[102], 0x409FDE10);  // cold
            InitHashVal43BB0(&g_7101883000.e[103], 0x52A3A2D1);  // cold
            InitHashVal43BB0(&g_7101883000.e[104], 0x9456A485);  // cold
            InitHashVal43BB0(&g_7101883000.e[105], 0x8062E3A6);  // cold
            InitHashVal43BB0(&g_7101883000.e[106], 0x8FB5B60A);  // cold
            InitHashVal43BB0(&g_7101883000.e[107], 0xB4FE71A5);  // cold
            InitHashVal43BB0(&g_7101883000.e[108], 0x8B3B1002);  // cold
            InitHashVal43BB0(&g_7101883000.e[109], 0x1586D47E);  // cold
            InitHashVal43BB0(&g_7101883000.e[110], 0x4EFE8AFF);  // cold
            InitHashVal43BB0(&g_7101883000.e[111], 0x20E99D2E);  // cold
            InitHashVal43BB0(&g_7101883000.e[112], 0x56ED3397);  // cold
            InitHashVal43BB0(&g_7101883000.e[113], 0x4DAD5AC7);  // cold
            InitHashVal43BB0(&g_7101883000.e[114], 0x806C128F);  // cold
            InitHashVal43BB0(&g_7101883000.e[115], 0xCC185CB1);  // cold
            InitHashVal43BB0(&g_7101883000.e[116], 0x82F64037);  // cold
            InitHashVal43BB0(&g_7101883000.e[117], 0xDB722326);  // cold
            InitHashVal43BB0(&g_7101883000.e[118], 0x4655440B);  // cold
            InitHashVal43BB0(&g_7101883000.e[119], 0x63F66B4C);  // cold
            InitHashVal43BB0(&g_7101883000.e[120], 0x3A0AE6B4);  // cold
            InitHashVal43BB0(&g_7101883000.e[121], 0x8224BA58);  // cold
            InitHashVal43BB0(&g_7101883000.e[122], 0x3945518E);  // cold
            InitHashVal43BB0(&g_7101883000.e[123], 0x00477A48);  // cold
            InitHashVal43BB0(&g_7101883000.e[124], 0xE0BC3011);  // cold
            InitHashVal43BB0(&g_7101883000.e[125], 0x4C44BCD2);  // cold
            InitHashVal43BB0(&g_7101883000.e[126], 0x1C7A0A54);  // cold
            InitHashVal43BB0(&g_7101883000.e[127], 0x45CE3772);  // cold
            InitHashVal43BB0(&g_7101883000.e[128], 0xA18AEDF5);  // cold
            InitHashVal43BB0(&g_7101883000.e[129], 0x15A537BA);  // cold
            InitHashVal43BB0(&g_7101883000.e[130], 0xA21A63BE);  // cold
            InitHashVal43BB0(&g_7101883000.e[131], 0xA6D415FC);  // cold
            InitHashVal43BB0(&g_7101883000.e[132], 0x631825D9);  // cold
            InitHashVal43BB0(&g_7101883000.e[133], 0xC4C16CE6);  // cold
            InitHashVal43BB0(&g_7101883000.e[134], 0xE686A715);  // cold
            InitHashVal43BB0(&g_7101883000.e[135], 0x2EBDE176);  // cold
            InitHashVal43BB0(&g_7101883000.e[136], 0xB6429E49);  // cold
            InitHashVal43BB0(&g_7101883000.e[137], 0xE688C85E);  // cold
            InitHashVal43BB0(&g_7101883000.e[138], 0x653CDC1D);  // cold
            InitHashVal43BB0(&g_7101883000.e[139], 0x84F6C030);  // cold
            InitHashVal43BB0(&g_7101883000.e[140], 0x3EDF84A9);  // cold
            InitHashVal43BB0(&g_7101883000.e[141], 0x5EFFA850);  // cold
            InitHashVal43BB0(&g_7101883000.e[142], 0x5C7AA781);  // cold
            InitHashVal43BB0(&g_7101883000.e[143], 0xE0258BF1);  // cold
            InitHashVal43BB0(&g_7101883000.e[144], 0xC3B8F748);  // cold
            InitHashVal43BB0(&g_7101883000.e[145], 0xBDCD7558);  // cold
            InitHashVal43BB0(&g_7101883000.e[146], 0xAF4A89B6);  // cold
            InitHashVal43BB0(&g_7101883000.e[147], 0x78B01731);  // cold
            InitHashVal43BB0(&g_7101883000.e[148], 0x73F5B81A);  // cold
            InitHashVal43BB0(&g_7101883000.e[149], 0xE2B766B7);  // cold
            InitHashVal43BB0(&g_7101883000.e[150], 0x0A19CE90);  // cold
            InitHashVal43BB0(&g_7101883000.e[151], 0x1B18C21F);  // cold
            InitHashVal43BB0(&g_7101883000.e[152], 0x74E4FCD2);  // cold
            InitHashVal43BB0(&g_7101883000.e[153], 0xCDBF1972);  // cold
            InitHashVal43BB0(&g_7101883000.e[154], 0x6927A17D);  // cold
            InitHashVal43BB0(&g_7101883000.e[155], 0xE722545F);  // cold
            InitHashVal43BB0(&g_7101883000.e[156], 0xCAEFC512);  // cold
            InitHashVal43BB0(&g_7101883000.e[157], 0x4D4C0BC0);  // cold
            InitHashVal43BB0(&g_7101883000.e[158], 0x7FA2A313);  // cold
            InitHashVal43BB0(&g_7101883000.e[159], 0x28201D4A);  // cold
            InitHashVal43BB0(&g_7101883000.e[160], 0x0DE622F7);  // cold
            InitHashVal43BB0(&g_7101883000.e[161], 0x5F1D51AA);  // cold
            InitHashVal43BB0(&g_7101883000.e[162], 0xA4A9D23A);  // cold
            InitHashVal43BB0(&g_7101883000.e[163], 0x8C63B611);  // cold
            InitHashVal43BB0(&g_7101883000.e[164], 0xBC5422F2);  // cold
            InitHashVal43BB0(&g_7101883000.e[165], 0xB6C74E24);  // cold
            InitHashVal43BB0(&g_7101883000.e[166], 0x62D4CBAA);  // cold
            InitHashVal43BB0(&g_7101883000.e[167], 0x9B9DF30A);  // cold
            InitHashVal43BB0(&g_7101883000.e[168], 0x4AAE87DF);  // cold
            InitHashVal43BB0(&g_7101883000.e[169], 0x942568C2);  // cold
            InitHashVal43BB0(&g_7101883000.e[170], 0xB7C3F258);  // cold
            InitHashVal43BB0(&g_7101883000.e[171], 0x91A5189F);  // cold
            InitHashVal43BB0(&g_7101883000.e[172], 0x54143C3F);  // cold
            InitHashVal43BB0(&g_7101883000.e[173], 0x43322F87);  // cold
            InitHashVal43BB0(&g_7101883000.e[174], 0xE20BBA3D);  // cold
            InitHashVal43BB0(&g_7101883000.e[175], 0x973DB612);  // cold
            InitHashVal43BB0(&g_7101883000.e[176], 0x9FE21296);  // cold
            InitHashVal43BB0(&g_7101883000.e[177], 0x22DCF2A1);  // cold
            InitHashVal43BB0(&g_7101883000.e[178], 0x4EC45BE0);  // cold
            InitHashVal43BB0(&g_7101883000.e[179], 0xA75EB909);  // cold
            InitHashVal43BB0(&g_7101883000.e[180], 0x39666C32);  // cold
            InitHashVal43BB0(&g_7101883000.e[181], 0x7829582B);  // cold
            InitHashVal43BB0(&g_7101883000.e[182], 0xCBE16AC7);  // cold
            InitHashVal43BB0(&g_7101883000.e[183], 0x4DE19A41);  // cold
            InitHashVal43BB0(&g_7101883000.e[184], 0xBA222B4C);  // cold
            InitHashVal43BB0(&g_7101883000.e[185], 0x645954D3);  // cold
            InitHashVal43BB0(&g_7101883000.e[186], 0x7325F5E3);  // cold
            InitHashVal43BB0(&g_7101883000.e[187], 0x1E6867A3);  // cold
            InitHashVal43BB0(&g_7101883000.e[188], 0x71C7AF5E);  // cold
            InitHashVal43BB0(&g_7101883000.e[189], 0x427C5B12);  // cold
            InitHashVal43BB0(&g_7101883000.e[190], 0xA42B2055);  // cold
            InitHashVal43BB0(&g_7101883000.e[191], 0xC73CBDEF);  // cold
            InitHashVal43BB0(&g_7101883000.e[192], 0x549C88FC);  // cold
            InitHashVal43BB0(&g_7101883000.e[193], 0x7B0C68D7);  // cold
            InitHashVal43BB0(&g_7101883000.e[194], 0x5D926B05);  // cold
            InitHashVal43BB0(&g_7101883000.e[195], 0x2EDC5816);  // cold
            InitHashVal43BB0(&g_7101883000.e[196], 0x2EFD2B29);  // cold
            InitHashVal43BB0(&g_7101883000.e[197], 0xBEDE3790);  // cold
            InitHashVal43BB0(&g_7101883000.e[198], 0xC1E8FAB7);  // cold
            InitHashVal43BB0(&g_7101883000.e[199], 0x634D39AC);  // cold
            InitHashVal43BB0(&g_7101883000.e[200], 0x819B8E82);  // cold
            InitHashVal43BB0(&g_7101883000.e[201], 0xAF5DA907);  // cold
            InitHashVal43BB0(&g_7101883000.e[202], 0x5EF56551);  // cold
            InitHashVal43BB0(&g_7101883000.e[203], 0xF12FEB78);  // cold
            InitHashVal43BB0(&g_7101883000.e[204], 0xDC520EE2);  // cold
            InitHashVal43BB0(&g_7101883000.e[205], 0xE70157FA);  // cold
            InitHashVal43BB0(&g_7101883000.e[206], 0xF180D7FB);  // cold
            InitHashVal43BB0(&g_7101883000.e[207], 0xD27C39ED);  // cold
            InitHashVal43BB0(&g_7101883000.e[208], 0x37136DD0);  // cold
            InitHashVal43BB0(&g_7101883000.e[209], 0x90B05208);  // cold
            InitHashVal43BB0(&g_7101883000.e[210], 0x1F71537C);  // cold
            InitHashVal43BB0(&g_7101883000.e[211], 0xD66F9F5F);  // cold
            InitHashVal43BB0(&g_7101883000.e[212], 0x1AA39AD2);  // cold
            InitHashVal43BB0(&g_7101883000.e[213], 0x96DF524B);  // cold
            InitHashVal43BB0(&g_7101883000.e[214], 0x282AC6E4);  // cold
            InitHashVal43BB0(&g_7101883000.e[215], 0xC3A25380);  // cold
            InitHashVal43BB0(&g_7101883000.e[216], 0xEB28AA90);  // cold
            InitHashVal43BB0(&g_7101883000.e[217], 0x0115C4E1);  // cold
            InitHashVal43BB0(&g_7101883000.e[218], 0x14B28132);  // cold
            InitHashVal43BB0(&g_7101883000.e[219], 0xEF3EEFC5);  // cold
            InitHashVal43BB0(&g_7101883000.e[220], 0x648CDDC2);  // cold
            InitHashVal43BB0(&g_7101883000.e[221], 0x60672D6B);  // cold
            InitHashVal43BB0(&g_7101883000.e[222], 0x9688B1C4);  // cold
            InitHashVal43BB0(&g_7101883000.e[223], 0x7EE51763);  // cold
            InitHashVal43BB0(&g_7101883000.e[224], 0x3F0CD318);  // cold
            InitHashVal43BB0(&g_7101883000.e[225], 0x6F001C28);  // cold
            InitHashVal43BB0(&g_7101883000.e[226], 0xD586A624);  // cold
            InitHashVal43BB0(&g_7101883000.e[227], 0xD114AE92);  // cold
            __cxa_guard_release(&g_71018841D0);  // cold
        }
    }
    if (index < 228)
        return &g_7101883000.e[index];
    return GetDefaultHashVal43BB0();  // cold
}
