// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "util/Guid.h"
#include "util/Opaque.h"

extern Guid g_7101875328;  // 0x7101875328
extern Guid g_7101875338;  // 0x7101875338
extern Guid g_7101875348;  // 0x7101875348
extern Guid g_7101875358;  // 0x7101875358
extern Guid g_7101875368;  // 0x7101875368
extern Guid g_7101875378;  // 0x7101875378
extern Guid g_7101875388;  // 0x7101875388
extern Guid g_7101875398;  // 0x7101875398
extern Guid g_71018753A8;  // 0x71018753A8
extern Guid g_71018753B8;  // 0x71018753B8
extern Guid g_71018753C8;  // 0x71018753C8
extern Guid g_71018753D8;  // 0x71018753D8
extern Guid g_71018753E8;  // 0x71018753E8
extern Guid g_71018753F8;  // 0x71018753F8
extern Guid g_7101875408;  // 0x7101875408
extern Guid g_7101875418;  // 0x7101875418
extern Guid g_7101875428;  // 0x7101875428
extern Guid g_7101875438;  // 0x7101875438
extern Guid g_7101875448;  // 0x7101875448
extern Guid g_7101875458;  // 0x7101875458

void Init_00E52490() {  // 0x7100E52490
    // The original keeps the length in a callee-saved register across all calls.
    size_t len = Opaque<size_t>(0x24);
    g_7101875328 = ParseGuid("AF5AACDE-CC4F-4AC7-AFE0-97389649BD35", len);
    g_7101875338 = ParseGuid("5FB5022B-5B3B-42C2-B081-DC8E56DAD70E", len);
    g_7101875348 = ParseGuid("2379ECBD-88A4-4A4A-B219-F871A016A95C", len);
    g_7101875358 = ParseGuid("B0B38563-2E06-4CF8-95D6-093924080021", len);
    g_7101875368 = ParseGuid("4492C2BA-D160-4AD0-BED3-D0D4B479FD01", len);
    g_7101875378 = ParseGuid("71E0F307-1D19-4A43-B10F-E317AC9ED824", len);
    g_7101875388 = ParseGuid("C90D2771-4BC4-46D4-990D-26187CC65E70", len);
    g_7101875398 = ParseGuid("8CBB7935-9BF8-4F12-B3AB-23C34E285A58", len);
    g_71018753A8 = ParseGuid("F55DF827-2124-4195-A55A-283AB52622DF", len);
    g_71018753B8 = ParseGuid("945C3AE7-0EC3-48FD-9E83-25791E0A395F", len);
    g_71018753C8 = ParseGuid("F3F38B2B-AE27-459A-9DEA-53096532EFBD", len);
    g_71018753D8 = ParseGuid("3D6889D1-BC88-45A6-AD13-A2D31C1BF0BF", len);
    g_71018753E8 = ParseGuid("AC17A072-D150-4E56-87B0-18375EDC977A", len);
    g_71018753F8 = ParseGuid("97706C53-6847-4839-8E3B-82DEBF4F6FA3", len);
    g_7101875408 = ParseGuid("2EF10C7F-DAB4-45D6-AC83-5D9020C5970D", len);
    g_7101875418 = ParseGuid("4376C507-054D-444B-9544-3FCDD9B0B876", len);
    g_7101875428 = ParseGuid("9BEECCD4-5F4A-498D-A484-07198FDF792D", len);
    g_7101875438 = ParseGuid("89633EBE-1BB1-48D3-BE26-9AA519367C1F", len);
    g_7101875448 = ParseGuid("3D8FAFEC-86D5-4D25-9534-E56B1CD3174D", len);
    g_7101875458 = ParseGuid("F19779CB-3511-4A25-BFBF-AC07E7C48378", len);
}
