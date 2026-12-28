
/* ==== FUN_00429d60 @ 00429d60 ==== 
 * signature: undefined FUN_00429d60(void)
 * body: 00429d60-00429f6d
 */

void FUN_00429d60(int *param_1)

{
  byte *pbVar1;
  char *pcVar2;
  int iVar3;
  bool bVar4;
  char *pcVar5;
  int iVar6;
  int iVar7;
  char *pcVar8;
  byte bVar9;
  int *piVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  char *pcStack_1c;
  
  iVar6 = (**(code **)(*param_1 + 8))();
  pcVar8 = (char *)0x0;
  iVar12 = *(ushort *)(iVar6 + 2) - 1;
  pcStack_1c = (char *)0x0;
  bVar4 = false;
  bVar9 = 8;
  if (-1 < iVar12) {
    do {
      pbVar1 = *(byte **)(*(int *)(iVar6 + 4) + iVar12 * 4);
      if ((*pbVar1 & 0xc) == 0) {
        pcVar2 = *(char **)(pbVar1 + 0x178);
        bVar9 = bVar9 & pbVar1[0x7c];
        pcVar5 = pcVar2;
        if ((pcVar8 != (char *)0x0) && (pcVar5 = pcStack_1c, pcVar2 != pcVar8)) {
          iVar13 = 0;
          iVar7 = 0;
          if (*(short *)(pcVar2 + 0xe) != 0) {
            do {
              iVar3 = *(int *)(*(int *)(pcVar2 + 0x10) + iVar13 * 4);
              FUN_005cfb70();
              *(int *)(*(int *)(pcVar8 + 0x10) + (uint)*(ushort *)(pcVar8 + 0xe) * 4) = iVar3;
              *(short *)(pcVar8 + 0xe) = *(short *)(pcVar8 + 0xe) + 1;
              iVar7 = *(int *)(iVar3 + 0xc);
              *(char **)(iVar3 + 0x178) = pcStack_1c;
              iVar13 = iVar13 + 1;
            } while (iVar13 < (int)(uint)*(ushort *)(pcVar2 + 0xe));
          }
          piVar10 = (int *)(*(int *)(iVar7 + 8) + 0x14);
          if ('\a' < *pcVar2) {
            piVar10 = (int *)(*(int *)(iVar7 + 8) + 0x1a4);
          }
          iVar7 = *(int *)(pcVar2 + 4);
          iVar13 = *(int *)(pcVar2 + 8);
          if (iVar7 == 0) {
            *piVar10 = iVar13;
          }
          else {
            *(int *)(iVar7 + 8) = iVar13;
          }
          if (iVar13 != 0) {
            *(int *)(iVar13 + 4) = iVar7;
          }
          uVar11 = (uint)*(ushort *)(pcVar2 + 0x1e);
          while (uVar11 = uVar11 - 1, -1 < (int)uVar11) {
            if (*(int *)(*(int *)(pcVar2 + 0x20) + uVar11 * 4) != 0) {
              FUN_00429a90(1);
            }
          }
          FUN_0043af90();
          FUN_0043af90();
          FUN_0043af90();
          thunk_FUN_00479b20(pcVar2);
          bVar4 = true;
        }
        pcStack_1c = pcVar5;
        if (*(ushort *)(pbVar1 + 0x16c) <= *(ushort *)(pbVar1 + 0x16e)) {
          FUN_00428ee0();
        }
        *(int **)(*(int *)(pbVar1 + 0x170) + (uint)*(ushort *)(pbVar1 + 0x16e) * 4) = param_1;
        *(short *)(pbVar1 + 0x16e) = *(short *)(pbVar1 + 0x16e) + 1;
        iVar7 = FUN_00429280(param_1);
        if (iVar7 == 0) {
          FUN_00429310(param_1);
        }
        FUN_004292b0(param_1,pbVar1);
        FUN_0042a190();
        pcVar8 = pcStack_1c;
      }
      iVar12 = iVar12 + -1;
    } while (-1 < iVar12);
    if (bVar4) {
      uVar11 = (uint)*(ushort *)(pcVar8 + 0x1e);
      while (uVar11 = uVar11 - 1, -1 < (int)uVar11) {
        iVar6 = *(int *)(*(int *)(pcVar8 + 0x20) + uVar11 * 4);
        if (iVar6 != 0) {
          FUN_0043af90();
          thunk_FUN_00479b20(iVar6);
          pcVar8 = pcStack_1c;
        }
      }
      FUN_0043af90();
      FUN_00429160();
    }
    if (bVar9 < 8) {
      FUN_0042a2b0();
      return;
    }
  }
  return;
}


