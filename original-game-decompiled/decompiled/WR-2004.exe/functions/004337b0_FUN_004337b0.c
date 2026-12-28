
/* ==== FUN_004337b0 @ 004337b0 ==== 
 * signature: undefined FUN_004337b0(void)
 * body: 004337b0-004337eb
 */

undefined4 __fastcall FUN_004337b0(int param_1)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0x40) == 0) {
    uVar1 = FUN_00421b30(param_1);
    *(undefined4 *)(param_1 + 0x40) = uVar1;
  }
  if ((*(char *)(param_1 + 0x78) < '\b') &&
     (**(int **)(param_1 + 0x40) < *(int *)(*(int *)(param_1 + 0x18) + 0x110))) {
    FUN_00421c40();
  }
  return *(undefined4 *)(param_1 + 0x40);
}


