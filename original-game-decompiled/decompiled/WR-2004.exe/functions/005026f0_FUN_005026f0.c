
/* ==== FUN_005026f0 @ 005026f0 ==== 
 * signature: undefined FUN_005026f0(void)
 * body: 005026f0-005027ca
 */

undefined4 FUN_005026f0(undefined4 param_1,undefined4 param_2)

{
  switch(param_2) {
  case 0:
    FUN_00475d20(&DAT_0063af60);
    return param_1;
  case 1:
    FUN_00475d20(s_MUSIC_0063af58);
    return param_1;
  case 2:
    FUN_00475d20(&DAT_0063af50);
    return param_1;
  case 3:
    FUN_00475d20(s_GAMESOUND_0063af44);
    return param_1;
  case 4:
    FUN_00475d20(s_TURBO_0063af3c);
    return param_1;
  case 5:
    FUN_00475d20(s_VOICES_0063af34);
    return param_1;
  case 6:
    FUN_00475d20(s_GAMEFX_0062c934);
    return param_1;
  case 7:
    FUN_00475d20(s_MUSIC_FADE_0063af28);
    return param_1;
  default:
    FUN_00475d20(&DAT_00654ebc);
    return param_1;
  }
}


