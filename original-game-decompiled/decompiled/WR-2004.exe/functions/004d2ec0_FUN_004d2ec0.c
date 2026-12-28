
/* ==== FUN_004d2ec0 @ 004d2ec0 ==== 
 * signature: undefined FUN_004d2ec0(void)
 * body: 004d2ec0-004d2edc
 */

undefined4 __fastcall FUN_004d2ec0(int param_1)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0xa0) != 0) {
    uVar1 = (**(code **)(**(int **)(*(int *)(param_1 + 0xa0) + 8) + 0x80))();
    return uVar1;
  }
  return 0;
}


