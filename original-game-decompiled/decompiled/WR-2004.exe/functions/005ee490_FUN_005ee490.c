
/* ==== FUN_005ee490 @ 005ee490 ==== 
 * signature: undefined FUN_005ee490(void)
 * body: 005ee490-005ee596
 */

void FUN_005ee490(int param_1,undefined4 *param_2,undefined4 *param_3,int param_4,double param_5,
                 undefined4 *param_6)

{
  if (param_1 != 0) {
    FUN_00553791(param_1,s_VECT_1_2_1_2_1___f_d_00651284,*(undefined4 *)(param_4 + 0x4c));
    if (param_5 != 0.0) {
      param_2 = (undefined4 *)FUN_005e5860(param_2,param_4,-param_5);
      param_3 = (undefined4 *)FUN_005e5860(param_3,param_4,-param_5);
    }
    FUN_00553791(param_1,s__8_4g__8_4g__8_4g__8_4g__8_4g__8_0065125c,*param_2,param_2[1],param_2[2],
                 param_2[3],0,0,*param_3,param_3[1],param_3[2],param_3[3],0,0);
    if (param_5 != 0.0) {
      FUN_005db770(param_2,DAT_006596a4);
      FUN_005db770(param_3,DAT_006596a4);
    }
    FUN_00553791(param_1,s__8_4g__8_4g__8_4g_1_0_00651244,*param_6,param_6[1],param_6[2],param_6[3],
                 param_6[4],param_6[5]);
  }
  return;
}


