
/* ==== FUN_00436720 @ 00436720 ==== 
 * signature: undefined FUN_00436720(void)
 * body: 00436720-0043688e
 */

void __thiscall FUN_00436720(int param_1,int param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  ushort uVar5;
  int *piVar6;
  uint uVar7;
  float10 fVar8;
  float local_10;
  float local_c;
  
  iVar4 = *(ushort *)(param_1 + 0x6e) - 1;
  if (-1 < iVar4) {
    piVar6 = (int *)(*(int *)(param_1 + 0x70) + iVar4 * 4);
    do {
      if (*piVar6 == param_2) break;
      iVar4 = iVar4 + -1;
      piVar6 = piVar6 + -1;
    } while (-1 < iVar4);
  }
  uVar5 = *(ushort *)(param_1 + 0x6e) - 1;
  *(ushort *)(param_1 + 0x6e) = uVar5;
  if (iVar4 < (int)(uint)uVar5) {
    do {
      *(undefined4 *)(*(int *)(param_1 + 0x70) + iVar4 * 4) =
           *(undefined4 *)(*(int *)(param_1 + 0x70) + 4 + iVar4 * 4);
      iVar4 = iVar4 + 1;
    } while (iVar4 < (int)(uint)*(ushort *)(param_1 + 0x6e));
  }
  if (*(short *)(param_1 + 0x6e) == 0) {
    if (*(char *)(param_1 + 0x7c) < '\b') {
      *(undefined1 *)(param_1 + 0x7c) = 8;
      FUN_0041fbe0();
      FUN_0041fbe0();
      FUN_0041fbe0();
      FUN_0041fbe0();
      FUN_0041fbe0();
      FUN_00435960(*(undefined4 *)(param_1 + 0xc));
      FUN_00436690(&local_10);
      fVar2 = *(float *)(*(int *)(param_1 + 0xc) + 0xf8);
      uVar7 = (uint)*(ushort *)(param_1 + 0x6e);
      fVar3 = *(float *)(*(int *)(param_1 + 0xc) + 0xfc);
      while (uVar7 = uVar7 - 1, -1 < (int)uVar7) {
        iVar4 = *(int *)(*(int *)(param_1 + 0x70) + uVar7 * 4);
        *(undefined1 *)(iVar4 + 0x78) = 8;
        FUN_004274f0(iVar4);
        *(float *)(iVar4 + 0x54) =
             (((fVar2 - *(float *)(iVar4 + 0x44)) + fVar3) - *(float *)(iVar4 + 0x48)) *
             *(float *)(iVar4 + 0x4c) + *(float *)(iVar4 + 0x54);
        local_10 = fVar2;
        local_c = fVar3;
        fVar8 = (float10)FUN_00428a90(iVar4 + 0x44);
        fVar1 = *(float *)(iVar4 + 0x50);
        *(undefined4 *)(iVar4 + 0x4c) = 0;
        *(undefined4 *)(iVar4 + 0x50) = 0;
        *(float *)(iVar4 + 0x58) =
             (float)(fVar8 * (float10)fVar1 + (float10)*(float *)(iVar4 + 0x58));
        FUN_00424330();
        if (*(int *)(iVar4 + 0x40) != 0) {
          FUN_00421b10(iVar4);
        }
      }
    }
    FUN_00437000();
    thunk_FUN_00479b20(param_1);
  }
  return;
}


