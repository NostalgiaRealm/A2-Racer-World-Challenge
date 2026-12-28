
/* ==== FUN_00436a10 @ 00436a10 ==== 
 * signature: undefined FUN_00436a10(void)
 * body: 00436a10-00436b48
 */

float10 __thiscall FUN_00436a10(int param_1,undefined4 param_2,int param_3)

{
  float fVar1;
  float10 fVar2;
  
  if (param_3 != 0) {
    fVar2 = (float10)FUN_0041f010();
    if (fVar2 <= (float10)1e-10) {
      FUN_00420270();
    }
    else {
      FUN_0041ef30(param_3,param_2);
    }
    fVar1 = *(float *)(param_1 + 0x40);
    fVar2 = (float10)FUN_0041f010();
    return (float10)1.0 / (fVar2 + (float10)fVar1);
  }
  fVar1 = *(float *)(param_1 + 0x40);
  fVar2 = (float10)FUN_0041f010();
  return (float10)1.0 / (fVar2 + (float10)fVar1);
}


