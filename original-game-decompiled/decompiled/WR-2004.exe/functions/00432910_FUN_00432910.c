
/* ==== FUN_00432910 @ 00432910 ==== 
 * signature: undefined FUN_00432910(void)
 * body: 00432910-00432964
 */

undefined4 * __thiscall FUN_00432910(undefined4 *param_1,int param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  
  *param_1 = &PTR_FUN_00609504;
  uVar1 = *(undefined4 *)(param_2 + 0x18);
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[4] = 0;
  param_1[6] = uVar1;
  param_1[5] = 0;
  param_1[1] = 0;
  param_1[2] = *(undefined4 *)(param_2 + 0x1c);
  param_1[3] = 0;
  if (*(int *)(param_2 + 0x1c) != 0) {
    *(undefined4 **)(*(int *)(param_2 + 0x1c) + 0xc) = param_1;
  }
  *(undefined4 **)(param_2 + 0x1c) = param_1;
  param_1[4] = param_2;
  uVar1 = FUN_00423870(*param_3);
  param_1[5] = uVar1;
  return param_1;
}


