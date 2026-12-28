
/* ==== FUN_005844a0 @ 005844a0 ==== 
 * signature: undefined FUN_005844a0(void)
 * body: 005844a0-005846b7
 */

int * __thiscall FUN_005844a0(int param_1,int *param_2,uint param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  bool bVar5;
  
  iVar4 = param_4;
  if (*(uint *)(param_1 + 0xf0) <= param_3) {
    if (param_4 != 0) {
      if ((*(int **)(param_4 + 0x18) != (int *)0x0) &&
         ((**(code **)(**(int **)(param_4 + 0x18) + 0xa0))(&param_4,param_4), param_4 != 0)) {
        FUN_004019a0();
      }
      *(int *)(iVar4 + 0x18) = param_1;
    }
    if (iVar4 != 0) {
      *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
    }
    param_4 = iVar4;
    if (*(uint *)(param_1 + 0xec) <= param_3) {
      FUN_0045aca0(*(int *)(param_1 + 0xf8) + param_3);
    }
    FUN_0045abc0(param_3,&param_4);
    if (param_4 != 0) {
      FUN_004019a0();
    }
    *param_2 = 0;
    return param_2;
  }
  iVar1 = *(int *)(*(int *)(param_1 + 0xe8) + param_3 * 4);
  if ((iVar1 != 0) && (*(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1, iVar1 != 0)) {
    *(undefined4 *)(iVar1 + 0x18) = 0;
  }
  if (param_4 != 0) {
    if ((*(int **)(param_4 + 0x18) != (int *)0x0) &&
       ((**(code **)(**(int **)(param_4 + 0x18) + 0xa0))(&param_4,param_4), param_4 != 0)) {
      FUN_004019a0();
    }
    *(int *)(iVar4 + 0x18) = param_1;
  }
  if (iVar4 != 0) {
    *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
  }
  param_4 = iVar4;
  if (*(uint *)(param_1 + 0xec) <= param_3) goto LAB_00584687;
  if (param_3 < *(uint *)(param_1 + 0xf0)) {
    piVar3 = (int *)FUN_004fbce0(0);
    bVar5 = param_4 == *piVar3;
    FUN_004fbcc0();
    if (bVar5) {
      piVar3 = (int *)FUN_004fbce0(0);
      iVar2 = *(int *)(*(int *)(param_1 + 0xe8) + param_3 * 4);
      iVar4 = *piVar3;
      FUN_004fbcc0();
      if (iVar2 != iVar4) {
        iVar4 = *(int *)(param_1 + 0xf4) + -1;
        goto LAB_0058466b;
      }
    }
    else {
      piVar3 = (int *)FUN_004fbce0(0);
      iVar2 = *(int *)(*(int *)(param_1 + 0xe8) + param_3 * 4);
      iVar4 = *piVar3;
      FUN_004fbcc0();
      if (iVar2 == iVar4) {
        iVar4 = *(int *)(param_1 + 0xf4) + 1;
LAB_0058466b:
        *(int *)(param_1 + 0xf4) = iVar4;
      }
    }
  }
  else {
    *(uint *)(param_1 + 0xf0) = param_3 + 1;
    piVar3 = (int *)FUN_004fbce0(0);
    bVar5 = param_4 != *piVar3;
    FUN_004fbcc0();
    if (bVar5) {
      iVar4 = *(int *)(param_1 + 0xf4) + 1;
      goto LAB_0058466b;
    }
  }
  FUN_004fc050(&param_4);
LAB_00584687:
  if (param_4 != 0) {
    FUN_004019a0();
  }
  *param_2 = iVar1;
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
  }
  FUN_004fbcc0();
  return param_2;
}


