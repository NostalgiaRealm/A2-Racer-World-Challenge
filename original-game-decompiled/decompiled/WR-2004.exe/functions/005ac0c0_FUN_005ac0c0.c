
/* ==== FUN_005ac0c0 @ 005ac0c0 ==== 
 * signature: undefined FUN_005ac0c0(void)
 * body: 005ac0c0-005ac30c
 */

void __thiscall
FUN_005ac0c0(int *param_1,undefined4 *param_2,int param_3,code *param_4,undefined4 param_5)

{
  bool bVar1;
  undefined2 *puVar2;
  int iVar3;
  byte *pbVar4;
  short *psVar5;
  undefined2 *puVar6;
  uint uVar7;
  uint uVar8;
  undefined4 *puVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  undefined4 *puVar13;
  int local_c;
  int local_8;
  int local_4;
  
  puVar13 = param_2;
  iVar12 = *param_1;
  puVar2 = *(undefined2 **)(iVar12 + 0x1c);
  puVar6 = *(undefined2 **)(iVar12 + 0x20);
  puVar9 = *(undefined4 **)(iVar12 + 0x24);
  if (0 < param_3) {
    param_2 = (undefined4 *)param_3;
    do {
      *puVar2 = 0;
      *puVar6 = 0;
      *puVar9 = *puVar13;
      puVar2 = puVar2 + 1;
      puVar6 = puVar6 + 1;
      puVar9 = puVar9 + 1;
      puVar13 = puVar13 + 1;
      param_2 = (undefined4 *)((int)param_2 + -1);
    } while (param_2 != (undefined4 *)0x0);
  }
  iVar12 = *(int *)(*param_1 + 0xc);
  uVar7 = ((int)(iVar12 + (iVar12 >> 0x1f & 7U)) >> 3) + 1;
  puVar9 = *(undefined4 **)(*param_1 + 0x18);
  for (uVar8 = uVar7 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
    *puVar9 = 0;
    puVar9 = puVar9 + 1;
  }
  for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
    *(undefined1 *)puVar9 = 0;
    puVar9 = (undefined4 *)((int)puVar9 + 1);
  }
  if (0 < param_3) {
    param_2 = (undefined4 *)0x0;
    local_4 = 0;
    local_c = 0;
    local_8 = 1;
    do {
      if (local_8 < param_3) {
        uVar8 = local_4 + local_8;
        uVar7 = (local_4 + local_8) - 1;
        iVar12 = local_8;
        do {
          uVar7 = uVar7 + param_3;
          iVar3 = (*param_4)(*(undefined4 *)(local_c + *(int *)(*param_1 + 0x24)),
                             *(undefined4 *)(*(int *)(*param_1 + 0x24) + iVar12 * 4),param_5);
          uVar10 = (int)uVar7 >> 0x1f;
          uVar11 = (int)uVar8 >> 0x1f;
          if (iVar3 == 0) {
            pbVar4 = (byte *)(((int)(uVar7 + (uVar10 & 7)) >> 3) + *(int *)(*param_1 + 0x18));
            uVar10 = uVar7 & 0x80000007;
            if ((int)uVar10 < 0) {
              uVar10 = (uVar10 - 1 | 0xfffffff8) + 1;
            }
            *pbVar4 = *pbVar4 & ~('\x01' << ((byte)uVar10 & 0x1f));
            pbVar4 = (byte *)(((int)(uVar8 + (uVar11 & 7)) >> 3) + *(int *)(*param_1 + 0x18));
            uVar10 = uVar8 & 0x80000007;
            if ((int)uVar10 < 0) {
              uVar10 = (uVar10 - 1 | 0xfffffff8) + 1;
            }
            *pbVar4 = *pbVar4 & ~('\x01' << ((byte)uVar10 & 0x1f));
          }
          else {
            if (iVar3 < 0) {
              pbVar4 = (byte *)(((int)(uVar7 + (uVar10 & 7)) >> 3) + *(int *)(*param_1 + 0x18));
              uVar10 = uVar7 & 0x80000007;
              if ((int)uVar10 < 0) {
                uVar10 = (uVar10 - 1 | 0xfffffff8) + 1;
              }
              *pbVar4 = *pbVar4 | '\x01' << ((byte)uVar10 & 0x1f);
              pbVar4 = (byte *)(((int)(uVar8 + (uVar11 & 7)) >> 3) + *(int *)(*param_1 + 0x18));
              uVar10 = uVar8 & 0x80000007;
              if ((int)uVar10 < 0) {
                uVar10 = (uVar10 - 1 | 0xfffffff8) + 1;
              }
              *pbVar4 = *pbVar4 & ~('\x01' << ((byte)uVar10 & 0x1f));
              psVar5 = (short *)(*(int *)(*param_1 + 0x1c) + (int)param_2);
              *psVar5 = *psVar5 + 1;
              psVar5 = (short *)(*(int *)(*param_1 + 0x20) + iVar12 * 2);
            }
            else {
              pbVar4 = (byte *)(((int)(uVar7 + (uVar10 & 7)) >> 3) + *(int *)(*param_1 + 0x18));
              uVar10 = uVar7 & 0x80000007;
              if ((int)uVar10 < 0) {
                uVar10 = (uVar10 - 1 | 0xfffffff8) + 1;
              }
              *pbVar4 = *pbVar4 & ~('\x01' << ((byte)uVar10 & 0x1f));
              pbVar4 = (byte *)(((int)(uVar8 + (uVar11 & 7)) >> 3) + *(int *)(*param_1 + 0x18));
              uVar10 = uVar8 & 0x80000007;
              if ((int)uVar10 < 0) {
                uVar10 = (uVar10 - 1 | 0xfffffff8) + 1;
              }
              *pbVar4 = *pbVar4 | '\x01' << ((byte)uVar10 & 0x1f);
              psVar5 = (short *)(*(int *)(*param_1 + 0x1c) + iVar12 * 2);
              *psVar5 = *psVar5 + 1;
              psVar5 = (short *)(*(int *)(*param_1 + 0x20) + (int)param_2);
            }
            *psVar5 = *psVar5 + 1;
          }
          iVar12 = iVar12 + 1;
          uVar8 = uVar8 + 1;
        } while (iVar12 < param_3);
      }
      param_2 = (undefined4 *)((int)param_2 + 2);
      local_c = local_c + 4;
      local_4 = local_4 + param_3;
      bVar1 = local_8 < param_3;
      local_8 = local_8 + 1;
    } while (bVar1);
  }
  return;
}


