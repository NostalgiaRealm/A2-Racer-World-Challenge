
/* ==== FUN_004dff80 @ 004dff80 ==== 
 * signature: undefined FUN_004dff80(void)
 * body: 004dff80-004e009a
 */

uint __thiscall FUN_004dff80(int *param_1,undefined4 param_2,int param_3)

{
  int *piVar1;
  byte *pbVar2;
  ushort *puVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint in_EAX;
  int iVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  
  if (param_1[8] != -0x40800000) {
    if ((((float)param_1[10] != (float)param_1[8]) || (param_1[0xb] != param_3)) &&
       (iVar9 = (**(code **)(*param_1 + 0x10))(param_3), iVar9 != param_1[7])) {
      param_1[7] = iVar9;
      if ((*(uint *)(param_1[0xc] + 8) >> 3 & 1) == 0) {
        iVar11 = 0;
      }
      else {
        iVar11 = *(int *)(param_1[0xc] + 0x6c);
      }
      if ((char)param_1[4] == '\0') {
        FUN_004dfb20(iVar11);
        if (iVar11 != 0) {
          *(int *)(iVar11 + 4) = *(int *)(iVar11 + 4) + 1;
        }
        puVar4 = (undefined4 *)param_1[6];
        if (puVar4 != (undefined4 *)0x0) {
          piVar1 = puVar4 + 1;
          *piVar1 = *piVar1 + -1;
          if ((*piVar1 == 0) && (puVar4 != (undefined4 *)0x0)) {
            (**(code **)*puVar4)(1);
          }
        }
        param_1[6] = iVar11;
        *(undefined1 *)(param_1 + 4) = 1;
      }
      if (param_1[5] != iVar9) {
        param_1[5] = iVar9;
        iVar11 = 0;
        if ((short)param_1[3] != 0) {
          do {
            iVar5 = *(int *)(param_1[2] + iVar11 * 4);
            iVar6 = *(int *)(iVar5 + 0x10);
            iVar7 = param_1[5];
            iVar12 = 0;
            if (*(short *)(iVar5 + 0xc) != 0) {
              do {
                iVar8 = *(int *)(*(int *)(iVar5 + 8) + iVar12 * 4);
                if (iVar7 < iVar6) {
                  pbVar2 = (byte *)(iVar8 + 0x14);
                  *pbVar2 = *pbVar2 | 1;
                }
                else {
                  puVar3 = (ushort *)(iVar8 + 0x14);
                  *puVar3 = *puVar3 & 0xfffe;
                }
                iVar12 = iVar12 + 1;
              } while (iVar12 < (int)(uint)*(ushort *)(iVar5 + 0xc));
            }
            iVar11 = iVar11 + 1;
          } while (iVar11 < (int)(uint)*(ushort *)(param_1 + 3));
        }
      }
      (**(code **)(*param_1 + 0xc))(iVar9);
    }
    uVar10 = (**(code **)(*param_1 + 4))(param_2,param_3);
    param_1[0xb] = param_3;
    param_1[10] = param_1[8];
    return uVar10;
  }
  return in_EAX & 0xffffff00;
}


