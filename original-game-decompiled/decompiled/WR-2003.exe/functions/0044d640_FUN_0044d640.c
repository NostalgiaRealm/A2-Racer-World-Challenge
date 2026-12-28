
/* ==== FUN_0044d640 @ 0044d640 ==== 
 * signature: undefined FUN_0044d640(void)
 * body: 0044d640-0044d691
 */

void __thiscall FUN_0044d640(int param_1,int param_2,int param_3,undefined4 param_4)

{
  if (*(int *)(param_1 + 0x18) != 0) {
    (**(code **)(&DAT_00663d8c + *(int *)(param_1 + 0x1c) * 4))(*(int *)(param_1 + 0x18));
  }
  if ((param_2 != 0) && (param_3 != 0)) {
    *(int *)(param_1 + 0x14) = param_3;
    *(int *)(param_1 + 0x18) = param_2;
    *(undefined4 *)(param_1 + 0x1c) = param_4;
    return;
  }
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  return;
}


