
/* ==== FUN_005e7b60 @ 005e7b60 ==== 
 * signature: undefined FUN_005e7b60(void)
 * body: 005e7b60-005e7bee
 */

void FUN_005e7b60(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  
  FUN_005f7df0(DAT_00667d54,5,param_1,param_2,param_3);
  for (iVar1 = param_1; (iVar1 != 0 && (*(int *)(iVar1 + 0x30) != 0));
      iVar1 = *(int *)(iVar1 + 0x30)) {
    FUN_005f7440(DAT_00667d54,5,iVar1,param_3);
  }
  if (param_2 != 0) {
    piVar2 = (int *)(param_2 + 4);
    iVar1 = *(int *)(param_2 + 4);
    while (iVar1 != 0) {
      piVar2 = piVar2 + 1;
      FUN_005f7440(DAT_00667d54,5,iVar1,param_3);
      iVar1 = *piVar2;
    }
  }
  FUN_005f98f0(DAT_00667d54,5,param_1,param_2,param_3);
  return;
}


