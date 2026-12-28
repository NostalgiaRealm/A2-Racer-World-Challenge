
/* ==== FUN_005778c0 @ 005778c0 ==== 
 * signature: undefined FUN_005778c0(void)
 * body: 005778c0-005779a6
 */

undefined4 * __thiscall FUN_005778c0(undefined4 *param_1,byte param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  
  iVar1 = param_1[0xad];
  *param_1 = &PTR_FUN_0061eb84;
  while (iVar1 != 0) {
    piVar2 = (int *)param_1[0xae];
    iVar1 = piVar2[1];
    param_1[0xae] = iVar1;
    if (iVar1 == 0) {
      param_1[0xaf] = 0;
    }
    else {
      *(undefined4 *)(iVar1 + 8) = 0;
    }
    puVar3 = (undefined4 *)*piVar2;
    if (piVar2 != (int *)0x0) {
      FUN_0047bb80(piVar2,0xc);
    }
    param_1[0xad] = param_1[0xad] + -1;
    if (puVar3 != (undefined4 *)0x0) {
      (**(code **)*puVar3)(1);
    }
    iVar1 = param_1[0xad];
  }
  iVar1 = param_1[0xae];
  while (iVar1 != 0) {
    param_1[0xae] = *(undefined4 *)(iVar1 + 4);
    if (iVar1 != 0) {
      FUN_0047bb80(iVar1,0xc);
    }
    iVar1 = param_1[0xae];
  }
  param_1[0xad] = 0;
  param_1[0xaf] = 0;
  *param_1 = &PTR_FUN_0061eba8;
  param_1[2] = &PTR_FUN_0061ebc0;
  FUN_0059c390();
  param_1[2] = &PTR_FUN_0061e924;
  *param_1 = &PTR_FUN_00618cb0;
  DAT_00667390 = DAT_00667390 + -1;
  if ((param_2 & 1) != 0) {
    FUN_00423dd0(param_1);
  }
  return param_1;
}


