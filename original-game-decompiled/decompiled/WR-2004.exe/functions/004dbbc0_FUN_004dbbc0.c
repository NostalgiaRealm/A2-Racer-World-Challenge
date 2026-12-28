
/* ==== FUN_004dbbc0 @ 004dbbc0 ==== 
 * signature: undefined FUN_004dbbc0(void)
 * body: 004dbbc0-004dbcd5
 */

uint __thiscall FUN_004dbbc0(int *param_1,undefined4 param_2,int param_3)

{
  int *piVar1;
  byte *pbVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint in_EAX;
  int iVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  
  if (param_1[8] != -0x40800000) {
    if ((((float)param_1[10] != (float)param_1[8]) || (param_1[0xb] != param_3)) &&
       (iVar8 = (**(code **)(*param_1 + 0x10))(param_3), iVar8 != param_1[7])) {
      param_1[7] = iVar8;
      if ((*(uint *)(param_1[0xc] + 8) >> 3 & 1) == 0) {
        iVar10 = 0;
      }
      else {
        iVar10 = *(int *)(param_1[0xc] + 0x6c);
      }
      if ((char)param_1[4] == '\0') {
        FUN_004db780(iVar10);
        if (iVar10 != 0) {
          *(int *)(iVar10 + 4) = *(int *)(iVar10 + 4) + 1;
        }
        puVar3 = (undefined4 *)param_1[6];
        if (puVar3 != (undefined4 *)0x0) {
          piVar1 = puVar3 + 1;
          *piVar1 = *piVar1 + -1;
          if (*piVar1 == 0) {
            (**(code **)*puVar3)(1);
          }
        }
        param_1[6] = iVar10;
        *(undefined1 *)(param_1 + 4) = 1;
      }
      if (param_1[5] != iVar8) {
        param_1[5] = iVar8;
        iVar10 = 0;
        if ((short)param_1[3] != 0) {
          do {
            iVar4 = *(int *)(param_1[2] + iVar10 * 4);
            iVar5 = *(int *)(iVar4 + 0x10);
            iVar6 = param_1[5];
            iVar11 = 0;
            if (*(short *)(iVar4 + 0xc) != 0) {
              do {
                iVar7 = *(int *)(*(int *)(iVar4 + 8) + iVar11 * 4);
                if (iVar6 < iVar5) {
                  pbVar2 = (byte *)(iVar7 + 0x14);
                  *pbVar2 = *pbVar2 | 1;
                }
                else {
                  pbVar2 = (byte *)(iVar7 + 0x14);
                  *pbVar2 = *pbVar2 & 0xfe;
                }
                iVar11 = iVar11 + 1;
              } while (iVar11 < (int)(uint)*(ushort *)(iVar4 + 0xc));
            }
            iVar10 = iVar10 + 1;
          } while (iVar10 < (int)(uint)*(ushort *)(param_1 + 3));
        }
      }
      (**(code **)(*param_1 + 0xc))(iVar8);
    }
    uVar9 = (**(code **)(*param_1 + 4))(param_2,param_3);
    param_1[0xb] = param_3;
    param_1[10] = param_1[8];
    return uVar9;
  }
  return in_EAX & 0xffffff00;
}


