
/* ==== FUN_0044a280 @ 0044a280 ==== 
 * signature: undefined FUN_0044a280(void)
 * body: 0044a280-0044a2ab
 */

void __fastcall FUN_0044a280(int param_1)

{
  float fVar1;
  
  fVar1 = (float)*(uint *)(param_1 + 0x44) * *(float *)(param_1 + 0x60);
  *(float *)(param_1 + 0x5c) = fVar1;
  *(float *)(param_1 + 0x18) = fVar1 + *(float *)(param_1 + 0x58);
  if (*(uint *)(param_1 + 0x44) <= *(uint *)(param_1 + 0x50)) {
    *(undefined4 *)(param_1 + 0x50) = 0;
  }
  return;
}


