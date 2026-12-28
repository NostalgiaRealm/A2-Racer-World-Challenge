
/* ==== FUN_005d2e00 @ 005d2e00 ==== 
 * signature: undefined FUN_005d2e00(void)
 * body: 005d2e00-005d2ebb
 */

undefined4 * FUN_005d2e00(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar1 = (undefined4 *)(DAT_00659818 + *(int *)(DAT_00659820 + 0x40) * 4);
  puVar2 = (undefined4 *)*puVar1;
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)FUN_005db5f0(0x10);
  }
  else {
    DAT_0065983c = DAT_0065983c + 1;
    *puVar1 = *(undefined4 *)*puVar1;
  }
  *puVar2 = 0;
  puVar2[1] = 0;
  puVar2[2] = 0;
  puVar2[3] = 0;
  DAT_00659e10 = DAT_00659e10 + 1;
  if (DAT_006596f8 == 0xffffff) {
    FUN_004238b0(s_qhull_warning__more_than__d_ridg_00647fa0,0xffffff);
  }
  puVar2[3] = (puVar2[3] ^ DAT_006596f8) & 0xffffff ^ puVar2[3];
  DAT_006596f8 = DAT_006596f8 + 1;
  if (3 < DAT_00658f18) {
    FUN_00553791(DAT_0065969c,s_qh_newridge__created_ridge_r_d_00647f80,puVar2[3] & 0xffffff);
  }
  return puVar2;
}


