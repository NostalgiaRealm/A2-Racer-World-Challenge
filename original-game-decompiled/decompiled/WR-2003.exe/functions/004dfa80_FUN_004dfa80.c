
/* ==== FUN_004dfa80 @ 004dfa80 ==== 
 * signature: undefined FUN_004dfa80(void)
 * body: 004dfa80-004dfb1a
 */

void __thiscall FUN_004dfa80(int *param_1,int param_2,int param_3)

{
  int *piVar1;
  byte *pbVar2;
  ushort *puVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  
  if ((char)param_1[2] == '\0') {
    FUN_004dfb20(param_3);
    if (param_3 != 0) {
      *(int *)(param_3 + 4) = *(int *)(param_3 + 4) + 1;
    }
    puVar5 = (undefined4 *)param_1[4];
    if (puVar5 != (undefined4 *)0x0) {
      piVar1 = puVar5 + 1;
      *piVar1 = *piVar1 + -1;
      if ((*piVar1 == 0) && (puVar5 != (undefined4 *)0x0)) {
        (**(code **)*puVar5)(1);
      }
    }
    param_1[4] = param_3;
    *(undefined1 *)(param_1 + 2) = 1;
  }
  if (param_1[3] != param_2) {
    iVar9 = 0;
    param_1[3] = param_2;
    if ((short)param_1[1] != 0) {
      do {
        iVar6 = *(int *)(*param_1 + iVar9 * 4);
        iVar7 = param_1[3];
        iVar4 = *(int *)(iVar6 + 0x10);
        iVar10 = 0;
        if (*(short *)(iVar6 + 0xc) != 0) {
          do {
            iVar8 = *(int *)(*(int *)(iVar6 + 8) + iVar10 * 4);
            if (iVar7 < iVar4) {
              pbVar2 = (byte *)(iVar8 + 0x14);
              *pbVar2 = *pbVar2 | 1;
            }
            else {
              puVar3 = (ushort *)(iVar8 + 0x14);
              *puVar3 = *puVar3 & 0xfffe;
            }
            iVar10 = iVar10 + 1;
          } while (iVar10 < (int)(uint)*(ushort *)(iVar6 + 0xc));
        }
        iVar9 = iVar9 + 1;
      } while (iVar9 < (int)(uint)*(ushort *)(param_1 + 1));
    }
  }
  return;
}


