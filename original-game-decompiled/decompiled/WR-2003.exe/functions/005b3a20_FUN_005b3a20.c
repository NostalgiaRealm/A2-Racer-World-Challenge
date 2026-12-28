
/* ==== FUN_005b3a20 @ 005b3a20 ==== 
 * signature: undefined FUN_005b3a20(void)
 * body: 005b3a20-005b3c65
 */

void __thiscall
FUN_005b3a20(int *param_1,undefined4 *param_2,int param_3,code *param_4,undefined4 param_5)

{
  byte *pbVar1;
  int iVar2;
  undefined2 *puVar3;
  int iVar4;
  short *psVar5;
  undefined2 *puVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  int iVar12;
  int local_8;
  
  puVar11 = param_2;
  iVar2 = *param_1;
  puVar3 = *(undefined2 **)(iVar2 + 0x1c);
  puVar6 = *(undefined2 **)(iVar2 + 0x20);
  puVar10 = *(undefined4 **)(iVar2 + 0x24);
  if (0 < param_3) {
    param_2 = (undefined4 *)param_3;
    do {
      *puVar3 = 0;
      *puVar6 = 0;
      *puVar10 = *puVar11;
      puVar3 = puVar3 + 1;
      puVar6 = puVar6 + 1;
      puVar10 = puVar10 + 1;
      puVar11 = puVar11 + 1;
      param_2 = (undefined4 *)((int)param_2 + -1);
    } while (param_2 != (undefined4 *)0x0);
  }
  iVar2 = *(int *)(*param_1 + 0xc);
  uVar7 = ((int)(iVar2 + (iVar2 >> 0x1f & 7U)) >> 3) + 1;
  puVar10 = *(undefined4 **)(*param_1 + 0x18);
  for (uVar8 = uVar7 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
    *puVar10 = 0;
    puVar10 = puVar10 + 1;
  }
  for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
    *(undefined1 *)puVar10 = 0;
    puVar10 = (undefined4 *)((int)puVar10 + 1);
  }
  param_2 = (undefined4 *)0x0;
  if (0 < param_3) {
    local_8 = 0;
    do {
      iVar2 = (int)param_2 + 1;
      if (iVar2 < param_3) {
        uVar8 = local_8 + (int)param_2;
        iVar12 = iVar2;
        do {
          uVar8 = uVar8 + param_3;
          iVar4 = (*param_4)(*(undefined4 *)(*(int *)(*param_1 + 0x24) + (int)param_2 * 4),
                             *(undefined4 *)(*(int *)(*param_1 + 0x24) + iVar12 * 4),param_5);
          uVar7 = (int)uVar8 >> 0x1f;
          if (iVar4 == 0) {
            uVar9 = uVar8 & 0x80000007;
            pbVar1 = (byte *)(((int)(uVar8 + (uVar7 & 7)) >> 3) + *(int *)(*param_1 + 0x18));
            if ((int)uVar9 < 0) {
              uVar9 = (uVar9 - 1 | 0xfffffff8) + 1;
            }
            *pbVar1 = *pbVar1 & ~('\x01' << ((byte)uVar9 & 0x1f));
            uVar7 = local_8 + iVar12;
            uVar9 = uVar7 & 0x80000007;
            pbVar1 = (byte *)(*(int *)(*param_1 + 0x18) +
                             ((int)(uVar7 + ((int)uVar7 >> 0x1f & 7U)) >> 3));
            if ((int)uVar9 < 0) {
              uVar9 = (uVar9 - 1 | 0xfffffff8) + 1;
            }
            *pbVar1 = *pbVar1 & ~('\x01' << ((byte)uVar9 & 0x1f));
          }
          else {
            if (iVar4 < 0) {
              uVar9 = uVar8 & 0x80000007;
              pbVar1 = (byte *)(((int)(uVar8 + (uVar7 & 7)) >> 3) + *(int *)(*param_1 + 0x18));
              if ((int)uVar9 < 0) {
                uVar9 = (uVar9 - 1 | 0xfffffff8) + 1;
              }
              *pbVar1 = *pbVar1 | '\x01' << ((byte)uVar9 & 0x1f);
              uVar7 = local_8 + iVar12;
              uVar9 = uVar7 & 0x80000007;
              pbVar1 = (byte *)(*(int *)(*param_1 + 0x18) +
                               ((int)(uVar7 + ((int)uVar7 >> 0x1f & 7U)) >> 3));
              if ((int)uVar9 < 0) {
                uVar9 = (uVar9 - 1 | 0xfffffff8) + 1;
              }
              *pbVar1 = *pbVar1 & ~('\x01' << ((byte)uVar9 & 0x1f));
              psVar5 = (short *)(*(int *)(*param_1 + 0x1c) + (int)param_2 * 2);
              *psVar5 = *psVar5 + 1;
              psVar5 = (short *)(*(int *)(*param_1 + 0x20) + iVar12 * 2);
            }
            else {
              uVar9 = uVar8 & 0x80000007;
              pbVar1 = (byte *)(((int)(uVar8 + (uVar7 & 7)) >> 3) + *(int *)(*param_1 + 0x18));
              if ((int)uVar9 < 0) {
                uVar9 = (uVar9 - 1 | 0xfffffff8) + 1;
              }
              *pbVar1 = *pbVar1 & ~('\x01' << ((byte)uVar9 & 0x1f));
              uVar7 = local_8 + iVar12;
              uVar9 = uVar7 & 0x80000007;
              pbVar1 = (byte *)(((int)(uVar7 + ((int)uVar7 >> 0x1f & 7U)) >> 3) +
                               *(int *)(*param_1 + 0x18));
              if ((int)uVar9 < 0) {
                uVar9 = (uVar9 - 1 | 0xfffffff8) + 1;
              }
              *pbVar1 = *pbVar1 | '\x01' << ((byte)uVar9 & 0x1f);
              psVar5 = (short *)(*(int *)(*param_1 + 0x1c) + iVar12 * 2);
              *psVar5 = *psVar5 + 1;
              psVar5 = (short *)(*(int *)(*param_1 + 0x20) + (int)param_2 * 2);
            }
            *psVar5 = *psVar5 + 1;
          }
          iVar12 = iVar12 + 1;
        } while (iVar12 < param_3);
      }
      local_8 = local_8 + param_3;
      param_2 = (undefined4 *)iVar2;
    } while (iVar2 < param_3);
  }
  return;
}


