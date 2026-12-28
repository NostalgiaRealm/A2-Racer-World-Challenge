
/* ==== FUN_004dc620 @ 004dc620 ==== 
 * signature: undefined FUN_004dc620(void)
 * body: 004dc620-004dc6f4
 */

void __thiscall FUN_004dc620(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar1 = param_1[1];
  if (((*param_1 != 0) && (iVar2 = *(int *)(*param_1 + 8), iVar2 != 0)) && (iVar1 != 0)) {
    FUN_004b7110(iVar2);
    param_1[1] = 0;
  }
  iVar2 = param_2;
  if (&param_2 != param_1) {
    if ((param_2 == 0) || (*(int *)(param_2 + 8) == 0)) {
      if (*param_1 != 0) {
        FUN_00401e10();
      }
      *param_1 = 0;
      goto LAB_004dc6c3;
    }
    *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + 1;
    if (*param_1 != 0) {
      FUN_00401e10();
    }
    *param_1 = iVar2;
  }
  if (((*param_1 != 0) && (iVar2 = *(int *)(*param_1 + 8), iVar2 != 0)) && (param_1[1] != iVar1)) {
    if (param_1[1] != 0) {
      FUN_004b7110(iVar2);
    }
    param_1[1] = iVar1;
    if (iVar1 != 0) {
      uVar3 = 0;
      if (*param_1 != 0) {
        uVar3 = *(undefined4 *)(*param_1 + 8);
      }
      FUN_004b7000(uVar3);
    }
  }
LAB_004dc6c3:
  if ((((param_2 != 0) && (iVar1 = *(int *)(param_2 + 8), iVar1 != 0)) && (*(int *)(iVar1 + 4) != 0)
      ) && (*(int *)(*(int *)(iVar1 + 4) + 4) == 2)) {
    FUN_004020d0(iVar1);
  }
  FUN_0041b5d0();
  return;
}


