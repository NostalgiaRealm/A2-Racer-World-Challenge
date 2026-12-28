
/* ==== FUN_004e09e0 @ 004e09e0 ==== 
 * signature: undefined FUN_004e09e0(void)
 * body: 004e09e0-004e0abc
 */

void __thiscall FUN_004e09e0(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar1 = param_1[1];
  if (((*param_1 != 0) && (iVar2 = *(int *)(*param_1 + 8), iVar2 != 0)) && (iVar1 != 0)) {
    FUN_004ba5f0(iVar2);
    param_1[1] = 0;
  }
  iVar2 = param_2;
  if (&param_2 != param_1) {
    if ((param_2 == 0) || (*(int *)(param_2 + 8) == 0)) {
      if (*param_1 != 0) {
        FUN_00401e50();
      }
      *param_1 = 0;
    }
    else {
      *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + 1;
      if (*param_1 != 0) {
        FUN_00401e50();
      }
      *param_1 = iVar2;
    }
  }
  if (((*param_1 != 0) && (iVar2 = *(int *)(*param_1 + 8), iVar2 != 0)) && (param_1[1] != iVar1)) {
    if (param_1[1] != 0) {
      FUN_004ba5f0(iVar2);
    }
    param_1[1] = iVar1;
    if (iVar1 != 0) {
      uVar3 = 0;
      if (*param_1 != 0) {
        uVar3 = *(undefined4 *)(*param_1 + 8);
      }
      FUN_004ba4d0(uVar3);
    }
  }
  if ((((param_2 != 0) && (iVar1 = *(int *)(param_2 + 8), iVar1 != 0)) && (*(int *)(iVar1 + 4) != 0)
      ) && (*(int *)(*(int *)(iVar1 + 4) + 4) == 2)) {
    FUN_00402110(iVar1);
  }
  FUN_0041bad0();
  return;
}


