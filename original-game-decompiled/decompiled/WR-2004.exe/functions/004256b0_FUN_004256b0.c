
/* ==== FUN_004256b0 @ 004256b0 ==== 
 * signature: undefined FUN_004256b0(void)
 * body: 004256b0-004256ed
 */

void __thiscall FUN_004256b0(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  float10 fVar3;
  
  uVar1 = param_2[1];
  uVar2 = param_2[2];
  *(undefined4 *)(param_1 + 0xb4) = *param_2;
  *(undefined4 *)(param_1 + 0xb8) = uVar1;
  *(undefined4 *)(param_1 + 0xbc) = uVar2;
  fVar3 = (float10)FUN_0041e990();
  *(float *)(param_1 + 0xc4) = (float)fVar3;
  FUN_0042a360(param_2);
  return;
}


