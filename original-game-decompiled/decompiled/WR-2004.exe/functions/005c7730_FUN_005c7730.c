
/* ==== FUN_005c7730 @ 005c7730 ==== 
 * signature: undefined FUN_005c7730(void)
 * body: 005c7730-005c775f
 */

void __fastcall FUN_005c7730(int param_1)

{
  float fVar1;
  int *piVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_1 + 8);
  fVar1 = 0.0;
  if (0 < iVar3) {
    piVar2 = (int *)(param_1 + 0x44);
    do {
      fVar1 = fVar1 - *(float *)(*piVar2 + 0x74);
      piVar2 = piVar2 + 1;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  FUN_00433d30(fVar1 * *(float *)(param_1 + 0x128));
  return;
}


