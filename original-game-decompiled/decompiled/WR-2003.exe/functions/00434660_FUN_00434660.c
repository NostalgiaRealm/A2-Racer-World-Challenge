
/* ==== FUN_00434660 @ 00434660 ==== 
 * signature: undefined FUN_00434660(void)
 * body: 00434660-004346a3
 */

undefined4 __fastcall FUN_00434660(int param_1)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0x40) == 0) {
    uVar1 = FUN_004222a0(param_1);
    *(undefined4 *)(param_1 + 0x40) = uVar1;
  }
  if ((*(int *)(param_1 + 0x78) * 0x1000000 < 0x8000000) &&
     (**(int **)(param_1 + 0x40) < *(int *)(*(int *)(param_1 + 0x18) + 0x110))) {
    FUN_004223c0();
  }
  return *(undefined4 *)(param_1 + 0x40);
}


