
/* ==== FUN_004a0f70 @ 004a0f70 ==== 
 * signature: undefined FUN_004a0f70(void)
 * body: 004a0f70-004a1068
 */

void FUN_004a0f70(int *param_1)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  undefined4 *puVar4;
  uint uVar5;
  char *pcVar6;
  uint uVar7;
  bool bVar8;
  
  iVar2 = FUN_004fe430();
  if (iVar2 != 0) {
    pcVar6 = s_Scene_Root_00642300;
    pbVar3 = (byte *)FUN_004fe430();
    do {
      bVar1 = *pbVar3;
      bVar8 = bVar1 < (byte)*pcVar6;
      if (bVar1 != *pcVar6) {
LAB_004a0fba:
        iVar2 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
        goto LAB_004a0fbf;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar3[1];
      bVar8 = bVar1 < (byte)pcVar6[1];
      if (bVar1 != pcVar6[1]) goto LAB_004a0fba;
      pbVar3 = pbVar3 + 2;
      pcVar6 = pcVar6 + 2;
    } while (bVar1 != 0);
    iVar2 = 0;
LAB_004a0fbf:
    if (iVar2 != 0) {
      if (param_1 == (int *)0x0) {
        return;
      }
      for (puVar4 = (undefined4 *)(**(code **)(*param_1 + 4))(); puVar4 != (undefined4 *)0x0;
          puVar4 = (undefined4 *)puVar4[1]) {
        if (puVar4 == &DAT_00666f00) {
          iVar2 = FUN_0058f9a0(&DAT_00663e70);
          if (iVar2 != 0) {
            *(ushort *)(iVar2 + 8) = *(ushort *)(iVar2 + 8) & 0xfff8 | 8;
          }
          break;
        }
      }
    }
  }
  if (param_1 != (int *)0x0) {
    for (puVar4 = (undefined4 *)(**(code **)(*param_1 + 4))(); puVar4 != (undefined4 *)0x0;
        puVar4 = (undefined4 *)puVar4[1]) {
      if (puVar4 == &DAT_00666f00) {
        bVar1 = 1;
        goto LAB_004a1029;
      }
    }
    bVar1 = 0;
LAB_004a1029:
    uVar5 = -(uint)bVar1 & (uint)param_1;
    if ((uVar5 != 0) && (uVar7 = 0, *(int *)(uVar5 + 0xf0) != 0)) {
      do {
        iVar2 = *(int *)(*(int *)(uVar5 + 0xe8) + uVar7 * 4);
        if (iVar2 != 0) {
          FUN_004a0f70(iVar2);
        }
        uVar7 = uVar7 + 1;
      } while (uVar7 < *(uint *)(uVar5 + 0xf0));
    }
  }
  return;
}


