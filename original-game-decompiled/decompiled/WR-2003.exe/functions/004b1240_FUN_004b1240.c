
/* ==== FUN_004b1240 @ 004b1240 ==== 
 * signature: undefined FUN_004b1240(void)
 * body: 004b1240-004b125e
 */

float10 __fastcall FUN_004b1240(int param_1)

{
  int *piVar1;
  uint uVar2;
  float10 fVar3;
  
  fVar3 = (float10)1.0;
  uVar2 = (uint)*(ushort *)(param_1 + 0x40);
  if (uVar2 != 0) {
    piVar1 = *(int **)(param_1 + 0x3c);
    do {
      fVar3 = fVar3 * (float10)*(float *)(*piVar1 + 0x10);
      piVar1 = piVar1 + 1;
      uVar2 = uVar2 - 1;
    } while (uVar2 != 0);
  }
  return fVar3;
}


