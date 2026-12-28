
/* ==== FUN_0042f810 @ 0042f810 ==== 
 * signature: undefined FUN_0042f810(void)
 * body: 0042f810-0042f859
 */

undefined4 __fastcall FUN_0042f810(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  
  if (*(int *)(param_1 + 0x40) == 0) {
    uVar2 = FUN_004222a0(param_1);
    *(undefined4 *)(param_1 + 0x40) = uVar2;
  }
  piVar1 = (int *)(*(int *)(param_1 + 0x40) + 4);
  *piVar1 = *piVar1 + 1;
  if ((*(int *)(param_1 + 0x78) * 0x1000000 < 0x8000000) &&
     (**(int **)(param_1 + 0x40) < *(int *)(*(int *)(param_1 + 0x18) + 0x110))) {
    FUN_004223c0();
  }
  return *(undefined4 *)(param_1 + 0x40);
}


