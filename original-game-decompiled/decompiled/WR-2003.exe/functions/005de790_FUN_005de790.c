
/* ==== FUN_005de790 @ 005de790 ==== 
 * signature: undefined FUN_005de790(void)
 * body: 005de790-005de84b
 */

undefined4 * FUN_005de790(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar1 = (undefined4 *)(DAT_00667ed0 + *(int *)(DAT_00667ed8 + 0x40) * 4);
  puVar2 = (undefined4 *)*puVar1;
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)FUN_005e7040(0x10);
  }
  else {
    DAT_00667ef4 = DAT_00667ef4 + 1;
    *puVar1 = *(undefined4 *)*puVar1;
  }
  *puVar2 = 0;
  puVar2[1] = 0;
  puVar2[2] = 0;
  puVar2[3] = 0;
  DAT_006684c8 = DAT_006684c8 + 1;
  if (DAT_00667db0 == 0xffffff) {
    FUN_00424060(s_qhull_warning__more_than__d_ridg_00656608,0xffffff);
  }
  puVar2[3] = (puVar2[3] ^ DAT_00667db0) & 0xffffff ^ puVar2[3];
  DAT_00667db0 = DAT_00667db0 + 1;
  if (3 < DAT_006675d0) {
    FUN_005592e1(DAT_00667d54,s_qh_newridge__created_ridge_r_d_006565e8,puVar2[3] & 0xffffff);
  }
  return puVar2;
}


