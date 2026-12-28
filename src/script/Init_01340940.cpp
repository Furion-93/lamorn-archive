// Static initializer: the constants and ids of one source file.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"

extern u64a4 gInvalid __asm__("g_7101AA76B0");
extern u32 gLinkNone __asm__("g_7101AA7674"), gLinkThka __asm__("g_7101AA7678"), gLinkComp __asm__("g_7101AA767C"),
    gLinkTemp __asm__("g_7101AA7680");
extern u32 gStateNone __asm__("g_7101AA7684"), gStateActv __asm__("g_7101AA7688"), gStateIctv __asm__("g_7101AA768C");
extern u32 gMessageNone __asm__("g_7101AA7690"), gMessageActv __asm__("g_7101AA7694"),
    gMessageIctv __asm__("g_7101AA7698"), gMessageXdel __asm__("g_7101AA769C"), gMessageLact __asm__("g_7101AA76A0"),
    gMessageTact __asm__("g_7101AA76A4"), gMessageAcmp __asm__("g_7101AA76A8"), gMessageIcmp __asm__("g_7101AA76AC");
extern Guid g_7101AA76B8;
extern u32 g_7101AA76C8, g_7101AA92F0, g_7101AA92F4, g_7101AA9300, g_7101AA9304, g_7101AA9308, g_7101AA9314,
    g_7101AA931C, g_7101AA9320, g_7101AA9324, g_7101AA932C, g_7101AA9334, g_7101AA9338, g_7101AA933C, g_7101AA9340,
    g_7101AA9344, g_7101AA9348, g_7101AA934C, g_7101AA9350, g_7101AA9354, g_7101AA9360, g_7101AA936C, g_7101AA9374,
    g_7101AA937C, g_7101AA9380, g_7101AA9384, g_7101AA9388, g_7101AA938C, g_7101AA9390, g_7101AA9394, g_7101AA939C,
    g_7101AA93A0, g_7101AA93A4, g_7101AA93AC, g_7101AA93B0, g_7101AA93B4, g_7101AA93B8, g_7101AA93BC, g_7101AA93C0,
    g_7101AA93C4, g_7101AA93C8, g_7101AA93CC, g_7101AA93D0, g_7101AA93D4, g_7101AA93D8, g_7101AA93DC, g_7101AA93E4,
    g_7101AA93E8, g_7101AA93F0, g_7101AA93F4, g_7101AA93F8, g_7101AA93FC, g_7101AA9404, g_7101AA9410;
extern f32 g_7101AA92EC, g_7101AA92F8, g_7101AA92FC, g_7101AA930C, g_7101AA9310, g_7101AA9318, g_7101AA9328,
    g_7101AA9330, g_7101AA9358, g_7101AA935C, g_7101AA9364, g_7101AA9368, g_7101AA9370, g_7101AA9378, g_7101AA9398,
    g_7101AA93A8, g_7101AA93E0, g_7101AA93EC, g_7101AA9400, g_7101AA9408, g_7101AA940C;

