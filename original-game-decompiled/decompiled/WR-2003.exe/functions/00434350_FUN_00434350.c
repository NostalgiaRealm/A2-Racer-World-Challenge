
/* ==== FUN_00434350 @ 00434350 ==== 
 * signature: undefined FUN_00434350(void)
 * body: 00434350-004343c9
 */

void __thiscall
FUN_00434350(int *param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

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
    uVar1 = FUN_004222a0(param_2);
    *(undefined4 *)(param_2 + 0x40) = uVar1;
  }
  if ((*(int *)(param_2 + 0x78) * 0x1000000 < 0x8000000) &&
     (**(int **)(param_2 + 0x40) < *(int *)(*(int *)(param_2 + 0x18) + 0x110))) {
    FUN_004223c0();
  }
  FUN_00422660(&local_10,param_1 + 1);
  return;
}


