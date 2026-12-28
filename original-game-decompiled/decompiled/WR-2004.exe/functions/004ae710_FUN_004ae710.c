
/* ==== FUN_004ae710 @ 004ae710 ==== 
 * signature: undefined FUN_004ae710(void)
 * body: 004ae710-004ae72e
 */

float10 __fastcall FUN_004ae710(int param_1)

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


