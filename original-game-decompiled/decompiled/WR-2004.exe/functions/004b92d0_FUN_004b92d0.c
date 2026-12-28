
/* ==== FUN_004b92d0 @ 004b92d0 ==== 
 * signature: undefined FUN_004b92d0(void)
 * body: 004b92d0-004b9491
 */

void __thiscall FUN_004b92d0(uint *param_1,int *param_2)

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
  uint *puStack_8;
  short sStack_4;
  ushort uStack_2;
  
  piVar2 = param_2;
  if (param_2 != (int *)0x0) {
    for (puVar4 = (undefined *)(**(code **)(*param_2 + 4))(); puVar4 != (undefined *)0x0;
        puVar4 = *(undefined **)(puVar4 + 4)) {
      if (puVar4 == &DAT_00657254) {
        bVar1 = 1;
        goto LAB_004b9300;
      }
    }
    bVar1 = 0;
LAB_004b9300:
    if ((-(uint)bVar1 & (uint)piVar2) != 0) {
      iVar7 = piVar2[6];
      FUN_004bdac0();
      FUN_00489e30(iVar7,"ChunkDefList",&puStack_8,1);
      if (sStack_4 == 0) {
        FUN_004f7bc0(puStack_8,puStack_8);
        FUN_00479a20(puStack_8,(uint)uStack_2 << 2);
        uVar9 = 0;
      }
      else {
        uVar9 = *puStack_8;
        if (uVar9 == 0) {
          FUN_004acac0(1);
          uVar9 = 0;
        }
        else {
          cVar3 = FUN_004079d0(&DAT_00657254);
          uVar9 = uVar9 & -(uint)(cVar3 != '\0');
          FUN_004acac0(1);
        }
      }
      *param_1 = uVar9;
    }
    for (puVar5 = (undefined4 *)(**(code **)(*piVar2 + 4))(); puVar5 != (undefined4 *)0x0;
        puVar5 = (undefined4 *)puVar5[1]) {
      if (puVar5 == &DAT_00658890) {
        bVar1 = 1;
        goto LAB_004b93bc;
      }
    }
    bVar1 = 0;
LAB_004b93bc:
    uVar9 = -(uint)bVar1 & (uint)piVar2;
    if (uVar9 != 0) {
      uVar6 = FUN_00588af0();
      FUN_00475d20(uVar6);
      iVar7 = FUN_004b8af0(&param_2);
      if (-1 < iVar7) {
        if ((int)(uint)(ushort)param_1[2] <= iVar7) {
          do {
            uVar8 = (ushort)param_1[2] + 1;
            if (*(ushort *)((int)param_1 + 10) < uVar8) {
              uVar6 = FUN_004bf5f0(uVar8);
              FUN_0048bc30(uVar6);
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
      FUN_00475e70();
      uVar8 = 0;
      if (*(int *)(uVar9 + 0xf0) != 0) {
        do {
          iVar7 = *(int *)(*(int *)(uVar9 + 0xe8) + uVar8 * 4);
          if (iVar7 != 0) {
            FUN_004b92d0(iVar7);
          }
          uVar8 = uVar8 + 1;
        } while (uVar8 < *(uint *)(uVar9 + 0xf0));
      }
    }
  }
  return;
}


