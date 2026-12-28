
/* ==== FUN_004af490 @ 004af490 ==== 
 * signature: undefined FUN_004af490(void)
 * body: 004af490-004af4cc
 */

float10 __fastcall FUN_004af490(int param_1)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  float10 fVar4;
  
  iVar1 = *(int *)(param_1 + 0x50);
  fVar4 = (float10)1.0;
  uVar3 = (uint)*(ushort *)(iVar1 + 0x40);
  if (uVar3 != 0) {
    piVar2 = *(int **)(iVar1 + 0x3c);
    do {
      fVar4 = fVar4 * (float10)*(float *)(*piVar2 + 0x10);
      piVar2 = piVar2 + 1;
      uVar3 = uVar3 - 1;
    } while (uVar3 != 0);
  }
  return fVar4 * (float10)*(float *)(iVar1 + 0x10) * (float10)*(float *)(param_1 + 0xc) *
                 (float10)*(float *)(param_1 + 8) *
         (float10)*(float *)(*(int *)(param_1 + 0x44) + 0x38);
}


