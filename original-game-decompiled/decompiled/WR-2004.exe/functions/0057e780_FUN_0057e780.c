
/* ==== FUN_0057e780 @ 0057e780 ==== 
 * signature: undefined FUN_0057e780(void)
 * body: 0057e780-0057e965
 */

int * __thiscall FUN_0057e780(int param_1,int *param_2,uint param_3,int param_4)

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
        FUN_00401960();
      }
      *(int *)(iVar4 + 0x18) = param_1;
    }
    if (iVar4 != 0) {
      *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
    }
    param_4 = iVar4;
    if (*(uint *)(param_1 + 0xec) <= param_3) {
      FUN_004594a0(*(int *)(param_1 + 0xf8) + param_3);
    }
    FUN_00459650(param_3,&param_4);
    if (param_4 != 0) {
      FUN_00401960();
    }
    *param_2 = 0;
    return param_2;
  }
  iVar1 = *(int *)(*(int *)(param_1 + 0xe8) + param_3 * 4);
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
    *(undefined4 *)(iVar1 + 0x18) = 0;
  }
  if (param_4 != 0) {
    if ((*(int **)(param_4 + 0x18) != (int *)0x0) &&
       ((**(code **)(**(int **)(param_4 + 0x18) + 0xa0))(&param_4,param_4), param_4 != 0)) {
      FUN_00401960();
    }
    *(int *)(iVar4 + 0x18) = param_1;
  }
  if (iVar4 != 0) {
    *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
  }
  param_4 = iVar4;
  if (*(uint *)(param_1 + 0xec) <= param_3) goto LAB_0057e935;
  if (param_3 < *(uint *)(param_1 + 0xf0)) {
    piVar3 = (int *)FUN_004bf0d0(0);
    bVar5 = param_4 != *piVar3;
    FUN_0048ba30();
    piVar3 = (int *)FUN_004bf0d0(0);
    iVar4 = *(int *)(*(int *)(param_1 + 0xe8) + param_3 * 4);
    iVar2 = *piVar3;
    if (bVar5) {
      bVar5 = iVar4 == iVar2;
      goto LAB_0057e8ea;
    }
    FUN_0048ba30();
    if (iVar4 != iVar2) {
      iVar4 = *(int *)(param_1 + 0xf4) + -1;
      goto LAB_0057e919;
    }
  }
  else {
    *(uint *)(param_1 + 0xf0) = param_3 + 1;
    piVar3 = (int *)FUN_004bf0d0(0);
    bVar5 = param_4 != *piVar3;
LAB_0057e8ea:
    FUN_0048ba30();
    if (bVar5) {
      iVar4 = *(int *)(param_1 + 0xf4) + 1;
LAB_0057e919:
      *(int *)(param_1 + 0xf4) = iVar4;
    }
  }
  FUN_004595c0(&param_4);
LAB_0057e935:
  if (param_4 != 0) {
    FUN_00401960();
  }
  *param_2 = iVar1;
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
  }
  FUN_0048ba30();
  return param_2;
}


