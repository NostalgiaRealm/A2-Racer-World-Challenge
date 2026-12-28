
/* ==== FUN_00544e40 @ 00544e40 ==== 
 * signature: undefined FUN_00544e40(void)
 * body: 00544e40-00544e7d
 */

float10 __fastcall FUN_00544e40(int param_1)

{
  float10 fVar1;
  
  fVar1 = (float10)*(ushort *)(param_1 + 0x4c) + (float10)*(ushort *)(param_1 + 0x44);
  if ((float10)0.0 < fVar1) {
    return (float10)*(ushort *)(param_1 + 0x44) / fVar1;
  }
  return (float10)0.0;
}


