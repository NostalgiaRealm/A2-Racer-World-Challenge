
/* ==== FUN_00573570 @ 00573570 ==== 
 * signature: undefined FUN_00573570(void)
 * body: 00573570-00573b06
 */

int __thiscall FUN_00573570(int *param_1,int param_2,uint param_3)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  byte *pbVar7;
  undefined1 *puVar8;
  int iVar9;
  byte *pbVar10;
  int iVar11;
  int iStack_30;
  int local_2c;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  int local_8;
  int local_4;
  
  iVar5 = *(int *)(param_2 + 0x20);
  if (((iVar5 == DAT_00658448) && (*(int *)(param_2 + 0x24) == DAT_0065844c)) ||
     ((iVar5 == DAT_00658428 && (*(int *)(param_2 + 0x24) == DAT_0065842c)))) {
    local_20 = DAT_00658410;
    local_1c = DAT_00658414;
    local_18 = DAT_00658418;
    local_14 = DAT_0065841c;
    local_10 = DAT_00658420;
    local_c = DAT_00658424;
    local_8 = DAT_00658428;
    local_4 = DAT_0065842c;
  }
  else {
    if (((iVar5 != DAT_006584ec) || (*(int *)(param_2 + 0x24) != DAT_006584f0)) &&
       ((iVar5 != DAT_0065880c || (*(int *)(param_2 + 0x24) != DAT_00658810)))) {
      return 0;
    }
    local_20 = DAT_006587f4;
    local_1c = DAT_006587f8;
    local_18 = DAT_006587fc;
    local_14 = DAT_00658800;
    local_10 = DAT_00658804;
    local_c = DAT_00658808;
    local_8 = DAT_0065880c;
    local_4 = DAT_00658810;
  }
  if ((((param_3 == 0) || (*(int *)(param_3 + 0x20) != local_8)) ||
      (*(int *)(param_3 + 0x24) != local_4)) || (iVar5 = param_3, *(uint *)(param_3 + 0x3c) < 2)) {
    iVar5 = thunk_FUN_00479a60(0x48);
    if (iVar5 == 0) {
      iVar5 = 0;
    }
    else {
      iVar5 = FUN_00589d80(**(undefined4 **)(param_2 + 0x30),**(undefined4 **)(param_2 + 0x34),
                           &local_20,0);
    }
  }
  uVar2 = *(uint *)(iVar5 + 0x3c);
  if ((param_2 != iVar5) && (cVar4 = (**(code **)(*param_1 + 0x18))(iVar5,param_2,0), cVar4 == '\0')
     ) {
    return 0;
  }
  if ((local_8 == DAT_00658428) && (local_4 == DAT_0065842c)) {
    param_3 = 1;
    if (1 < uVar2) {
      do {
        iVar9 = *(int *)(*(int *)(iVar5 + 0x30) + param_3 * 4);
        pbVar10 = (byte *)(*(int *)(*(int *)(iVar5 + 0x38) + -4 + param_3 * 4) +
                          *(int *)(iVar5 + 0x2c));
        puVar8 = (undefined1 *)
                 (*(int *)(*(int *)(iVar5 + 0x38) + param_3 * 4) + *(int *)(iVar5 + 0x2c));
        iVar3 = *(int *)(*(int *)(iVar5 + 0x30) + param_3 * 4 + -4);
        piVar1 = (int *)(*(int *)(iVar5 + 0x34) + param_3 * 4);
        iVar6 = *piVar1;
        if (iVar3 == 1) {
          for (; iVar6 != 0; iVar6 = iVar6 + -1) {
            *puVar8 = (char)((uint)pbVar10[3] + (uint)*pbVar10 >> 1);
            puVar8[1] = (char)((uint)pbVar10[4] + (uint)pbVar10[1] >> 1);
            puVar8[2] = (char)((uint)pbVar10[5] + (uint)pbVar10[2] >> 1);
            puVar8 = puVar8 + 3;
            pbVar10 = pbVar10 + 6;
          }
        }
        else if (piVar1[-1] == 1) {
          for (; iVar9 != 0; iVar9 = iVar9 + -1) {
            *puVar8 = (char)((uint)pbVar10[3] + (uint)*pbVar10 >> 1);
            puVar8[1] = (char)((uint)pbVar10[4] + (uint)pbVar10[1] >> 1);
            puVar8[2] = (char)((uint)pbVar10[5] + (uint)pbVar10[2] >> 1);
            puVar8 = puVar8 + 3;
            pbVar10 = pbVar10 + 6;
          }
        }
        else {
          for (; iVar6 != 0; iVar6 = iVar6 + -1) {
            if (iVar9 != 0) {
              pbVar7 = pbVar10 + iVar3 * 3;
              iVar11 = iVar3 * -3;
              iStack_30 = iVar9;
              do {
                *puVar8 = (char)((uint)pbVar7[iVar11 + 3] + (uint)pbVar7[3] + (uint)*pbVar10 +
                                 (uint)*pbVar7 >> 2);
                puVar8[1] = (char)((uint)pbVar7[iVar11 + 1] + (uint)pbVar7[iVar11 + 4] +
                                   (uint)pbVar7[4] + (uint)pbVar7[1] >> 2);
                puVar8[2] = (char)((uint)pbVar7[iVar11 + 2] + (uint)pbVar7[iVar11 + 5] +
                                   (uint)pbVar7[5] + (uint)pbVar7[2] >> 2);
                puVar8 = puVar8 + 3;
                pbVar10 = pbVar10 + 6;
                pbVar7 = pbVar7 + 6;
                iStack_30 = iStack_30 + -1;
              } while (iStack_30 != 0);
            }
            pbVar10 = pbVar10 + iVar3 * 3;
          }
        }
        param_3 = param_3 + 1;
      } while (param_3 < uVar2);
      return iVar5;
    }
  }
  else if ((local_8 == DAT_0065880c) && ((local_4 == DAT_00658810 && (param_3 = 1, 1 < uVar2)))) {
    do {
      pbVar10 = (byte *)(*(int *)(*(int *)(iVar5 + 0x38) + -4 + param_3 * 4) +
                        *(int *)(iVar5 + 0x2c));
      puVar8 = (undefined1 *)
               (*(int *)(*(int *)(iVar5 + 0x38) + param_3 * 4) + *(int *)(iVar5 + 0x2c));
      iVar9 = *(int *)(*(int *)(iVar5 + 0x30) + param_3 * 4);
      iVar3 = *(int *)(*(int *)(iVar5 + 0x30) + param_3 * 4 + -4);
      piVar1 = (int *)(*(int *)(iVar5 + 0x34) + param_3 * 4);
      iVar6 = *piVar1;
      if (iVar3 == 1) {
        for (; iVar6 != 0; iVar6 = iVar6 + -1) {
          *puVar8 = (char)((uint)pbVar10[4] + (uint)*pbVar10 >> 1);
          puVar8[1] = (char)((uint)pbVar10[5] + (uint)pbVar10[1] >> 1);
          puVar8[2] = (char)((uint)pbVar10[6] + (uint)pbVar10[2] >> 1);
          puVar8[3] = (char)((uint)pbVar10[7] + (uint)pbVar10[3] >> 1);
          puVar8 = puVar8 + 4;
          pbVar10 = pbVar10 + 8;
        }
      }
      else if (piVar1[-1] == 1) {
        for (; iVar9 != 0; iVar9 = iVar9 + -1) {
          *puVar8 = (char)((uint)pbVar10[4] + (uint)*pbVar10 >> 1);
          puVar8[1] = (char)((uint)pbVar10[5] + (uint)pbVar10[1] >> 1);
          puVar8[2] = (char)((uint)pbVar10[6] + (uint)pbVar10[2] >> 1);
          puVar8[3] = (char)((uint)pbVar10[7] + (uint)pbVar10[3] >> 1);
          puVar8 = puVar8 + 4;
          pbVar10 = pbVar10 + 8;
        }
      }
      else {
        for (; iVar6 != 0; iVar6 = iVar6 + -1) {
          if (iVar9 != 0) {
            pbVar7 = pbVar10 + iVar3 * 4;
            iVar11 = iVar3 * -4;
            local_2c = iVar9;
            do {
              *puVar8 = (char)((uint)pbVar7[iVar11 + 4] + (uint)pbVar7[4] + (uint)*pbVar10 +
                               (uint)*pbVar7 >> 2);
              puVar8[1] = (char)((uint)pbVar7[iVar11 + 1] + (uint)pbVar7[iVar11 + 5] +
                                 (uint)pbVar7[5] + (uint)pbVar7[1] >> 2);
              puVar8[2] = (char)((uint)pbVar7[iVar11 + 2] + (uint)pbVar7[iVar11 + 6] +
                                 (uint)pbVar7[6] + (uint)pbVar7[2] >> 2);
              puVar8[3] = (char)((uint)pbVar7[iVar11 + 3] + (uint)pbVar7[iVar11 + 7] +
                                 (uint)pbVar7[7] + (uint)pbVar7[3] >> 2);
              puVar8 = puVar8 + 4;
              pbVar10 = pbVar10 + 8;
              pbVar7 = pbVar7 + 8;
              local_2c = local_2c + -1;
            } while (local_2c != 0);
          }
          pbVar10 = pbVar10 + iVar3 * 4;
        }
      }
      param_3 = param_3 + 1;
    } while (param_3 < uVar2);
  }
  return iVar5;
}


