
/* ==== FUN_00580d40 @ 00580d40 ==== 
 * signature: undefined FUN_00580d40(void)
 * body: 00580d40-00580da2
 */

void FUN_00580d40(void)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_00423d90(0xa4);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *puVar1 = &PTR_FUN_00618cb0;
    puVar1[1] = 0;
    DAT_00667390 = DAT_00667390 + 1;
    puVar1[2] = &PTR_FUN_0061e924;
    FUN_0059c250();
    puVar1[2] = &PTR_FUN_0061ebc0;
    *puVar1 = &PTR_FUN_0061eba8;
  }
  DAT_006670b0 = puVar1;
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[1] = puVar1[1] + 1;
  }
  FUN_0055861d(FUN_00580db0);
  return;
}


