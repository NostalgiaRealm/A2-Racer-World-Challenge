
/* ==== FUN_00590770 @ 00590770 ==== 
 * signature: undefined FUN_00590770(void)
 * body: 00590770-00590975
 */

undefined4 __thiscall FUN_00590770(int *param_1,int *param_2)

{
  byte bVar1;
  ushort uVar2;
  char cVar3;
  undefined4 *puVar4;
  byte *pbVar5;
  int iVar6;
  float *pfVar7;
  uint uVar8;
  byte *pbVar9;
  int iVar10;
  int iVar11;
  short *psVar12;
  bool bVar13;
  uint uStack_8;
  
  if (param_2 != (int *)0x0) {
    puVar4 = (undefined4 *)(**(code **)(*param_2 + 4))();
    pbVar9 = (byte *)*puVar4;
    puVar4 = (undefined4 *)(**(code **)(*param_1 + 4))();
    pbVar5 = (byte *)*puVar4;
    do {
      bVar1 = *pbVar5;
      bVar13 = bVar1 < *pbVar9;
      if (bVar1 != *pbVar9) {
LAB_005907b9:
        iVar6 = (1 - (uint)bVar13) - (uint)(bVar13 != 0);
        goto LAB_005907be;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar5[1];
      bVar13 = bVar1 < pbVar9[1];
      if (bVar1 != pbVar9[1]) goto LAB_005907b9;
      pbVar5 = pbVar5 + 2;
      pbVar9 = pbVar9 + 2;
    } while (bVar1 != 0);
    iVar6 = 0;
LAB_005907be:
    if (iVar6 == 0) {
      cVar3 = FUN_005ad390(param_2 + 3);
      if ((((cVar3 == '\0') || ((float)param_1[0xc] != (float)param_2[0xc])) ||
          ((float)param_1[0xd] != (float)param_2[0xd])) ||
         (((float)param_1[0xe] != (float)param_2[0xe] ||
          ((float)param_1[0xf] != (float)param_2[0xf])))) {
        return 0;
      }
      if (param_1[0x10] != param_2[0x10]) {
        return 0;
      }
      iVar6 = 0;
      if (((int *)param_1[2] != (int *)0x0) &&
         (cVar3 = (**(code **)(*(int *)param_1[2] + 0x1c))(param_2[2]), cVar3 == '\0')) {
        return 0;
      }
      uStack_8 = 0;
      if (param_1[0x10] != 0) {
        do {
          iVar10 = param_1[0x11] + iVar6;
          iVar11 = param_2[0x11] + iVar6;
          cVar3 = FUN_005ad390(iVar11);
          if (cVar3 == '\0') {
            return 0;
          }
          if (*(float *)(iVar10 + 0x24) != *(float *)(iVar11 + 0x24)) {
            return 0;
          }
          if (*(float *)(iVar10 + 0x28) != *(float *)(iVar11 + 0x28)) {
            return 0;
          }
          if (*(float *)(iVar10 + 0x2c) != *(float *)(iVar11 + 0x2c)) {
            return 0;
          }
          if (*(float *)(iVar10 + 0x30) != *(float *)(iVar11 + 0x30)) {
            return 0;
          }
          if (*(float *)(iVar10 + 0x40) != *(float *)(iVar11 + 0x40)) {
            return 0;
          }
          if (*(float *)(iVar10 + 0x34) != *(float *)(iVar11 + 0x34)) {
            return 0;
          }
          if (*(float *)(iVar10 + 0x38) != *(float *)(iVar11 + 0x38)) {
            return 0;
          }
          if (*(float *)(iVar10 + 0x3c) != *(float *)(iVar11 + 0x3c)) {
            return 0;
          }
          uVar2 = *(ushort *)(iVar10 + 0x48);
          if (uVar2 != *(ushort *)(iVar11 + 0x48)) {
            return 0;
          }
          uVar8 = 0;
          if (uVar2 != 0) {
            psVar12 = *(short **)(iVar11 + 0x44);
            pfVar7 = (float *)(*(int *)(iVar10 + 0x44) + 4);
            iVar10 = *(int *)(iVar10 + 0x44) - (int)psVar12;
            do {
              if (*(short *)(iVar10 + (int)psVar12) != *psVar12) {
                return 0;
              }
              if (*pfVar7 != *(float *)(psVar12 + 2)) {
                return 0;
              }
              uVar8 = uVar8 + 1;
              pfVar7 = pfVar7 + 2;
              psVar12 = psVar12 + 4;
            } while (uVar8 < uVar2);
          }
          uStack_8 = uStack_8 + 1;
          iVar6 = iVar6 + 0x4c;
        } while (uStack_8 < (uint)param_1[0x10]);
      }
      return 1;
    }
  }
  return 0;
}