void InitTypeDescA() {  // 0x7101340940
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_7101AA76B8 = ParseGuid("44405b91-f65a-43aa-9afa-be3f3f838011");
    g_7101AA76C8 = 0;
    g_7101AA92EC = HashAsFloat(0xBC74C1BD);  // message pausemenu.set_open
    g_7101AA92F0 = 0x73F0B177;  // message pausemenu.set_closed
    g_7101AA92F4 = 0xAA9F48C6;  // message hint.load_file
    g_7101AA92F8 = HashAsFloat(0x38825013);  // message hint.reload_file
    g_7101AA92FC = HashAsFloat(0x485243AB);  // message hint.reset_file
    g_7101AA9300 = 0x2AE8138F;
    g_7101AA9304 = 0x5B1FB98D;  // message hint.save_checkpoint
    g_7101AA9308 = 0x92DDF211;  // message hint.save_file
    g_7101AA930C = HashAsFloat(0xBA1151C1);  // message save.mark_game_finished
    g_7101AA9310 = HashAsFloat(0x45370200);  // message inputmgr.set_field1272_2
    g_7101AA9314 = 0x4D3EE1D6;  // message inputmgr.set_field1272_3
    g_7101AA9318 = HashAsFloat(0xB7387B2B);  // message inputmgr.set_field1272_5
    g_7101AA931C = 0x7F466964;  // message inputmgr.set_field1272_4
    g_7101AA9320 = 0x8CE88B13;  // message hint.announce_next
    g_7101AA9324 = 0x03924EF1;  // message hint.set_entry_state3
    g_7101AA9328 = HashAsFloat(0xBF2F8CD0);  // message hint.set_entry_state5
    g_7101AA932C = 0xF141B06D;  // message hint.reset_entry_state
    g_7101AA9330 = HashAsFloat(0xC9F5DF2A);  // message hint.post_event7
    g_7101AA9334 = 0x021EB055;  // message hint.update_sliders
    g_7101AA9338 = 0x15B4B29F;  // message hint.report_entry_flags
    g_7101AA933C = 0x1F84D966;  // message hint.select_entry
    g_7101AA9340 = 0x99F13CBD;  // message hint.set_refresh_always
    g_7101AA9344 = 0x6E739696;  // message hint.select_area_entry
    g_7101AA9348 = 0xA8F44B68;  // message hint.select_entry_force
    g_7101AA934C = 0x51FC6C90;  // message hint.set_range
    g_7101AA9350 = 0xACEA306A;  // message hint.restart_counting
    g_7101AA9354 = 0xE284C5A3;  // message hint.start_counting
    g_7101AA9358 = HashAsFloat(0x3D165ABA);  // message hint.report_refill_wait
    g_7101AA935C = HashAsFloat(0x37B7B97A);  // message hint.refill_vars
    g_7101AA9360 = 0x1C69FB16;  // message hint.report_event17_wait
    g_7101AA9364 = HashAsFloat(0xCBD764CF);  // message hint.post_event17
    g_7101AA9368 = HashAsFloat(0xC77A6BFB);  // message hint.report_random_entry
    g_7101AA936C = 0x846CC8A1;  // message hint.show_next_message
    g_7101AA9370 = HashAsFloat(0xC2B7BBA8);  // message hint.show_next_page
    g_7101AA9374 = 0x6B657709;  // message hint.report_player_tier
    g_7101AA9378 = HashAsFloat(0xB9381E8A);  // message hint.report_save_skipped
    g_7101AA937C = 0xF0C248B0;  // message hint.report_time_delta
    g_7101AA9380 = 0x9EC0E2CF;  // message hint.save_done
    g_7101AA9384 = 0x7BC44CFB;  // message hint.save_failed
    g_7101AA9388 = 0xF3BE3009;  // message hint.file_created
    g_7101AA938C = 0x1C678ED4;  // message hint.file_loaded
    g_7101AA9390 = 0x506B929E;  // message hint.file_load_failed
    g_7101AA9394 = 0x871A7D0C;  // message hint.saving
    g_7101AA9398 = HashAsFloat(0x3E0AD42B);  // message hint.not_saving
    g_7101AA939C = 0x11689F4F;  // message hint.file_saved
    g_7101AA93A0 = 0xD603895E;  // message hint.timer_elapsed
    g_7101AA93A4 = 0x7C69DE1D;  // message hint.range_end
    g_7101AA93A8 = HashAsFloat(0x4B531710);  // message hint.count_stopped
    g_7101AA93AC = 0xFFFE71A7;  // message hint.player_tier
    g_7101AA93B0 = 0xA0C4E9F0;  // message hint.area_entry_selected
    g_7101AA93B4 = 0xEBB799B8;  // message hint.entry_flag
    g_7101AA93B8 = 0x55FE12FC;  // message hint.refill_ready
    g_7101AA93BC = 0x3204CC0B;  // message hint.refill_wait
    g_7101AA93C0 = 0x90DBB735;  // message hint.event17_ready
    g_7101AA93C4 = 0xCE2B97E6;  // message hint.event17_waiting
    g_7101AA93C8 = 0xD2310022;  // message hint.event17_other_world
    g_7101AA93CC = 0x59E92A34;  // message hint.event17_wait
    g_7101AA93D0 = 0x9489CBBA;  // message hint.save_skipped
    g_7101AA93D4 = 0x1A39F2CB;  // message hint.time_delta
    g_7101AA93D8 = 0x786D2B25;  // message hint.random_entry
    g_7101AA93DC = 0xD36A7AD6;  // message hint.message_target
    g_7101AA93E0 = HashAsFloat(0xBC570679);  // message hint.queue_empty
    g_7101AA93E4 = 0x0DEEE6B7;  // message hint.message_shown
    g_7101AA93E8 = 0xD3D19863;
    g_7101AA93EC = HashAsFloat(0xB67BD133);
    g_7101AA93F0 = 0x2BFB86E8;
    g_7101AA93F4 = 0x0064BC39;
    g_7101AA93F8 = 0x1AD91368;
    g_7101AA93FC = 0x09C73217;
    g_7101AA9400 = HashAsFloat(0xC2210B19);
    g_7101AA9404 = 0xDA81C77D;
    g_7101AA9408 = HashAsFloat(0x36126F66);
    g_7101AA940C = HashAsFloat(0xB7B71F0E);
    g_7101AA9410 = 0x0FC3FC3F;
}
