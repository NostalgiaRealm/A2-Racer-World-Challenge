
/* ==== FUN_004af4d0 @ 004af4d0 ==== 
 * signature: undefined FUN_004af4d0(void)
 * body: 004af4d0-004af501
 */

float10 __fastcall FUN_004af4d0(int param_1)

{
  int *piVar1;
  uint uVar2;
  float10 fVar3;
  
  uVar2 = (uint)*(ushort *)(*(int *)(param_1 + 0x50) + 0x40);
  fVar3 = (float10)1.0;
  if (uVar2 != 0) {
    piVar1 = *(int **)(*(int *)(param_1 + 0x50) + 0x3c);
    do {
      fVar3 = fVar3 * (float10)*(float *)(*piVar1 + 0xc);
      piVar1 = piVar1 + 1;
      uVar2 = uVar2 - 1;
    } while (uVar2 != 0);
  }
  return fVar3 * (float10)*(float *)(param_1 + 0x10) *
         (float10)*(float *)(*(int *)(param_1 + 0x44) + 0x3c);
}


