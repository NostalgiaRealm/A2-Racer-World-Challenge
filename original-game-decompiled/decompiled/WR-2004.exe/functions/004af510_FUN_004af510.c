
/* ==== FUN_004af510 @ 004af510 ==== 
 * signature: undefined FUN_004af510(void)
 * body: 004af510-004af76d
 */

void __fastcall FUN_004af510(int *param_1)

{
  float *pfVar1;
  float fVar2;
  undefined4 *puVar3;
  bool bVar4;
  char cVar5;
  int iVar6;
  uint uVar7;
  undefined4 uVar8;
  int iVar9;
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
  if (((char)param_1[5] == '\0') && (cVar5 = (**(code **)(*param_1 + 0x2c))(), cVar5 == '\0')) {
    if (*(char *)(param_1[0x11] + 0x40) == '\0') {
      return;
    }
    *(undefined1 *)(param_1 + 0xf) = 0;
    if ((char)param_1[7] != '\0') {
      FUN_004ade70(param_1);
    }
    (**(code **)(*param_1 + 8))();
    return;
  }
  pfVar1 = (float *)(param_1[0x10] * 0x3c + 0x30 + *(int *)(param_1[0x11] + 0x1c));
  iVar9 = param_1[0x14];
  fStack_c = ((float)param_1[8] - *pfVar1) * ((float)param_1[8] - *pfVar1) +
             ((float)param_1[9] - pfVar1[1]) * ((float)param_1[9] - pfVar1[1]) +
             ((float)param_1[10] - pfVar1[2]) * ((float)param_1[10] - pfVar1[2]);
  fVar2 = *(float *)(iVar9 + 0x34);
  if ((float)param_1[0xb] <= fVar2) {
    if (fVar2 < fStack_c) {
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
  else if (fStack_c < fVar2 != (fStack_c == fVar2)) {
    if ((char)param_1[5] == '\0') {
      param_1[3] = 0x3f800000;
      param_1[0xb] = (int)fStack_c;
      return;
    }
    uStack_4 = CONCAT31(uStack_4._1_3_,(char)param_1[5]);
    cVar5 = *(char *)(param_1[0x11] + 0x40);
    if (cVar5 != '\0') {
      if (cVar5 != '\0') {
        uStack_10 = CONCAT13(1,(undefined3)uStack_10);
        if (param_1[0x15] == 0) {
          puVar3 = (undefined4 *)param_1[0x12];
          iVar6 = FUN_004afd60(*(int *)(iVar9 + 0x18) + 6);
          if (iVar6 == 0) {
            puVar3[5] = puVar3[5] + 1;
            iVar6 = (**(code **)*puVar3)(iVar9,(int)&uStack_10 + 3);
            if ((iVar6 != 0) && (uStack_10._3_1_ != '\0')) {
              FUN_004b0490(param_1);
            }
          }
          else {
            FUN_004b0490(param_1);
            uStack_10 = CONCAT13(1,(undefined3)uStack_10);
          }
          param_1[0x15] = iVar6;
          if (uStack_10._3_1_ == '\0') goto LAB_004af75f;
        }
      }
      bVar4 = true;
      if (((short)param_1[0x17] == 0) && (iVar9 = *(int *)(param_1[0x14] + 0x48), 0 < iVar9)) {
        do {
          iStack_8 = (**(code **)(*(int *)param_1[0x13] + 8))(param_1,param_1[0x14]);
          if (iStack_8 == 0) {
            FUN_004ac990(1);
            bVar4 = false;
          }
          else {
            FUN_00495670(&iStack_8);
          }
          iVar9 = iVar9 + -1;
        } while (iVar9 != 0);
        if (!bVar4) goto LAB_004af75f;
      }
      if (((char)param_1[7] != '\0') && ((char)param_1[0xf] == '\0')) {
        iVar9 = param_1[0x11];
        uVar7 = *(ushort *)(iVar9 + 8) + 1;
        if (*(ushort *)(iVar9 + 10) < uVar7) {
          uVar8 = FUN_004bf5f0(uVar7);
          FUN_0048bc30(uVar8);
        }
        puVar3 = (undefined4 *)(*(int *)(iVar9 + 4) + (uint)*(ushort *)(iVar9 + 8) * 4);
        if (puVar3 != (undefined4 *)0x0) {
          *puVar3 = param_1;
        }
        *(short *)(iVar9 + 8) = *(short *)(iVar9 + 8) + 1;
      }
      *(undefined1 *)(param_1 + 0xf) = 1;
      (**(code **)(*param_1 + 4))(uStack_4);
      param_1[0xb] = uStack_10;
      return;
    }
  }
LAB_004af75f:
  param_1[0xb] = (int)fStack_c;
  return;
}


