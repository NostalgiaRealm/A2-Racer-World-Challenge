
/* ==== FUN_0043e810 @ 0043e810 ==== 
 * signature: undefined FUN_0043e810(void)
 * body: 0043e810-0043e8de
 */

byte * __fastcall FUN_0043e810(int param_1)

{
  int iVar1;
  uint uVar2;
  byte *pbVar3;
  byte *pbVar4;
  undefined4 *puVar5;
  byte *pbVar6;
  byte *pbVar7;
  uint uVar8;
  
  iVar1 = *(ushort *)(param_1 + 0x26) - 1;
  while (-1 < iVar1) {
    iVar1 = iVar1 + -1;
    *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x28) + 4 + iVar1 * 4) + 0x1cc) = 0;
  }
  uVar8 = (uint)*(ushort *)(param_1 + 0x36);
  while (uVar8 = uVar8 - 1, -1 < (int)uVar8) {
    iVar1 = *(int *)(*(int *)(param_1 + 0x38) + uVar8 * 4);
    pbVar6 = *(byte **)(iVar1 + 0x28);
    pbVar7 = *(byte **)(iVar1 + 0x2c);
    if (((*pbVar6 & 0xc) == 0) && ((*pbVar7 & 0xc) == 0)) {
      do {
        pbVar4 = pbVar6;
        pbVar6 = *(byte **)(pbVar4 + 0x1cc);
      } while (*(byte **)(pbVar4 + 0x1cc) != (byte *)0x0);
      do {
        pbVar6 = pbVar7;
        pbVar7 = *(byte **)(pbVar6 + 0x1cc);
      } while (*(byte **)(pbVar6 + 0x1cc) != (byte *)0x0);
      if (pbVar4 != pbVar6) {
        *(byte **)(pbVar6 + 0x1cc) = pbVar4;
      }
    }
  }
  uVar8 = (uint)*(ushort *)(param_1 + 0x26);
  iVar1 = uVar8 - 1;
  pbVar7 = (byte *)0x0;
  pbVar6 = (byte *)0x0;
  if (-1 < iVar1) {
    puVar5 = (undefined4 *)(*(int *)(param_1 + 0x28) + iVar1 * 4);
    uVar2 = uVar8;
    do {
      pbVar4 = (byte *)*puVar5;
      if ((*(byte *)*puVar5 & 0xc) == 0) {
        do {
          pbVar7 = pbVar4;
          pbVar4 = *(byte **)(pbVar7 + 0x1cc);
        } while (*(byte **)(pbVar7 + 0x1cc) != (byte *)0x0);
      }
      puVar5 = puVar5 + -1;
      uVar2 = uVar2 - 1;
    } while (uVar2 != 0);
    if (-1 < iVar1) {
      puVar5 = (undefined4 *)(*(int *)(param_1 + 0x28) + iVar1 * 4);
      do {
        pbVar4 = (byte *)*puVar5;
        if ((*(byte *)*puVar5 & 0xc) == 0) {
          do {
            pbVar3 = pbVar4;
            pbVar4 = *(byte **)(pbVar3 + 0x1cc);
          } while (*(byte **)(pbVar3 + 0x1cc) != (byte *)0x0);
          if (pbVar3 != pbVar7) {
            pbVar6 = pbVar3;
          }
        }
        puVar5 = puVar5 + -1;
        uVar8 = uVar8 - 1;
      } while (uVar8 != 0);
    }
  }
  return pbVar6;
}


