
/* ==== FUN_00430e40 @ 00430e40 ==== 
 * signature: undefined FUN_00430e40(void)
 * body: 00430e40-00430e64
 */

float10 FUN_00430e40(int param_1)

{
  float fVar1;
  float10 fVar2;
  
  fVar1 = *(float *)(*(int *)(param_1 + 0x18) + 0xac);
  fVar2 = (float10)FUN_0041e990();
  return (fVar2 + fVar2) * (float10)fVar1;
}


