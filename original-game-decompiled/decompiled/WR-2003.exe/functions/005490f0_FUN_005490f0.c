
/* ==== FUN_005490f0 @ 005490f0 ==== 
 * signature: undefined FUN_005490f0(void)
 * body: 005490f0-00549152
 */

void __fastcall FUN_005490f0(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = param_1[4];
  iVar2 = param_1[3];
  iVar3 = (**(code **)(*param_1 + 0x3c))();
  if (*(int *)(iVar2 + 0x17c) != iVar1) {
    if (iVar1 != 0) {
      iVar4 = FUN_004d7610();
      if (iVar3 <= iVar4) goto LAB_00549145;
    }
    if (*(int *)(iVar2 + 0x17c) != 0) {
      FUN_004d7500(iVar2);
    }
    *(int *)(iVar2 + 0x17c) = iVar1;
    if (iVar1 != 0) {
      FUN_004d7350(iVar2);
      return;
    }
  }
LAB_00549145:
  param_1[4] = 0;
  return;
}


