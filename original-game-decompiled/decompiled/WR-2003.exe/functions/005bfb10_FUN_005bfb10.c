
/* ==== FUN_005bfb10 @ 005bfb10 ==== 
 * signature: undefined FUN_005bfb10(void)
 * body: 005bfb10-005bfc21
 */

undefined4 * __thiscall FUN_005bfb10(undefined4 *param_1,byte param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  
  *param_1 = &PTR_FUN_0061fe2c;
  FUN_00423dd0(param_1[1]);
  param_1[1] = 0;
  if (param_1[3] != 0) {
    FUN_00423dd0(param_1[3]);
  }
  piVar1 = (int *)param_1[6];
  iVar2 = *piVar1;
  while (iVar2 != 0) {
    piVar3 = (int *)piVar1[1];
    iVar2 = piVar3[1];
    piVar1[1] = iVar2;
    if (iVar2 == 0) {
      piVar1[2] = 0;
    }
    else {
      *(undefined4 *)(iVar2 + 8) = 0;
    }
    iVar2 = *piVar3;
    if (piVar3 != (int *)0x0) {
      FUN_0047bb80(piVar3,0xc);
    }
    *piVar1 = *piVar1 + -1;
    if (iVar2 != 0) {
      FUN_00423dd0(iVar2);
    }
    piVar1 = (int *)param_1[6];
    iVar2 = *piVar1;
  }
  piVar1 = (int *)param_1[6];
  if (piVar1 != (int *)0x0) {
    iVar2 = *piVar1;
    while (iVar2 != 0) {
      piVar3 = (int *)piVar1[1];
      iVar2 = piVar3[1];
      piVar1[1] = iVar2;
      if (iVar2 == 0) {
        piVar1[2] = 0;
      }
      else {
        *(undefined4 *)(iVar2 + 8) = 0;
      }
      iVar2 = *piVar3;
      if (piVar3 != (int *)0x0) {
        FUN_0047bb80(piVar3,0xc);
      }
      *piVar1 = *piVar1 + -1;
      if (iVar2 != 0) {
        FUN_00423dd0(iVar2);
      }
      piVar1 = (int *)param_1[6];
      iVar2 = *piVar1;
    }
  }
  puVar4 = (undefined4 *)param_1[6];
  if (puVar4 != (undefined4 *)0x0) {
    iVar2 = puVar4[1];
    while (iVar2 != 0) {
      puVar4[1] = *(undefined4 *)(iVar2 + 4);
      if (iVar2 != 0) {
        FUN_0047bb80(iVar2,0xc);
      }
      iVar2 = puVar4[1];
    }
    *puVar4 = 0;
    puVar4[2] = 0;
    FUN_00423dd0(puVar4);
  }
  param_1[6] = 0;
  if ((param_2 & 1) != 0) {
    FUN_00423dd0(param_1);
  }
  return param_1;
}


