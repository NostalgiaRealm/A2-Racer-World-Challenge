
/* ==== FUN_0043fc50 @ 0043fc50 ==== 
 * signature: undefined FUN_0043fc50(void)
 * body: 0043fc50-0043fd32
 */

byte * __fastcall FUN_0043fc50(int param_1)

{
  byte *pbVar1;
  byte *pbVar2;
  byte *pbVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined4 *puVar7;
  byte *pbVar8;
  byte *pbVar9;
  
  iVar4 = *(ushort *)(param_1 + 0x26) - 1;
  while (-1 < iVar4) {
    iVar4 = iVar4 + -1;
    *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x28) + 4 + iVar4 * 4) + 0x1cc) = 0;
  }
  uVar6 = (uint)*(ushort *)(param_1 + 0x36);
  while (uVar6 = uVar6 - 1, -1 < (int)uVar6) {
    iVar4 = *(int *)(*(int *)(param_1 + 0x38) + uVar6 * 4);
    pbVar9 = *(byte **)(iVar4 + 0x28);
    pbVar8 = *(byte **)(iVar4 + 0x2c);
    if (((*pbVar9 & 0xc) == 0) && (pbVar1 = pbVar9, (*pbVar8 & 0xc) == 0)) {
      while (pbVar3 = pbVar1, pbVar1 = pbVar8, pbVar3 != (byte *)0x0) {
        pbVar9 = pbVar3;
        pbVar1 = *(byte **)(pbVar3 + 0x1cc);
      }
      while (pbVar3 = pbVar1, pbVar3 != (byte *)0x0) {
        pbVar8 = pbVar3;
        pbVar1 = *(byte **)(pbVar3 + 0x1cc);
      }
      if (pbVar9 != pbVar8) {
        *(byte **)(pbVar8 + 0x1cc) = pbVar9;
      }
    }
  }
  uVar6 = (uint)*(ushort *)(param_1 + 0x26);
  pbVar9 = (byte *)0x0;
  pbVar8 = (byte *)0x0;
  iVar4 = uVar6 - 1;
  if (-1 < iVar4) {
    puVar7 = (undefined4 *)(*(int *)(param_1 + 0x28) + iVar4 * 4);
    uVar5 = uVar6;
    do {
      pbVar1 = (byte *)*puVar7;
      pbVar3 = pbVar1;
      if ((*pbVar1 & 0xc) == 0) {
        while (pbVar9 = pbVar3, pbVar3 = pbVar1, pbVar3 != (byte *)0x0) {
          pbVar1 = *(byte **)(pbVar3 + 0x1cc);
        }
      }
      puVar7 = puVar7 + -1;
      uVar5 = uVar5 - 1;
    } while (uVar5 != 0);
    if (-1 < iVar4) {
      puVar7 = (undefined4 *)(*(int *)(param_1 + 0x28) + iVar4 * 4);
      do {
        pbVar1 = (byte *)*puVar7;
        pbVar3 = pbVar1;
        if ((*pbVar1 & 0xc) == 0) {
          while (pbVar2 = pbVar3, pbVar2 != (byte *)0x0) {
            pbVar1 = pbVar2;
            pbVar3 = *(byte **)(pbVar2 + 0x1cc);
          }
          if (pbVar1 != pbVar9) {
            pbVar8 = pbVar1;
          }
        }
        puVar7 = puVar7 + -1;
        uVar6 = uVar6 - 1;
      } while (uVar6 != 0);
    }
  }
  return pbVar8;
}


