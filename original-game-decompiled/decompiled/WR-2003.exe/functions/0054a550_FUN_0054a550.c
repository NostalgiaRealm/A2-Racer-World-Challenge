
/* ==== FUN_0054a550 @ 0054a550 ==== 
 * signature: undefined FUN_0054a550(void)
 * body: 0054a550-0054a591
 */

float10 __fastcall FUN_0054a550(int param_1)

{
  float10 fVar1;
  
  fVar1 = (float10)*(ushort *)(param_1 + 0x4c) + (float10)*(ushort *)(param_1 + 0x44);
  if ((float10)0.0 < fVar1) {
    return (float10)*(ushort *)(param_1 + 0x44) / fVar1;
  }
  return (float10)0.0;
}


