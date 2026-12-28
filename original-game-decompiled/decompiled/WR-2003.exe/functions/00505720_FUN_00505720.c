
/* ==== FUN_00505720 @ 00505720 ==== 
 * signature: undefined FUN_00505720(void)
 * body: 00505720-00505752
 */

void __fastcall FUN_00505720(int *param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  thunk_FUN_004825b0(0);
  uVar1 = FUN_005066f0(uVar1);
  FUN_004a7850(uVar1);
  if (*(char *)(param_1[8] + 0x14) != '\0') {
    (**(code **)(*param_1 + 8))(1);
  }
  return;
}


