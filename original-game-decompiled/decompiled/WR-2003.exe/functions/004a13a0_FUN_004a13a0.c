
/* ==== FUN_004a13a0 @ 004a13a0 ==== 
 * signature: undefined FUN_004a13a0(void)
 * body: 004a13a0-004a1424
 */

void __fastcall FUN_004a13a0(int param_1)

{
  float fVar1;
  int iVar2;
  float fVar3;
  int iVar4;
  
  iVar2 = *(int *)(param_1 + 8);
  *(undefined1 *)(param_1 + 0x19) = *(undefined1 *)(iVar2 + 0x13);
  *(undefined1 *)(param_1 + 0x18) = *(undefined1 *)(iVar2 + 0x12);
  fVar1 = *(float *)(iVar2 + 0x18);
  if (*(char *)(iVar2 + 0x11) != '\0') {
    FUN_00559d50(*(undefined4 *)(iVar2 + 0x14));
    fVar3 = *(float *)(iVar2 + 0xc);
    iVar4 = FUN_00559d5a();
    fVar1 = (float)(iVar4 % 10000) * fVar3 * 0.0001 + fVar1;
    if (*(float *)(iVar2 + 0xc) < fVar1) {
      do {
        fVar1 = fVar1 - *(float *)(iVar2 + 0xc);
      } while (*(float *)(iVar2 + 0xc) < fVar1);
    }
  }
  *(float *)(param_1 + 0x14) = fVar1;
  FUN_004a1430(0);
  return;
}


