
/* ==== FUN_004fa590 @ 004fa590 ==== 
 * signature: undefined FUN_004fa590(void)
 * body: 004fa590-004fa5d3
 */

void __thiscall FUN_004fa590(int param_1,undefined4 param_2)

{
  int *piVar1;
  undefined4 uVar2;
  
  FUN_004fa140(param_2);
  piVar1 = (int *)(param_1 + 0x28);
  thunk_FUN_00554f6d(piVar1,1,4,param_2);
  if (0 < *piVar1) {
    uVar2 = thunk_FUN_00479a60(*piVar1);
    *(undefined4 *)(param_1 + 0x24) = uVar2;
    thunk_FUN_00554f6d(uVar2,1,*piVar1,param_2);
  }
  return;
}


