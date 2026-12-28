
/* ==== FUN_004b20f0 @ 004b20f0 ==== 
 * signature: undefined FUN_004b20f0(void)
 * body: 004b20f0-004b211e
 */

float10 __fastcall FUN_004b20f0(int param_1)

{
  uint uVar1;
  int *piVar2;
  float10 fVar3;
  
  fVar3 = (float10)1.0;
  uVar1 = (uint)*(ushort *)(*(int *)(param_1 + 0x50) + 0x40);
  if (uVar1 != 0) {
    piVar2 = *(int **)(*(int *)(param_1 + 0x50) + 0x3c);
    do {
      fVar3 = fVar3 * (float10)*(float *)(*piVar2 + 0xc);
      piVar2 = piVar2 + 1;
      uVar1 = uVar1 - 1;
    } while (uVar1 != 0);
  }
  return fVar3 * (float10)*(float *)(param_1 + 0x10) *
         (float10)*(float *)(*(int *)(param_1 + 0x44) + 0x3c);
}


