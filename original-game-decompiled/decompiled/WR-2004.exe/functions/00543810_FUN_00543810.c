
/* ==== FUN_00543810 @ 00543810 ==== 
 * signature: undefined FUN_00543810(void)
 * body: 00543810-00543a02
 */

float10 __thiscall FUN_00543810(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  char cVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  float unaff_EBX;
  float10 fVar11;
  undefined4 unaff_retaddr;
  int iStack_18;
  int iStack_14;
  
  piVar8 = (int *)(**(code **)(*param_1 + 0x2c))(param_2);
  iStack_14 = 0;
  iVar2 = *(int *)(*(int *)(param_1[3] + 0xa0) + 8);
  fVar3 = *(float *)(*(int *)(*(int *)(param_2 + 0xc) + 0x5c) + 0x24);
  iStack_18 = 0;
  if ((short)piVar8[1] != 0) {
    do {
      iVar1 = iStack_18 * 4;
      cVar7 = FUN_004bfd70();
      if ((cVar7 == '\0') &&
         (cVar7 = (**(code **)(*param_1 + 0x30))
                            (*(undefined4 *)(*(int *)(*piVar8 + iVar1) + 8),unaff_retaddr),
         cVar7 != '\0')) {
        iVar10 = *(int *)(param_1[3] + 0x17c);
        iVar9 = FUN_00514250();
        if (iVar9 != iVar10) {
          iVar10 = (**(code **)(*param_1 + 0x3c))();
          iVar9 = FUN_004d36c0();
          if (iVar10 <= iVar9) goto LAB_005439c0;
        }
        iVar10 = *(int *)(*(int *)(*(int *)(*(int *)(*piVar8 + iVar1) + 8) + 0xa0) + 8);
        if (iVar10 != iVar2) {
          iVar9 = *(int *)(*(int *)(param_1[3] + 0xa0) + 8);
          fVar4 = *(float *)(iVar9 + 0x1c0) - *(float *)(iVar10 + 0x1c0);
          fVar6 = *(float *)(iVar9 + 0x1c4) - *(float *)(iVar10 + 0x1c4);
          fVar5 = *(float *)(iVar9 + 0x1c8) - *(float *)(iVar10 + 0x1c8);
          fVar4 = SQRT(fVar4 * fVar4 + fVar6 * fVar6 + fVar5 * fVar5);
          cVar7 = (**(code **)(*param_1 + 0x34))();
          if ((cVar7 != '\0') && (param_1[4] != 0)) {
            iVar10 = 0;
            if (*(int *)(*piVar8 + iVar1) != 0) {
              iVar10 = *(int *)(*(int *)(*piVar8 + iVar1) + 8);
            }
            if ((param_1[4] != iVar10) &&
               (fVar11 = (float10)(**(code **)(*param_1 + 0x38))(),
               fVar11 <= (float10)(fVar4 / fVar3))) goto LAB_005439c0;
          }
          fVar11 = (float10)(**(code **)(*param_1 + 0x28))
                                      (unaff_retaddr,fVar4,
                                       *(undefined4 *)(*(int *)(*piVar8 + iVar1) + 8));
          if ((float10)unaff_EBX < fVar11) {
            unaff_EBX = (float)fVar11;
            if (*(int *)(*piVar8 + iVar1) == 0) {
              iStack_14 = 0;
            }
            else {
              iStack_14 = *(int *)(*(int *)(*piVar8 + iVar1) + 8);
            }
          }
        }
      }
LAB_005439c0:
      iStack_18 = iStack_18 + 1;
    } while (iStack_18 < (int)(uint)*(ushort *)(piVar8 + 1));
    if (iStack_14 != 0) {
      param_1[4] = iStack_14;
    }
  }
  if (param_1[4] == 0) {
    return (float10)0.0;
  }
  return (float10)unaff_EBX;
}


