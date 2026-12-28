
/* ==== FUN_004b2120 @ 004b2120 ==== 
 * signature: undefined FUN_004b2120(void)
 * body: 004b2120-004b2389
 */

void __fastcall FUN_004b2120(int *param_1)

{
  float fVar1;
  int iVar2;
  undefined4 *puVar3;
  float fVar4;
  float fVar5;
  bool bVar6;
  char cVar7;
  int iVar8;
  uint uVar9;
  undefined4 uVar10;
  undefined4 uStack_10;
  float fStack_c;
  int iStack_8;
  undefined4 uStack_4;
  
  if ((char)param_1[0xf] == '\0') {
    return;
  }
  if ((char)param_1[7] == '\0') {
    return;
  }
  if (((char)param_1[5] == '\0') && (cVar7 = (**(code **)(*param_1 + 0x2c))(), cVar7 == '\0')) {
    if (*(char *)(param_1[0x11] + 0x40) == '\0') {
      return;
    }
    *(undefined1 *)(param_1 + 0xf) = 0;
    if ((char)param_1[7] != '\0') {
      FUN_004b0a10(param_1);
    }
    (**(code **)(*param_1 + 8))();
    return;
  }
  iVar8 = *(int *)(param_1[0x11] + 0x1c);
  fVar1 = (float)param_1[8] - *(float *)(iVar8 + 0x30 + param_1[0x10] * 0x3c);
  iVar8 = iVar8 + 0x30 + param_1[0x10] * 0x3c;
  fVar5 = (float)param_1[9] - *(float *)(iVar8 + 4);
  iVar2 = param_1[0x14];
  fVar4 = (float)param_1[10] - *(float *)(iVar8 + 8);
  fStack_c = fVar1 * fVar1 + fVar5 * fVar5 + fVar4 * fVar4;
  fVar1 = *(float *)(iVar2 + 0x34);
  if ((float)param_1[0xb] <= fVar1) {
    if (fVar1 < fStack_c) {
      if ((char)param_1[5] != '\0') {
        (**(code **)(*param_1 + 8))();
        param_1[0xb] = (int)fStack_c;
        return;
      }
      param_1[3] = 0;
      param_1[0xb] = (int)fStack_c;
      return;
    }
    (**(code **)(*param_1 + 0x28))();
  }
  else if (fStack_c <= fVar1) {
    if ((char)param_1[5] == '\0') {
      param_1[3] = 0x3f800000;
      param_1[0xb] = (int)fStack_c;
      return;
    }
    uStack_4 = CONCAT31(uStack_4._1_3_,(char)param_1[5]);
    cVar7 = *(char *)(param_1[0x11] + 0x40);
    if (cVar7 != '\0') {
      if (cVar7 != '\0') {
        uStack_10 = CONCAT13(1,(undefined3)uStack_10);
        if (param_1[0x15] == 0) {
          puVar3 = (undefined4 *)param_1[0x12];
          iVar8 = FUN_004b2ab0(*(int *)(iVar2 + 0x18) + 6);
          if (iVar8 == 0) {
            puVar3[5] = puVar3[5] + 1;
            iVar8 = (**(code **)*puVar3)(iVar2,(int)&uStack_10 + 3);
            if (((iVar8 != 0) && (uStack_10._3_1_ != '\0')) && (param_1 != (int *)0x0)) {
              FUN_004b3260(param_1);
            }
          }
          else {
            if (param_1 != (int *)0x0) {
              FUN_004b3260(param_1);
            }
            uStack_10 = CONCAT13(1,(undefined3)uStack_10);
          }
          param_1[0x15] = iVar8;
          if (uStack_10._3_1_ == '\0') goto LAB_004b237c;
        }
      }
      bVar6 = true;
      if (((short)param_1[0x17] == 0) && (iVar8 = *(int *)(param_1[0x14] + 0x48), 0 < iVar8)) {
        do {
          iStack_8 = (**(code **)(*(int *)param_1[0x13] + 8))(param_1,param_1[0x14]);
          if (iStack_8 == 0) {
            FUN_004fbdc0(1);
            bVar6 = false;
          }
          else {
            FUN_004b6b50(&iStack_8);
          }
          iVar8 = iVar8 + -1;
        } while (iVar8 != 0);
        if (!bVar6) goto LAB_004b237c;
      }
      if (((char)param_1[7] != '\0') && ((char)param_1[0xf] == '\0')) {
        iVar8 = param_1[0x11];
        uVar9 = *(ushort *)(iVar8 + 8) + 1;
        if (*(ushort *)(iVar8 + 10) < uVar9) {
          uVar10 = FUN_00558420(uVar9);
          FUN_0048de20(uVar10);
        }
        puVar3 = (undefined4 *)(*(int *)(iVar8 + 4) + (uint)*(ushort *)(iVar8 + 8) * 4);
        if (puVar3 != (undefined4 *)0x0) {
          *puVar3 = param_1;
        }
        *(short *)(iVar8 + 8) = *(short *)(iVar8 + 8) + 1;
      }
      *(undefined1 *)(param_1 + 0xf) = 1;
      (**(code **)(*param_1 + 4))(uStack_4);
      param_1[0xb] = uStack_10;
      return;
    }
  }
LAB_004b237c:
  param_1[0xb] = (int)fStack_c;
  return;
}


