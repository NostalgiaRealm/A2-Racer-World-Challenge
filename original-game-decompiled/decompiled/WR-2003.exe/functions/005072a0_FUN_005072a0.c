
/* ==== FUN_005072a0 @ 005072a0 ==== 
 * signature: undefined FUN_005072a0(void)
 * body: 005072a0-0050737a
 */

undefined4 FUN_005072a0(undefined4 param_1,undefined4 param_2)

{
  switch(param_2) {
  case 0:
    FUN_00477f50(&DAT_00649400);
    return param_1;
  case 1:
    FUN_00477f50(s_MUSIC_006493f8);
    return param_1;
  case 2:
    FUN_00477f50(&DAT_006493f0);
    return param_1;
  case 3:
    FUN_00477f50(s_GAMESOUND_006493e4);
    return param_1;
  case 4:
    FUN_00477f50(s_TURBO_006493dc);
    return param_1;
  case 5:
    FUN_00477f50(s_VOICES_006493d4);
    return param_1;
  case 6:
    FUN_00477f50(s_GAMEFX_0063a9dc);
    return param_1;
  case 7:
    FUN_00477f50(s_MUSIC_FADE_006493c8);
    return param_1;
  default:
    FUN_00477f50(&DAT_006633a4);
    return param_1;
  }
}


