
/* ==== FUN_005bf0c0 @ 005bf0c0 ==== 
 * signature: undefined FUN_005bf0c0(void)
 * body: 005bf0c0-005bf195
 */

undefined4 * __thiscall FUN_005bf0c0(undefined4 *param_1,int param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int unaff_EBP;
  int iVar5;
  
  param_1[2] = param_2;
  param_1[1] = 0;
  *param_1 = &PTR_FUN_0061fe0c;
  param_1[4] = param_3;
  param_1[3] = param_3;
  param_1[5] = 0;
  iVar1 = *(int *)(param_2 + 0xc);
  if (iVar1 == 0) {
    puVar3 = *(undefined4 **)(param_2 + 0x10);
  }
  else {
    piVar2 = (int *)FUN_00580de0();
    puVar3 = (undefined4 *)(**(code **)(*piVar2 + 8))(iVar1,0);
  }
  piVar2 = (int *)(param_2 + 0x14);
  iVar5 = *(int *)(param_3 + 0x3c) + 0x18;
  iVar1 = *(int *)(param_2 + 0x14);
  while (iVar1 != 0) {
    piVar2 = (int *)(iVar1 + 4);
    iVar1 = *piVar2;
  }
  *piVar2 = (int)param_1;
  if (puVar3 != (undefined4 *)0x0) {
    param_1[6] = *(undefined4 *)puVar3[0xc];
    param_1[7] = *(undefined4 *)puVar3[0xd];
    piVar2 = (int *)FUN_00580de0();
    puVar4 = (undefined4 *)(**(code **)(*piVar2 + 0x10))(puVar3,iVar5,puVar3,0);
    if (param_1[5] == 0) {
      FUN_005bf230(*(undefined4 *)(**(int **)(unaff_EBP + 0x40) + 8),puVar4,iVar5);
    }
    if (puVar4 != (undefined4 *)0x0) {
      puVar4[1] = puVar4[1] + 1;
    }
    puVar3[1] = puVar3[1] + 1;
    if (puVar4 != (undefined4 *)0x0) {
      piVar2 = puVar4 + 1;
      *piVar2 = *piVar2 + -1;
      if (*piVar2 == 0) {
        (**(code **)*puVar4)(1);
      }
    }
    piVar2 = puVar3 + 1;
    *piVar2 = *piVar2 + -1;
    if (*piVar2 == 0) {
      (**(code **)*puVar3)(1);
    }
  }
  return param_1;
}


