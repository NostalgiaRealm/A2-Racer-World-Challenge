
/* ==== FUN_0049f000 @ 0049f000 ==== 
 * signature: undefined FUN_0049f000(void)
 * body: 0049f000-0049f094
 */

void __fastcall FUN_0049f000(int param_1)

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
    FUN_00554200(*(undefined4 *)(iVar2 + 0x14));
    fVar3 = *(float *)(iVar2 + 0xc);
    iVar4 = FUN_0055420a();
    for (fVar1 = (float)(iVar4 % 10000) * fVar3 * 0.0001 + fVar1; *(float *)(iVar2 + 0xc) < fVar1;
        fVar1 = fVar1 - *(float *)(iVar2 + 0xc)) {
    }
  }
  *(float *)(param_1 + 0x14) = fVar1;
  FUN_0049f0a0(0);
  return;
}


