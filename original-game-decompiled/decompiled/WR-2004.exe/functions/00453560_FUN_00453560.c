
/* ==== FUN_00453560 @ 00453560 ==== 
 * signature: undefined FUN_00453560(void)
 * body: 00453560-004536d0
 */

undefined4 __thiscall FUN_00453560(int param_1,int *param_2,uint *param_3)

{
  uint *puVar1;
  byte bVar2;
  char cVar3;
  byte *pbVar4;
  byte *pbVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  uint uVar9;
  uint uVar10;
  int *piVar11;
  byte *pbVar12;
  uint uVar13;
  byte *pbVar14;
  bool bVar15;
  
  pbVar4 = (byte *)FUN_00588af0();
  if (pbVar4 != (byte *)0x0) {
    uVar13 = *param_3;
    pbVar14 = *(byte **)(*(int *)(param_1 + 0x18) + uVar13 * 4);
    pbVar5 = pbVar4;
    pbVar12 = pbVar14;
    do {
      bVar2 = *pbVar5;
      bVar15 = bVar2 < *pbVar12;
      if (bVar2 != *pbVar12) {
LAB_004535b4:
        iVar6 = (1 - (uint)bVar15) - (uint)(bVar15 != 0);
        goto LAB_004535b9;
      }
      if (bVar2 == 0) break;
      bVar2 = pbVar5[1];
      bVar15 = bVar2 < pbVar12[1];
      if (bVar2 != pbVar12[1]) goto LAB_004535b4;
      pbVar5 = pbVar5 + 2;
      pbVar12 = pbVar12 + 2;
    } while (bVar2 != 0);
    iVar6 = 0;
LAB_004535b9:
    if (iVar6 == 0) {
      uVar9 = 0xffffffff;
      do {
        if (uVar9 == 0) break;
        uVar9 = uVar9 - 1;
        bVar2 = *pbVar14;
        pbVar14 = pbVar14 + 1;
      } while (bVar2 != 0);
      uVar10 = 0xffffffff;
      do {
        if (uVar10 == 0) break;
        uVar10 = uVar10 - 1;
        bVar2 = *pbVar4;
        pbVar4 = pbVar4 + 1;
      } while (bVar2 != 0);
      if (~uVar10 - 1 == ~uVar9 - 1) {
        *param_3 = uVar13 + 1;
        if (*(uint *)(param_1 + 0x4c) <= uVar13) {
          uVar9 = *(uint *)(param_1 + 0x4c);
          uVar10 = *(int *)(param_1 + 0x58) + uVar13;
          if (uVar10 != uVar9) {
            if (uVar10 < *(uint *)(param_1 + 0x50)) {
              piVar11 = (int *)(*(int *)(param_1 + 0x48) + uVar10 * 4);
              iVar6 = *(uint *)(param_1 + 0x50) - uVar10;
              do {
                if (*piVar11 != 0) {
                  *(int *)(param_1 + 0x54) = *(int *)(param_1 + 0x54) + -1;
                }
                piVar11 = piVar11 + 1;
                iVar6 = iVar6 + -1;
              } while (iVar6 != 0);
              *(uint *)(param_1 + 0x50) = uVar10;
            }
            *(uint *)(param_1 + 0x4c) = uVar10;
            uVar7 = FUN_0045a0c0(uVar10,*(undefined4 *)(param_1 + 0x50),
                                 *(undefined4 *)(param_1 + 0x48),uVar9);
            *(undefined4 *)(param_1 + 0x48) = uVar7;
          }
        }
        FUN_00459330(uVar13,&param_2);
      }
    }
  }
  if (*param_3 == *(uint *)(param_1 + 0x20)) {
    return 1;
  }
  if ((param_2 != (int *)0x0) &&
     (puVar8 = (undefined4 *)(**(code **)(*param_2 + 4))(), puVar8 != (undefined4 *)0x0)) {
    while (puVar8 != &DAT_00658890) {
      puVar8 = (undefined4 *)puVar8[1];
      if (puVar8 == (undefined4 *)0x0) {
        return 0;
      }
    }
    puVar1 = (uint *)(param_2 + 0x3c);
    uVar13 = 0;
    if (param_2[0x3c] != 0) {
      piVar11 = param_2 + 0x3a;
      do {
        iVar6 = *(int *)(*piVar11 + uVar13 * 4);
        if ((iVar6 != 0) && (cVar3 = FUN_00453560(iVar6,param_3), cVar3 != '\0')) {
          return 1;
        }
        uVar13 = uVar13 + 1;
      } while (uVar13 < *puVar1);
    }
  }
  return 0;
}


