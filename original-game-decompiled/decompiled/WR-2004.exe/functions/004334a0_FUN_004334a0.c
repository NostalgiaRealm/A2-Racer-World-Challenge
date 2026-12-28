
/* ==== FUN_004334a0 @ 004334a0 ==== 
 * signature: undefined FUN_004334a0(void)
 * body: 004334a0-00433511
 */

void __thiscall
FUN_004334a0(int *param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  undefined4 uVar1;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  *param_1 = param_2;
  local_10 = param_3;
  local_c = param_4;
  local_8 = param_5;
  if (*(int *)(param_2 + 0x40) == 0) {
    uVar1 = FUN_00421b30(param_2);
    *(undefined4 *)(param_2 + 0x40) = uVar1;
  }
  if ((*(char *)(param_2 + 0x78) < '\b') &&
     (**(int **)(param_2 + 0x40) < *(int *)(*(int *)(param_2 + 0x18) + 0x110))) {
    FUN_00421c40();
  }
  FUN_00421eb0(&local_10,param_1 + 1);
  return;
}


