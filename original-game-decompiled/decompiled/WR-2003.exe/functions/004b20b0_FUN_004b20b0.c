
/* ==== FUN_004b20b0 @ 004b20b0 ==== 
 * signature: undefined FUN_004b20b0(void)
 * body: 004b20b0-004b20ea
 */

float10 __fastcall FUN_004b20b0(int param_1)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  float10 fVar4;
  
  iVar1 = *(int *)(param_1 + 0x50);
  fVar4 = (float10)1.0;
  uVar2 = (uint)*(ushort *)(iVar1 + 0x40);
  if (uVar2 != 0) {
    piVar3 = *(int **)(iVar1 + 0x3c);
    do {
      fVar4 = fVar4 * (float10)*(float *)(*piVar3 + 0x10);
      piVar3 = piVar3 + 1;
      uVar2 = uVar2 - 1;
    } while (uVar2 != 0);
  }
  return fVar4 * (float10)*(float *)(iVar1 + 0x10) * (float10)*(float *)(param_1 + 0xc) *
                 (float10)*(float *)(param_1 + 8) *
         (float10)*(float *)(*(int *)(param_1 + 0x44) + 0x38);
}


