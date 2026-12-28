
/* ==== FUN_004284d0 @ 004284d0 ==== 
 * signature: undefined FUN_004284d0(void)
 * body: 004284d0-00428616
 */

void FUN_004284d0(int param_1,undefined4 param_2)

{
  short *psVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  int iVar11;
  int iVar12;
  int local_8;
  undefined1 local_4 [4];
  
  iVar12 = *(int *)(param_1 + 0x28);
  if (iVar12 != 0) {
    psVar1 = (short *)(*(int *)(*(int *)(param_1 + 0x18) + 0xa4) + 0x10);
    *psVar1 = *psVar1 + 1;
    iVar11 = FUN_00438580(local_4,&local_8,0,1);
    if (local_8 == 1) {
      iVar4 = *(int *)(param_1 + 0x18);
      iVar12 = *(short *)(iVar12 + 0xc) + iVar12;
      uVar5 = *(undefined4 *)(iVar12 + 0x68);
      *(undefined4 *)(iVar12 + 0x68) = *(undefined4 *)(iVar4 + 0xf8);
      uVar6 = *(undefined4 *)(iVar12 + 0x6c);
      *(undefined4 *)(iVar12 + 0x6c) = *(undefined4 *)(iVar4 + 0xfc);
      FUN_0043c6e0();
      *(undefined4 *)(iVar11 + 0x54) = *(undefined4 *)(iVar12 + 0x54);
      *(undefined4 *)(iVar12 + 0x54) = 0;
      *(undefined4 *)(iVar11 + 0x58) = param_2;
      *(undefined4 *)(iVar11 + 0x6c) = uVar6;
      *(undefined4 *)(iVar11 + 0x68) = uVar5;
      iVar4 = *(int *)(iVar12 + 0x40);
      fVar2 = *(float *)(iVar12 + 0x38);
      fVar7 = *(float *)(iVar12 + 0x3c);
      *(undefined4 *)(iVar12 + 0x6c) = uVar6;
      *(undefined4 *)(iVar12 + 0x68) = uVar5;
      fVar9 = fVar7 * *(float *)(iVar4 + 0x8c) + fVar2 * *(float *)(iVar4 + 0x7c);
      fVar8 = fVar7 * *(float *)(iVar4 + 0x90) + fVar2 * *(float *)(iVar4 + 0x80);
      iVar12 = *(int *)(iVar11 + 0x40);
      fVar10 = fVar7 * *(float *)(iVar4 + 0x88) + fVar2 * *(float *)(iVar4 + 0x78);
      fVar2 = *(float *)(iVar12 + 0x90);
      fVar7 = *(float *)(iVar12 + 0x8c);
      fVar3 = *(float *)(iVar12 + 0x88);
      *(float *)(iVar11 + 0x38) =
           fVar10 * *(float *)(iVar12 + 0x78) +
           fVar9 * *(float *)(iVar12 + 0x7c) + fVar8 * *(float *)(iVar12 + 0x80);
      *(float *)(iVar11 + 0x3c) = fVar10 * fVar3 + fVar9 * fVar7 + fVar8 * fVar2;
    }
    psVar1 = (short *)(*(int *)(*(int *)(param_1 + 0x18) + 0xa4) + 0x10);
    *psVar1 = *psVar1 + -1;
    FUN_00423740();
  }
  return;
}


