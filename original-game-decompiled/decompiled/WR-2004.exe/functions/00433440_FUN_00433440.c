
/* ==== FUN_00433440 @ 00433440 ==== 
 * signature: undefined FUN_00433440(void)
 * body: 00433440-00433493
 */

void __thiscall FUN_00433440(int *param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  *param_1 = param_2;
  if (*(int *)(param_2 + 0x40) == 0) {
    uVar1 = FUN_00421b30(param_2);
    *(undefined4 *)(param_2 + 0x40) = uVar1;
  }
  if ((*(char *)(param_2 + 0x78) < '\b') &&
     (**(int **)(param_2 + 0x40) < *(int *)(*(int *)(param_2 + 0x18) + 0x110))) {
    FUN_00421c40();
  }
  FUN_00421eb0(param_3,param_1 + 1);
  return;
}


