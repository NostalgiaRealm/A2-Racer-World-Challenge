
/* ==== FUN_004342f0 @ 004342f0 ==== 
 * signature: undefined FUN_004342f0(void)
 * body: 004342f0-0043434b
 */

void __thiscall FUN_004342f0(int *param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  *param_1 = param_2;
  if (*(int *)(param_2 + 0x40) == 0) {
    uVar1 = FUN_004222a0(param_2);
    *(undefined4 *)(param_2 + 0x40) = uVar1;
  }
  if ((*(int *)(param_2 + 0x78) * 0x1000000 < 0x8000000) &&
     (**(int **)(param_2 + 0x40) < *(int *)(*(int *)(param_2 + 0x18) + 0x110))) {
    FUN_004223c0();
  }
  FUN_00422660(param_3,param_1 + 1);
  return;
}


