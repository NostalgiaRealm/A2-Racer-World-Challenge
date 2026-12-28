
/* ==== FUN_00578a60 @ 00578a60 ==== 
 * signature: undefined FUN_00578a60(void)
 * body: 00578a60-00579010
 */

int __thiscall FUN_00578a60(int *param_1,uint param_2,int param_3)

{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  char cVar5;
  int iVar6;
  byte *pbVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined1 *puVar11;
  byte *pbVar12;
  byte *pbVar13;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  int local_8;
  int local_4;
  
  iVar6 = *(int *)(param_2 + 0x20);
  if (((iVar6 == DAT_00666a70) && (*(int *)(param_2 + 0x24) == DAT_00666a74)) ||
     ((iVar6 == DAT_00666a50 && (*(int *)(param_2 + 0x24) == DAT_00666a54)))) {
    local_20 = DAT_00666a38;
    local_1c = DAT_00666a3c;
    local_18 = DAT_00666a40;
    local_14 = DAT_00666a44;
    local_10 = DAT_00666a48;
    local_c = DAT_00666a4c;
    local_8 = DAT_00666a50;
    local_4 = DAT_00666a54;
  }
  else {
    if (((iVar6 != DAT_00666b28) || (*(int *)(param_2 + 0x24) != DAT_00666b2c)) &&
       ((iVar6 != DAT_00666e70 || (*(int *)(param_2 + 0x24) != DAT_00666e74)))) {
      return 0;
    }
    local_1c = DAT_00666e5c;
    local_18 = DAT_00666e60;
    local_20 = DAT_00666e58;
    local_10 = DAT_00666e68;
    local_c = DAT_00666e6c;
    local_14 = DAT_00666e64;
    local_8 = DAT_00666e70;
    local_4 = DAT_00666e74;
  }
  if ((((param_3 == 0) || (*(int *)(param_3 + 0x20) != local_8)) ||
      (*(int *)(param_3 + 0x24) != local_4)) || (iVar6 = param_3, *(uint *)(param_3 + 0x3c) < 2)) {
    iVar6 = FUN_00423d90(0x48);
    if (iVar6 == 0) {
      iVar6 = 0;
    }
    else {
      iVar6 = FUN_00590a00(**(undefined4 **)(param_2 + 0x30),**(undefined4 **)(param_2 + 0x34),
                           &local_20,0);
    }
  }
  uVar3 = *(uint *)(iVar6 + 0x3c);
  if ((param_2 != iVar6) && (cVar5 = (**(code **)(*param_1 + 0x18))(iVar6,param_2,0), cVar5 == '\0')
     ) {
    return 0;
  }
  if ((local_8 == DAT_00666a50) && (local_4 == DAT_00666a54)) {
    param_2 = 1;
    if (1 < uVar3) {
      do {
        piVar1 = (int *)(*(int *)(iVar6 + 0x30) + param_2 * 4);
        pbVar12 = (byte *)(*(int *)(*(int *)(iVar6 + 0x38) + -4 + param_2 * 4) +
                          *(int *)(iVar6 + 0x2c));
        piVar2 = (int *)(*(int *)(iVar6 + 0x34) + param_2 * 4);
        iVar8 = *piVar2;
        puVar11 = (undefined1 *)
                  (*(int *)(iVar6 + 0x2c) + *(int *)(*(int *)(iVar6 + 0x38) + param_2 * 4));
        iVar9 = *piVar1;
        iVar4 = piVar1[-1];
        if (iVar4 == 1) {
          for (; iVar8 != 0; iVar8 = iVar8 + -1) {
            *puVar11 = (char)((uint)pbVar12[3] + (uint)*pbVar12 >> 1);
            puVar11[1] = (char)((uint)pbVar12[4] + (uint)pbVar12[1] >> 1);
            puVar11[2] = (char)((uint)pbVar12[5] + (uint)pbVar12[2] >> 1);
            puVar11 = puVar11 + 3;
            pbVar12 = pbVar12 + 6;
          }
        }
        else if (piVar2[-1] == 1) {
          for (; iVar9 != 0; iVar9 = iVar9 + -1) {
            *puVar11 = (char)((uint)pbVar12[3] + (uint)*pbVar12 >> 1);
            puVar11[1] = (char)((uint)pbVar12[4] + (uint)pbVar12[1] >> 1);
            puVar11[2] = (char)((uint)pbVar12[5] + (uint)pbVar12[2] >> 1);
            puVar11 = puVar11 + 3;
            pbVar12 = pbVar12 + 6;
          }
        }
        else {
          for (; iVar8 != 0; iVar8 = iVar8 + -1) {
            if (iVar9 != 0) {
              iVar10 = iVar4 * -3;
              pbVar7 = pbVar12 + iVar4 * 3;
              pbVar13 = pbVar12;
              param_3 = iVar9;
              do {
                pbVar12 = pbVar13 + 6;
                *puVar11 = (char)((uint)pbVar7[iVar10 + 3] + (uint)pbVar7[3] + (uint)*pbVar7 +
                                  (uint)*pbVar13 >> 2);
                puVar11[1] = (char)((uint)pbVar7[iVar10 + 1] + (uint)pbVar7[iVar10 + 4] +
                                    (uint)pbVar7[4] + (uint)pbVar7[1] >> 2);
                puVar11[2] = (char)((uint)pbVar7[iVar10 + 2] + (uint)pbVar7[iVar10 + 5] +
                                    (uint)pbVar7[5] + (uint)pbVar7[2] >> 2);
                puVar11 = puVar11 + 3;
                param_3 = param_3 + -1;
                pbVar7 = pbVar7 + 6;
                pbVar13 = pbVar12;
              } while (param_3 != 0);
            }
            pbVar12 = pbVar12 + iVar4 * 3;
          }
        }
        param_2 = param_2 + 1;
      } while (param_2 < uVar3);
      return iVar6;
    }
  }
  else if ((local_8 == DAT_00666e70) && ((local_4 == DAT_00666e74 && (param_2 = 1, 1 < uVar3)))) {
    do {
      piVar1 = (int *)(*(int *)(iVar6 + 0x30) + param_2 * 4);
      pbVar12 = (byte *)(*(int *)(*(int *)(iVar6 + 0x38) + -4 + param_2 * 4) +
                        *(int *)(iVar6 + 0x2c));
      piVar2 = (int *)(*(int *)(iVar6 + 0x34) + param_2 * 4);
      iVar8 = *piVar2;
      puVar11 = (undefined1 *)
                (*(int *)(iVar6 + 0x2c) + *(int *)(*(int *)(iVar6 + 0x38) + param_2 * 4));
      iVar9 = *piVar1;
      iVar4 = piVar1[-1];
      if (iVar4 == 1) {
        for (; iVar8 != 0; iVar8 = iVar8 + -1) {
          *puVar11 = (char)((uint)pbVar12[4] + (uint)*pbVar12 >> 1);
          puVar11[1] = (char)((uint)pbVar12[5] + (uint)pbVar12[1] >> 1);
          puVar11[2] = (char)((uint)pbVar12[6] + (uint)pbVar12[2] >> 1);
          puVar11[3] = (char)((uint)pbVar12[7] + (uint)pbVar12[3] >> 1);
          puVar11 = puVar11 + 4;
          pbVar12 = pbVar12 + 8;
        }
      }
      else if (piVar2[-1] == 1) {
        for (; iVar9 != 0; iVar9 = iVar9 + -1) {
          *puVar11 = (char)((uint)pbVar12[4] + (uint)*pbVar12 >> 1);
          puVar11[1] = (char)((uint)pbVar12[5] + (uint)pbVar12[1] >> 1);
          puVar11[2] = (char)((uint)pbVar12[6] + (uint)pbVar12[2] >> 1);
          puVar11[3] = (char)((uint)pbVar12[7] + (uint)pbVar12[3] >> 1);
          puVar11 = puVar11 + 4;
          pbVar12 = pbVar12 + 8;
        }
      }
      else {
        for (; iVar8 != 0; iVar8 = iVar8 + -1) {
          if (iVar9 != 0) {
            iVar10 = iVar4 * -4;
            pbVar7 = pbVar12 + iVar4 * 4;
            pbVar13 = pbVar12;
            param_3 = iVar9;
            do {
              pbVar12 = pbVar13 + 8;
              *puVar11 = (char)((uint)pbVar7[iVar10 + 4] + (uint)pbVar7[4] + (uint)*pbVar13 +
                                (uint)*pbVar7 >> 2);
              puVar11[1] = (char)((uint)pbVar7[iVar10 + 1] + (uint)pbVar7[iVar10 + 5] +
                                  (uint)pbVar7[5] + (uint)pbVar7[1] >> 2);
              puVar11[2] = (char)((uint)pbVar7[iVar10 + 2] + (uint)pbVar7[iVar10 + 6] +
                                  (uint)pbVar7[6] + (uint)pbVar7[2] >> 2);
              puVar11[3] = (char)((uint)pbVar7[iVar10 + 3] + (uint)pbVar7[iVar10 + 7] +
                                  (uint)pbVar7[7] + (uint)pbVar7[3] >> 2);
              puVar11 = puVar11 + 4;
              param_3 = param_3 + -1;
              pbVar7 = pbVar7 + 8;
              pbVar13 = pbVar12;
            } while (param_3 != 0);
          }
          pbVar12 = pbVar12 + iVar4 * 4;
        }
      }
      param_2 = param_2 + 1;
    } while (param_2 < uVar3);
  }
  return iVar6;
}


