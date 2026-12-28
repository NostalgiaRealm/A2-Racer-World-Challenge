
/* ==== FUN_004343d0 @ 004343d0 ==== 
 * signature: undefined FUN_004343d0(void)
 * body: 004343d0-00434452
 */

void __thiscall FUN_004343d0(int *param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined1 local_50 [16];
  undefined1 local_40 [64];
  
  *param_1 = param_2;
  FUN_00433840(local_40);
  FUN_0041ff80(param_3,local_50);
  *param_1 = param_2;
  if (*(int *)(param_2 + 0x40) == 0) {
    uVar1 = FUN_004222a0(param_2);
    *(undefined4 *)(param_2 + 0x40) = uVar1;
  }
  if ((*(int *)(param_2 + 0x78) * 0x1000000 < 0x8000000) &&
     (**(int **)(param_2 + 0x40) < *(int *)(*(int *)(param_2 + 0x18) + 0x110))) {
    FUN_004223c0();
  }
  FUN_00422660(local_50,param_1 + 1);
  return;
}


