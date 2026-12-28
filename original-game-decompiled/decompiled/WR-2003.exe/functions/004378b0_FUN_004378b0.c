
/* ==== FUN_004378b0 @ 004378b0 ==== 
 * signature: undefined FUN_004378b0(void)
 * body: 004378b0-004379b0
 */

void __fastcall FUN_004378b0(int param_1)

{
  float fVar1;
  int iVar2;
  float fVar3;
  uint uVar4;
  float local_10;
  float local_c;
  
  *(uint *)(param_1 + 0x7c) = *(uint *)(param_1 + 0x7c) & 0xffffff08 | 8;
  *(undefined4 *)(param_1 + 0xc0) = 0;
  *(undefined4 *)(param_1 + 0xc4) = 0;
  *(undefined4 *)(param_1 + 200) = 0;
  *(undefined4 *)(param_1 + 0xb0) = 0;
  *(undefined4 *)(param_1 + 0xb4) = 0;
  *(undefined4 *)(param_1 + 0xb8) = 0;
  FUN_00420270();
  FUN_00420270();
  FUN_00420270();
  FUN_00436890(*(undefined4 *)(param_1 + 0xc));
  FUN_00437690(&local_10);
  local_10 = *(float *)(*(int *)(param_1 + 0xc) + 0xf8);
  local_c = *(float *)(*(int *)(param_1 + 0xc) + 0xfc);
  uVar4 = (uint)*(ushort *)(param_1 + 0x6e);
  while (uVar4 = uVar4 - 1, -1 < (int)uVar4) {
    iVar2 = *(int *)(*(int *)(param_1 + 0x70) + uVar4 * 4);
    *(uint *)(iVar2 + 0x78) = *(uint *)(iVar2 + 0x78) & 0xffffff08 | 8;
    FUN_00427de0(iVar2);
    fVar3 = ((local_10 - *(float *)(iVar2 + 0x44)) + local_c) - *(float *)(iVar2 + 0x48);
    fVar1 = *(float *)(iVar2 + 0x4c);
    *(undefined4 *)(iVar2 + 0x4c) = 0;
    *(float *)(iVar2 + 0x54) = fVar3 * fVar1 + *(float *)(iVar2 + 0x54);
    fVar1 = *(float *)(iVar2 + 0x50);
    *(undefined4 *)(iVar2 + 0x50) = 0;
    *(float *)(iVar2 + 0x58) = fVar3 * fVar1 + *(float *)(iVar2 + 0x58);
    FUN_00424b30();
    if (*(int *)(iVar2 + 0x40) != 0) {
      FUN_00422280(iVar2);
    }
  }
  return;
}


