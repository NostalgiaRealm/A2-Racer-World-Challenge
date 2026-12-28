
/* ==== FUN_004f9b30 @ 004f9b30 ==== 
 * signature: undefined FUN_004f9b30(void)
 * body: 004f9b30-004f9b9b
 */

void __thiscall FUN_004f9b30(int param_1,undefined4 param_2)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  
  uVar2 = param_2;
  FUN_004f9950(param_2);
  piVar1 = (int *)(param_1 + 0x18);
  thunk_FUN_00554af6(piVar1,1,4,uVar2);
  iVar3 = 0;
  if (0 < *piVar1) {
    do {
      param_2 = (**(code **)(**(int **)(*(int *)(param_1 + 0x14) + iVar3 * 4) + 4))();
      thunk_FUN_00554af6(&param_2,1,2,uVar2);
      (**(code **)(**(int **)(*(int *)(param_1 + 0x14) + iVar3 * 4) + 8))(uVar2);
      iVar3 = iVar3 + 1;
    } while (iVar3 < *piVar1);
  }
  return;
}


