
/* ==== FUN_0042eb20 @ 0042eb20 ==== 
 * signature: undefined FUN_0042eb20(void)
 * body: 0042eb20-0042eb61
 */

undefined4 __fastcall FUN_0042eb20(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  
  if (*(int *)(param_1 + 0x40) == 0) {
    uVar2 = FUN_00421b30(param_1);
    *(undefined4 *)(param_1 + 0x40) = uVar2;
  }
  piVar1 = (int *)(*(int *)(param_1 + 0x40) + 4);
  *piVar1 = *piVar1 + 1;
  if ((*(char *)(param_1 + 0x78) < '\b') &&
     (**(int **)(param_1 + 0x40) < *(int *)(*(int *)(param_1 + 0x18) + 0x110))) {
    FUN_00421c40();
  }
  return *(undefined4 *)(param_1 + 0x40);
}


