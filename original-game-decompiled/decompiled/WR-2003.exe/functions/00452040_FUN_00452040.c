
/* ==== FUN_00452040 @ 00452040 ==== 
 * signature: undefined FUN_00452040(void)
 * body: 00452040-0045205c
 */

void __fastcall FUN_00452040(int param_1)

{
  float10 fVar1;
  
  if ((*(byte *)(param_1 + 8) >> 4 & 1) != 0) {
    fVar1 = (float10)FUN_00451f20();
    *(float *)(param_1 + 0x4c) = (float)fVar1;
    *(ushort *)(param_1 + 8) = *(ushort *)(param_1 + 8) & 0xffef;
  }
  return;
}


