
/* ==== FUN_00431c10 @ 00431c10 ==== 
 * signature: undefined FUN_00431c10(void)
 * body: 00431c10-00431c34
 */

float10 FUN_00431c10(int param_1)

{
  float fVar1;
  float10 fVar2;
  
  fVar1 = *(float *)(*(int *)(param_1 + 0x18) + 0xac);
  fVar2 = (float10)FUN_0041f010();
  return (fVar2 + fVar2) * (float10)fVar1;
}


