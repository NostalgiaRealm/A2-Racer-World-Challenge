
/* ==== FUN_00548f00 @ 00548f00 ==== 
 * signature: undefined FUN_00548f00(void)
 * body: 00548f00-005490ee
 */

float10 __thiscall FUN_00548f00(int *param_1,int param_2)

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
  float unaff_EBP;
  float10 fVar11;
  int unaff_retaddr;
  int iStack_18;
  int iStack_14;
  
  piVar8 = (int *)(**(code **)(*param_1 + 0x2c))(param_2);
  iVar2 = *(int *)(*(int *)(param_1[3] + 0xa0) + 8);
  fVar3 = *(float *)(*(int *)(*(int *)(param_2 + 0xc) + 0x5c) + 0x24);
  iStack_14 = 0;
  iStack_18 = 0;
  if ((short)piVar8[1] != 0) {
    do {
      iVar1 = iStack_18 * 4;
      cVar7 = FUN_004e2000();
      if ((cVar7 == '\0') &&
         (cVar7 = (**(code **)(*param_1 + 0x30))
                            (*(undefined4 *)(*(int *)(*piVar8 + iVar1) + 8),param_2), cVar7 != '\0')
         ) {
        iVar10 = *(int *)(param_1[3] + 0x17c);
        iVar9 = FUN_004e2020();
        if (iVar9 != iVar10) {
          iVar10 = (**(code **)(*param_1 + 0x3c))();
          iVar9 = FUN_004d7610();
          if (iVar10 <= iVar9) goto LAB_005490ac;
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
               fVar11 <= (float10)(fVar4 / fVar3))) goto LAB_005490ac;
          }
          fVar11 = (float10)(**(code **)(*param_1 + 0x28))
                                      (unaff_retaddr,fVar4,
                                       *(undefined4 *)(*(int *)(*piVar8 + iVar1) + 8));
          if ((float10)unaff_EBP < fVar11) {
            unaff_EBP = (float)fVar11;
            if (*(int *)(*piVar8 + iVar1) == 0) {
              iStack_14 = 0;
            }
            else {
              iStack_14 = *(int *)(*(int *)(*piVar8 + iVar1) + 8);
            }
          }
        }
      }
LAB_005490ac:
      iStack_18 = iStack_18 + 1;
      param_2 = unaff_retaddr;
    } while (iStack_18 < (int)(uint)*(ushort *)(piVar8 + 1));
    if (iStack_14 != 0) {
      param_1[4] = iStack_14;
    }
  }
  if (param_1[4] == 0) {
    return (float10)0.0;
  }
  return (float10)unaff_EBP;
}


