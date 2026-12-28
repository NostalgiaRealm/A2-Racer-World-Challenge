
/* ==== FUN_005d76a0 @ 005d76a0 ==== 
 * signature: undefined FUN_005d76a0(void)
 * body: 005d76a0-005d78ab
 */

void FUN_005d76a0(void)

{
  if (4 < DAT_00658f18) {
    FUN_00553791(DAT_0065969c,s_qh_freebuffers__freeing_up_globa_00649d50);
  }
  FUN_005db770(DAT_00659594,DAT_006590ec * 8);
  FUN_005db770(DAT_0065951c,DAT_006590f0 * 8 + 8);
  FUN_005db770(DAT_00659518,DAT_006590f0 * 8 + 8);
  FUN_005db770(DAT_00659524,DAT_006590f0 * 8 + 8);
  FUN_005db770(DAT_00659520,DAT_006590f0 * 8 + 8);
  FUN_005db770(DAT_006597a4,(DAT_006590ec + 1) * DAT_006590ec * 8);
  FUN_005db770(DAT_006597a8,DAT_006590ec * 4 + 4);
  DAT_00659518 = 0;
  DAT_0065951c = 0;
  DAT_00659594 = 0;
  DAT_00659520 = 0;
  DAT_00659524 = 0;
  DAT_006597a4 = 0;
  DAT_006597a8 = 0;
  FUN_005d0910(&DAT_0065979c);
  FUN_005d0910(&DAT_006597a0);
  FUN_005d0910(&DAT_006597f8);
  if (DAT_006597ac != 0) {
    thunk_FUN_00479b20(DAT_006597ac);
    DAT_006597ac = 0;
  }
  if (DAT_006597b4 != 0) {
    thunk_FUN_00479b20(DAT_006597b4);
    DAT_006597b4 = 0;
  }
  if (DAT_006597b8 != 0) {
    thunk_FUN_00479b20(DAT_006597b8);
    DAT_006597b8 = 0;
  }
  if (DAT_006590e0 != 0) {
    thunk_FUN_00479b20(DAT_006590e0);
    DAT_006590e0 = 0;
  }
  if (DAT_006590dc != 0) {
    thunk_FUN_00479b20(DAT_006590dc);
  }
  DAT_006590dc = 0;
  DAT_006597ac = 0;
  DAT_006597b8 = 0;
  DAT_006590e0 = 0;
  DAT_006597b4 = 0;
  if ((DAT_006590f8 != 0) && (DAT_006590fc != 0)) {
    thunk_FUN_00479b20(DAT_006590f8);
    DAT_006590f8 = 0;
  }
  if ((DAT_00659100 != 0) && (DAT_00659104 != 0)) {
    thunk_FUN_00479b20(DAT_00659100);
    DAT_00659100 = 0;
  }
  if (4 < DAT_00658f18) {
    FUN_00553791(DAT_0065969c,s_qh_freebuffers__finished_00649d34);
  }
  return;
}


