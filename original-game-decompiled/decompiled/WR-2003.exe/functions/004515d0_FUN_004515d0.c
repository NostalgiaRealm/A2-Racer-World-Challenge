
/* ==== FUN_004515d0 @ 004515d0 ==== 
 * signature: undefined FUN_004515d0(void)
 * body: 004515d0-004516c7
 */

void __thiscall FUN_004515d0(int *param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  undefined4 *puVar8;
  float10 fVar9;
  float fStack_10;
  
  puVar3 = (undefined4 *)(**(code **)(*param_1 + 0x54))();
  uVar1 = *(uint *)(param_1[0xe] + 8);
  uVar6 = (uint)*(ushort *)(*(int *)(param_1[0xc] + 0xec) + 8);
  if (*(char *)((int)param_1 + 0x3d) == '\0') {
    puVar8 = puVar3;
    for (iVar5 = uVar6 * 3; iVar5 != 0; iVar5 = iVar5 + -1) {
      *puVar8 = 0;
      puVar8 = puVar8 + 1;
    }
    for (iVar5 = 0; iVar5 != 0; iVar5 = iVar5 + -1) {
      *(undefined1 *)puVar8 = 0;
      puVar8 = (undefined4 *)((int)puVar8 + 1);
    }
  }
  uVar7 = 0;
  if (uVar1 != 0) {
    do {
      if ((uVar7 == 0) && (*(char *)(param_1[0xe] + 0x14) != '\0')) {
        if (*(char *)((int)param_1 + 0x3d) == '\0') {
          fStack_10 = 1.0;
LAB_00451691:
          FUN_005b5d20(puVar3,fStack_10,
                       *(undefined4 *)(*(int *)(param_1[0xe] + 0x10) + uVar7 * 0x14),uVar6);
        }
      }
      else {
        iVar5 = *(int *)(param_1[0xe] + 0x10);
        iVar4 = uVar7 * 0x14;
        iVar2 = *(int *)(iVar5 + 4 + iVar4);
        iVar5 = iVar5 + iVar4;
        if (iVar2 != 0) {
          fVar9 = (float10)FUN_0044c600(param_2,*(undefined4 *)(iVar5 + 0xc),
                                        *(undefined4 *)(iVar5 + 8),iVar2,
                                        *(int *)(param_1[0xe] + 0x10) + 0x10 + iVar4);
          fStack_10 = (float)fVar9;
          if (fVar9 != (float10)0.0) goto LAB_00451691;
        }
      }
      uVar7 = uVar7 + 1;
    } while (uVar7 < uVar1);
  }
  return;
}


