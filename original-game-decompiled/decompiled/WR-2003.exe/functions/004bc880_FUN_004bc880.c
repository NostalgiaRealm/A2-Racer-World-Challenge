
/* ==== FUN_004bc880 @ 004bc880 ==== 
 * signature: undefined FUN_004bc880(void)
 * body: 004bc880-004bca3d
 */

void __thiscall FUN_004bc880(uint *param_1,int *param_2)

{
  byte bVar1;
  int *piVar2;
  char cVar3;
  undefined *puVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint *puStack_c;
  short sStack_8;
  uint uStack_6;
  
  piVar2 = param_2;
  if (param_2 != (int *)0x0) {
    for (puVar4 = (undefined *)(**(code **)(*param_2 + 4))(); puVar4 != (undefined *)0x0;
        puVar4 = *(undefined **)(puVar4 + 4)) {
      if (puVar4 == &DAT_006657a0) {
        bVar1 = 1;
        goto LAB_004bc8af;
      }
    }
    bVar1 = 0;
LAB_004bc8af:
    if ((-(uint)bVar1 & (uint)piVar2) != 0) {
      iVar7 = piVar2[6];
      FUN_004dcef0();
      FUN_0048c0b0(iVar7,"ChunkDefList",&puStack_c,1);
      if (sStack_8 == 0) {
        FUN_004e3370(puStack_c,puStack_c);
        FUN_0047bb80(puStack_c,(uStack_6 & 0xffff) << 2);
        uVar9 = 0;
      }
      else {
        uVar9 = *puStack_c;
        if (uVar9 == 0) {
          uVar9 = 0;
        }
        else {
          cVar3 = FUN_00407a70(&DAT_006657a0);
          uVar9 = uVar9 & -(uint)(cVar3 != '\0');
        }
        FUN_004c2f80(1);
      }
      *param_1 = uVar9;
    }
    for (puVar5 = (undefined4 *)(**(code **)(*piVar2 + 4))(); puVar5 != (undefined4 *)0x0;
        puVar5 = (undefined4 *)puVar5[1]) {
      if (puVar5 == &DAT_00666f00) {
        bVar1 = 1;
        goto LAB_004bc962;
      }
    }
    bVar1 = 0;
LAB_004bc962:
    uVar9 = -(uint)bVar1 & (uint)piVar2;
    if (uVar9 != 0) {
      uVar6 = FUN_004fe430();
      FUN_00477f50(uVar6);
      iVar7 = FUN_004bc060(&param_2);
      if (-1 < iVar7) {
        if ((int)(uint)(ushort)param_1[2] <= iVar7) {
          do {
            uVar8 = (ushort)param_1[2] + 1;
            if (*(ushort *)((int)param_1 + 10) < uVar8) {
              uVar6 = FUN_00558420(uVar8);
              FUN_0048de20(uVar6);
            }
            puVar5 = (undefined4 *)(param_1[1] + (uint)(ushort)param_1[2] * 4);
            if (puVar5 != (undefined4 *)0x0) {
              *puVar5 = 0;
            }
            *(short *)(param_1 + 2) = (short)param_1[2] + 1;
            param_1[3] = param_1[3] + 1;
          } while ((int)(uint)(ushort)param_1[2] <= iVar7);
        }
        *(uint *)(param_1[1] + iVar7 * 4) = uVar9;
        param_1[3] = param_1[3] - 1;
      }
      FUN_004780a0();
      uVar8 = 0;
      if (*(int *)(uVar9 + 0xf0) != 0) {
        do {
          iVar7 = *(int *)(*(int *)(uVar9 + 0xe8) + uVar8 * 4);
          if (iVar7 != 0) {
            FUN_004bc880(iVar7);
          }
          uVar8 = uVar8 + 1;
        } while (uVar8 < *(uint *)(uVar9 + 0xf0));
      }
    }
  }
  return;
}


