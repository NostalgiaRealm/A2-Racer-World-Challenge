
/* ==== FUN_0044fe60 @ 0044fe60 ==== 
 * signature: undefined FUN_0044fe60(void)
 * body: 0044fe60-0044ff54
 */

void __thiscall FUN_0044fe60(int *param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined4 *puVar8;
  float10 fVar9;
  float fStack_10;
  
  puVar3 = (undefined4 *)(**(code **)(*param_1 + 0x54))();
  uVar1 = *(uint *)(param_1[0xe] + 8);
  uVar4 = (uint)*(ushort *)(*(int *)(param_1[0xc] + 0xec) + 8);
  if (*(char *)((int)param_1 + 0x3d) == '\0') {
    puVar8 = puVar3;
    for (iVar6 = uVar4 * 3; iVar6 != 0; iVar6 = iVar6 + -1) {
      *puVar8 = 0;
      puVar8 = puVar8 + 1;
    }
    for (iVar6 = 0; iVar6 != 0; iVar6 = iVar6 + -1) {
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
LAB_0044ff1a:
          FUN_005ae270(puVar3,fStack_10,
                       *(undefined4 *)(*(int *)(param_1[0xe] + 0x10) + uVar7 * 0x14),uVar4);
        }
      }
      else {
        iVar6 = *(int *)(param_1[0xe] + 0x10);
        iVar5 = uVar7 * 0x14;
        iVar2 = *(int *)(iVar6 + 4 + iVar5);
        iVar6 = iVar6 + iVar5;
        if (iVar2 != 0) {
          fVar9 = (float10)FUN_0044ae40(param_2,*(undefined4 *)(iVar6 + 0xc),
                                        *(undefined4 *)(iVar6 + 8),iVar2,
                                        *(int *)(param_1[0xe] + 0x10) + 0x10 + iVar5);
          fStack_10 = (float)fVar9;
          if (fVar9 != (float10)0.0) goto LAB_0044ff1a;
        }
      }
      uVar7 = uVar7 + 1;
    } while (uVar7 < uVar1);
  }
  return;
}


