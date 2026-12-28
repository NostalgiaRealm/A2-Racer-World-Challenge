
/* ==== FUN_00425f10 @ 00425f10 ==== 
 * signature: undefined FUN_00425f10(void)
 * body: 00425f10-00425f51
 */

void __thiscall FUN_00425f10(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  float10 fVar3;
  
  uVar1 = param_2[1];
  uVar2 = param_2[2];
  *(undefined4 *)(param_1 + 0xb4) = *param_2;
  *(undefined4 *)(param_1 + 0xbc) = uVar2;
  *(undefined4 *)(param_1 + 0xb8) = uVar1;
  fVar3 = (float10)FUN_0041f010();
  *(float *)(param_1 + 0xc4) = (float)fVar3;
  FUN_0042add0(param_2);
  return;
}


