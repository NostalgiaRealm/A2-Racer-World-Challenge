
/* ==== FUN_005e7240 @ 005e7240 ==== 
 * signature: undefined FUN_005e7240(void)
 * body: 005e7240-005e72e6
 */

void FUN_005e7240(int *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  
  *param_1 = DAT_00667efc - DAT_00667f08;
  *param_2 = DAT_00667f10;
  puVar3 = DAT_00667edc;
  while (puVar1 = puVar3, puVar1 != (undefined4 *)0x0) {
    puVar3 = (undefined4 *)*puVar1;
    if (puVar1 != (undefined4 *)0x0) {
      FUN_00423dd0(puVar1);
    }
  }
  DAT_00667edc = (undefined4 *)0x0;
  if (DAT_00667ec8 != 0) {
    if (DAT_00667ed8 != 0) {
      FUN_00423dd0(DAT_00667ed8);
      DAT_00667ed8 = 0;
    }
    if (DAT_00667ed0 != 0) {
      FUN_00423dd0(DAT_00667ed0);
      DAT_00667ed0 = 0;
    }
    if (DAT_00667ed4 != 0) {
      FUN_00423dd0(DAT_00667ed4);
      DAT_00667ed4 = 0;
    }
  }
  puVar3 = &DAT_00667eb8;
  for (iVar2 = 0x1a; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  return;
}


