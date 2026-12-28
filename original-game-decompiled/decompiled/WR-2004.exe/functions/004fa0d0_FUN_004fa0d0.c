
/* ==== FUN_004fa0d0 @ 004fa0d0 ==== 
 * signature: undefined FUN_004fa0d0(void)
 * body: 004fa0d0-004fa138
 */

void __thiscall FUN_004fa0d0(int param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  
  FUN_004f9950(param_2);
  thunk_FUN_00554af6(param_1 + 0x14,1,4,param_2);
  thunk_FUN_00554af6(param_1 + 0x18,1,4,param_2);
  piVar1 = (int *)(param_1 + 0x1c);
  thunk_FUN_00554af6(piVar1,1,4,param_2);
  iVar2 = 0;
  if (0 < *piVar1) {
    do {
      thunk_FUN_00554af6(*(int *)(param_1 + 0x20) + iVar2 * 4,1,4,param_2);
      iVar2 = iVar2 + 1;
    } while (iVar2 < *piVar1);
  }
  return;
}


