
/* ==== FUN_0042a770 @ 0042a770 ==== 
 * signature: undefined FUN_0042a770(void)
 * body: 0042a770-0042a983
 */

void __thiscall FUN_0042a770(undefined4 *param_1,int *param_2)

{
  byte *pbVar1;
  int *piVar2;
  int iVar3;
  bool bVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  byte bVar12;
  int *piStack_18;
  
  iVar6 = (**(code **)(*param_2 + 8))();
  piVar8 = (int *)0x0;
  bVar4 = false;
  piStack_18 = (int *)0x0;
  bVar12 = 8;
  iVar9 = *(ushort *)(iVar6 + 2) - 1;
  if (-1 < iVar9) {
    do {
      pbVar1 = *(byte **)(*(int *)(iVar6 + 4) + iVar9 * 4);
      if ((*pbVar1 & 0xc) == 0) {
        bVar12 = bVar12 & (byte)*(undefined4 *)(pbVar1 + 0x7c);
        piVar2 = *(int **)(pbVar1 + 0x178);
        piVar5 = piVar2;
        if ((piVar8 != (int *)0x0) && (piVar5 = piStack_18, piVar2 != piVar8)) {
          iVar11 = 0;
          iVar7 = 0;
          if (*(short *)((int)piVar2 + 0xe) != 0) {
            do {
              iVar3 = *(int *)(piVar2[4] + iVar11 * 4);
              FUN_0042b550();
              *(int *)(piVar8[4] + (uint)*(ushort *)((int)piVar8 + 0xe) * 4) = iVar3;
              *(short *)((int)piVar8 + 0xe) = *(short *)((int)piVar8 + 0xe) + 1;
              iVar7 = *(int *)(iVar3 + 0xc);
              *(int **)(iVar3 + 0x178) = piStack_18;
              iVar11 = iVar11 + 1;
            } while (iVar11 < (int)(uint)*(ushort *)((int)piVar2 + 0xe));
          }
          piVar8 = (int *)(*(int *)(iVar7 + 8) + 0x14);
          if (0x7ffffff < *piVar2 * 0x1000000) {
            piVar8 = (int *)(*(int *)(iVar7 + 8) + 0x1a4);
          }
          iVar7 = piVar2[1];
          iVar11 = piVar2[2];
          if (iVar7 == 0) {
            *piVar8 = iVar11;
          }
          else {
            *(int *)(iVar7 + 8) = iVar11;
          }
          if (iVar11 != 0) {
            *(int *)(iVar11 + 4) = iVar7;
          }
          if (piVar2 != (int *)0x0) {
            uVar10 = (uint)*(ushort *)((int)piVar2 + 0x1e);
            while (uVar10 = uVar10 - 1, -1 < (int)uVar10) {
              if (*(int *)(piVar2[8] + uVar10 * 4) != 0) {
                FUN_0042a480(1);
              }
            }
            FUN_00423d60();
            FUN_00423d60();
            FUN_00423d60();
            FUN_00423dd0(piVar2);
          }
          bVar4 = true;
        }
        piStack_18 = piVar5;
        if (*(ushort *)(pbVar1 + 0x16c) <= *(ushort *)(pbVar1 + 0x16e)) {
          FUN_00429870();
        }
        *(int **)(*(int *)(pbVar1 + 0x170) + (uint)*(ushort *)(pbVar1 + 0x16e) * 4) = param_2;
        *(short *)(pbVar1 + 0x16e) = *(short *)(pbVar1 + 0x16e) + 1;
        iVar7 = FUN_00429c00(param_2);
        if (iVar7 == 0) {
          FUN_00429ca0(param_2);
        }
        FUN_00429c40(param_2,pbVar1);
        FUN_0042abd0();
        piVar8 = piStack_18;
      }
      iVar9 = iVar9 + -1;
    } while (-1 < iVar9);
    if (bVar4) {
      uVar10 = (uint)*(ushort *)((int)piVar8 + 0x1e);
      while (uVar10 = uVar10 - 1, -1 < (int)uVar10) {
        iVar6 = *(int *)(piVar8[8] + uVar10 * 4);
        if (iVar6 != 0) {
          FUN_00423d60();
          FUN_00423dd0(iVar6);
          piVar8 = piStack_18;
        }
      }
      FUN_00423d60();
      FUN_00429ad0();
    }
    if (bVar12 < 8) {
      FUN_0042ad00(*param_1);
    }
  }
  return;
}


