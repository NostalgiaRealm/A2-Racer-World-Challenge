
/* ==== FUN_00436890 @ 00436890 ==== 
 * signature: undefined FUN_00436890(void)
 * body: 00436890-0043697e
 */

void __fastcall FUN_00436890(int param_1)

{
  float fVar1;
  int iVar2;
  float fVar3;
  uint uVar4;
  float local_10;
  float local_c;
  
  *(undefined1 *)(param_1 + 0x7c) = 8;
  *(undefined4 *)(param_1 + 0xc0) = 0;
  *(undefined4 *)(param_1 + 0xc4) = 0;
  *(undefined4 *)(param_1 + 200) = 0;
  *(undefined4 *)(param_1 + 0xb0) = 0;
  *(undefined4 *)(param_1 + 0xb4) = 0;
  *(undefined4 *)(param_1 + 0xb8) = 0;
  FUN_0041fbe0();
  FUN_0041fbe0();
  FUN_0041fbe0();
  FUN_00435960(*(undefined4 *)(param_1 + 0xc));
  FUN_00436690(&local_10);
  local_10 = *(float *)(*(int *)(param_1 + 0xc) + 0xf8);
  uVar4 = (uint)*(ushort *)(param_1 + 0x6e);
  local_c = *(float *)(*(int *)(param_1 + 0xc) + 0xfc);
  while (uVar4 = uVar4 - 1, -1 < (int)uVar4) {
    iVar2 = *(int *)(*(int *)(param_1 + 0x70) + uVar4 * 4);
    *(undefined1 *)(iVar2 + 0x78) = 8;
    FUN_004274f0(iVar2);
    fVar3 = ((local_10 - *(float *)(iVar2 + 0x44)) + local_c) - *(float *)(iVar2 + 0x48);
    fVar1 = *(float *)(iVar2 + 0x4c);
    *(undefined4 *)(iVar2 + 0x4c) = 0;
    *(float *)(iVar2 + 0x54) = fVar3 * fVar1 + *(float *)(iVar2 + 0x54);
    fVar1 = *(float *)(iVar2 + 0x50);
    *(undefined4 *)(iVar2 + 0x50) = 0;
    *(float *)(iVar2 + 0x58) = fVar3 * fVar1 + *(float *)(iVar2 + 0x58);
    FUN_00424330();
    if (*(int *)(iVar2 + 0x40) != 0) {
      FUN_00421b10(iVar2);
    }
  }
  return;
}


