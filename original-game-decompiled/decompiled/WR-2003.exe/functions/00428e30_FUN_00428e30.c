
/* ==== FUN_00428e30 @ 00428e30 ==== 
 * signature: undefined FUN_00428e30(void)
 * body: 00428e30-00428f76
 */

void FUN_00428e30(int param_1,undefined4 param_2)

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
  int iVar10;
  int iVar11;
  int local_18;
  undefined1 local_14 [4];
  float local_10;
  float local_c;
  
  iVar11 = *(int *)(param_1 + 0x28);
  if (iVar11 != 0) {
    psVar1 = (short *)(*(int *)(*(int *)(param_1 + 0x18) + 0xa4) + 0x10);
    *psVar1 = *psVar1 + 1;
    iVar10 = FUN_00439660(local_14,&local_18,0,1);
    if (local_18 == 1) {
      iVar4 = *(int *)(param_1 + 0x18);
      iVar11 = *(short *)(iVar11 + 0xc) + iVar11;
      uVar5 = *(undefined4 *)(iVar11 + 0x68);
      uVar6 = *(undefined4 *)(iVar11 + 0x6c);
      *(undefined4 *)(iVar11 + 0x68) = *(undefined4 *)(iVar4 + 0xf8);
      *(undefined4 *)(iVar11 + 0x6c) = *(undefined4 *)(iVar4 + 0xfc);
      FUN_0043da00();
      *(undefined4 *)(iVar10 + 0x54) = *(undefined4 *)(iVar11 + 0x54);
      *(undefined4 *)(iVar11 + 0x54) = 0;
      *(undefined4 *)(iVar10 + 0x68) = uVar5;
      *(undefined4 *)(iVar10 + 0x58) = param_2;
      *(undefined4 *)(iVar10 + 0x6c) = uVar6;
      iVar4 = *(int *)(iVar11 + 0x40);
      fVar2 = *(float *)(iVar11 + 0x38);
      fVar7 = *(float *)(iVar11 + 0x3c);
      *(undefined4 *)(iVar11 + 0x68) = uVar5;
      *(undefined4 *)(iVar11 + 0x6c) = uVar6;
      local_c = fVar2 * *(float *)(iVar4 + 0x7c);
      fVar9 = fVar7 * *(float *)(iVar4 + 0x8c) + local_c;
      fVar8 = fVar7 * *(float *)(iVar4 + 0x90) + fVar2 * *(float *)(iVar4 + 0x80);
      iVar11 = *(int *)(iVar10 + 0x40);
      local_10 = fVar7 * *(float *)(iVar4 + 0x88) + fVar2 * *(float *)(iVar4 + 0x78);
      fVar2 = *(float *)(iVar11 + 0x90);
      fVar7 = *(float *)(iVar11 + 0x8c);
      fVar3 = *(float *)(iVar11 + 0x88);
      *(float *)(iVar10 + 0x38) =
           local_10 * *(float *)(iVar11 + 0x78) +
           fVar9 * *(float *)(iVar11 + 0x7c) + fVar8 * *(float *)(iVar11 + 0x80);
      *(float *)(iVar10 + 0x3c) = local_10 * fVar3 + fVar9 * fVar7 + fVar8 * fVar2;
    }
    psVar1 = (short *)(*(int *)(*(int *)(param_1 + 0x18) + 0xa4) + 0x10);
    *psVar1 = *psVar1 + -1;
    FUN_00423ef0();
  }
  return;
}


