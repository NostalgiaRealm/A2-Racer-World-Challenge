
/* ==== FUN_00577c60 @ 00577c60 ==== 
 * signature: undefined FUN_00577c60(void)
 * body: 00577c60-00577d39
 */

void __thiscall FUN_00577c60(int param_1,int param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  
  iVar2 = param_2;
  if (param_2 != 0) {
    *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + 1;
    if (*(int **)(param_2 + 0x18) != (int *)0x0) {
      (**(code **)(**(int **)(param_2 + 0x18) + 0xa0))(&param_2,param_2);
      FUN_0048ba30();
    }
    *(int *)(iVar2 + 0x18) = param_1;
    if ((char)param_3 == '\0') {
      FUN_004bf0d0(iVar2);
      FUN_005b0340(*(undefined4 *)(param_1 + 0xf0),&param_3);
    }
    else {
      param_3 = iVar2;
      *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
      FUN_005b0690(&param_3);
    }
    FUN_0048ba30();
    FUN_00401960();
  }
  *(undefined4 *)(param_1 + 0x120) = 1;
  uVar1 = *(uint *)(param_1 + 0x130);
  param_3 = 0;
  if (*(uint *)(param_1 + 300) <= uVar1) {
    FUN_0045a120(*(int *)(param_1 + 0x138) + uVar1);
  }
  FUN_00459330(uVar1,&param_3);
  if (*(int *)(param_1 + 0xf4) == 1) {
    *(undefined4 *)(param_1 + 0x118) = 0;
  }
  return;
}


