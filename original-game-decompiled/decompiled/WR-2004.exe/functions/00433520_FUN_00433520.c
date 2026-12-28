
/* ==== FUN_00433520 @ 00433520 ==== 
 * signature: undefined FUN_00433520(void)
 * body: 00433520-0043359a
 */

void __thiscall FUN_00433520(int *param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined1 local_50 [16];
  undefined1 local_40 [64];
  
  *param_1 = param_2;
  FUN_004329e0(local_40);
  FUN_0041f900(param_3,local_50);
  *param_1 = param_2;
  if (*(int *)(param_2 + 0x40) == 0) {
    uVar1 = FUN_00421b30(param_2);
    *(undefined4 *)(param_2 + 0x40) = uVar1;
  }
  if ((*(char *)(param_2 + 0x78) < '\b') &&
     (**(int **)(param_2 + 0x40) < *(int *)(*(int *)(param_2 + 0x18) + 0x110))) {
    FUN_00421c40();
  }
  FUN_00421eb0(local_50,param_1 + 1);
  return;
}


