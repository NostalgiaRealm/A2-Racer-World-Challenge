
/* ==== FUN_0053b220 @ 0053b220 ==== 
 * signature: undefined FUN_0053b220(void)
 * body: 0053b220-0053b263
 */

void __thiscall FUN_0053b220(int param_1,int param_2,float *param_3)

{
  if ((*(int *)(param_1 + 0x18) == param_2 + -1) &&
     (*(int *)(*(int *)(param_1 + 0x45) + -4 + param_2 * 4) == 1)) {
    *(undefined4 *)(*(int *)(param_1 + 0x45) + param_2 * 4) = 1;
    FUN_0053ac10(param_2 + -1,*param_3 - *(float *)(param_1 + 0x68));
  }
  *(int *)(param_1 + 0x18) = param_2;
  return;
}


