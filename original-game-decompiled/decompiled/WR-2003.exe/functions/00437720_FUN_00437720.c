
/* ==== FUN_00437720 @ 00437720 ==== 
 * signature: undefined FUN_00437720(void)
 * body: 00437720-004378ab
 */

void __thiscall FUN_00437720(int param_1,int param_2)

{
  ushort uVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  float10 fVar8;
  float local_10;
  float local_c;
  
  iVar5 = *(ushort *)(param_1 + 0x6e) - 1;
  if (-1 < iVar5) {
    piVar6 = (int *)(*(int *)(param_1 + 0x70) + iVar5 * 4);
    do {
      if (*piVar6 == param_2) break;
      iVar5 = iVar5 + -1;
      piVar6 = piVar6 + -1;
    } while (-1 < iVar5);
  }
  uVar1 = *(ushort *)(param_1 + 0x6e) - 1;
  *(ushort *)(param_1 + 0x6e) = uVar1;
  if (iVar5 < (int)(uint)uVar1) {
    do {
      *(undefined4 *)(*(int *)(param_1 + 0x70) + iVar5 * 4) =
           *(undefined4 *)(*(int *)(param_1 + 0x70) + 4 + iVar5 * 4);
      iVar5 = iVar5 + 1;
    } while (iVar5 < (int)(uint)*(ushort *)(param_1 + 0x6e));
  }
  if (*(short *)(param_1 + 0x6e) == 0) {
    if ((int)(*(uint *)(param_1 + 0x7c) * 0x1000000) < 0x8000000) {
      *(uint *)(param_1 + 0x7c) = *(uint *)(param_1 + 0x7c) & 0xffffff08 | 8;
      FUN_00420270();
      FUN_00420270();
      FUN_00420270();
      FUN_00420270();
      FUN_00420270();
      FUN_00436890(*(undefined4 *)(param_1 + 0xc));
      FUN_00437690(&local_10);
      fVar3 = *(float *)(*(int *)(param_1 + 0xc) + 0xf8);
      fVar4 = *(float *)(*(int *)(param_1 + 0xc) + 0xfc);
      uVar7 = (uint)*(ushort *)(param_1 + 0x6e);
      while (uVar7 = uVar7 - 1, -1 < (int)uVar7) {
        iVar5 = *(int *)(*(int *)(param_1 + 0x70) + uVar7 * 4);
        *(uint *)(iVar5 + 0x78) = *(uint *)(iVar5 + 0x78) & 0xffffff08 | 8;
        FUN_00427de0(iVar5);
        *(float *)(iVar5 + 0x54) =
             (((fVar3 - *(float *)(iVar5 + 0x44)) + fVar4) - *(float *)(iVar5 + 0x48)) *
             *(float *)(iVar5 + 0x4c) + *(float *)(iVar5 + 0x54);
        local_10 = fVar3;
        local_c = fVar4;
        fVar8 = (float10)FUN_00429400(iVar5 + 0x44);
        fVar2 = *(float *)(iVar5 + 0x50);
        *(undefined4 *)(iVar5 + 0x4c) = 0;
        *(undefined4 *)(iVar5 + 0x50) = 0;
        *(float *)(iVar5 + 0x58) =
             (float)(fVar8 * (float10)fVar2 + (float10)*(float *)(iVar5 + 0x58));
        FUN_00424b30();
        if (*(int *)(iVar5 + 0x40) != 0) {
          FUN_00422280(iVar5);
        }
      }
    }
    if (param_1 != 0) {
      FUN_004380a0();
      FUN_00423dd0(param_1);
    }
  }
  return;
}


