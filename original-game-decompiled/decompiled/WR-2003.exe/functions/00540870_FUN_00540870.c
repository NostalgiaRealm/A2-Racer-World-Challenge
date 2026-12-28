
/* ==== FUN_00540870 @ 00540870 ==== 
 * signature: undefined FUN_00540870(void)
 * body: 00540870-005408b3
 */

void __thiscall FUN_00540870(int param_1,int param_2,float *param_3)

{
  if ((*(int *)(param_1 + 0x18) == param_2 + -1) &&
     (*(int *)(*(int *)(param_1 + 0x45) + -4 + param_2 * 4) == 1)) {
    *(undefined4 *)(*(int *)(param_1 + 0x45) + param_2 * 4) = 1;
    FUN_00540230(param_2 + -1,*param_3 - *(float *)(param_1 + 0x68));
  }
  *(int *)(param_1 + 0x18) = param_2;
  return;
}


