
/* ==== FUN_004508c0 @ 004508c0 ==== 
 * signature: undefined FUN_004508c0(void)
 * body: 004508c0-004508da
 */

void __fastcall FUN_004508c0(int param_1)

{
  float10 fVar1;
  
  if ((*(byte *)(param_1 + 8) >> 4 & 1) != 0) {
    fVar1 = (float10)FUN_004507a0();
    *(float *)(param_1 + 0x4c) = (float)fVar1;
    *(byte *)(param_1 + 8) = *(byte *)(param_1 + 8) & 0xef;
  }
  return;
}


