
/* ==== FUN_0049ec30 @ 0049ec30 ==== 
 * signature: undefined FUN_0049ec30(void)
 * body: 0049ec30-0049ed08
 */

void FUN_0049ec30(int *param_1)

{
  byte bVar1;
  int iVar2;
  char *pcVar3;
  undefined4 *puVar4;
  uint uVar5;
  char *pcVar6;
  uint uVar7;
  bool bVar8;
  
  iVar2 = FUN_00588af0();
  if (iVar2 != 0) {
    pcVar3 = (char *)FUN_00588af0();
    iVar2 = 0xb;
    bVar8 = true;
    pcVar6 = s_Scene_Root_00633ff8;
    do {
      if (iVar2 == 0) break;
      iVar2 = iVar2 + -1;
      bVar8 = *pcVar3 == *pcVar6;
      pcVar3 = pcVar3 + 1;
      pcVar6 = pcVar6 + 1;
    } while (bVar8);
    if (!bVar8) {
      if (param_1 == (int *)0x0) {
        return;
      }
      for (puVar4 = (undefined4 *)(**(code **)(*param_1 + 4))(); puVar4 != (undefined4 *)0x0;
          puVar4 = (undefined4 *)puVar4[1]) {
        if (puVar4 == &DAT_00658890) {
          iVar2 = FUN_00588d10(&DAT_00655990);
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
      if (puVar4 == &DAT_00658890) {
        bVar1 = 1;
        goto LAB_0049ecc2;
      }
    }
    bVar1 = 0;
LAB_0049ecc2:
    uVar5 = -(uint)bVar1 & (uint)param_1;
    if ((uVar5 != 0) && (uVar7 = 0, *(int *)(uVar5 + 0xf0) != 0)) {
      do {
        iVar2 = *(int *)(*(int *)(uVar5 + 0xe8) + uVar7 * 4);
        if (iVar2 != 0) {
          FUN_0049ec30(iVar2);
        }
        uVar7 = uVar7 + 1;
      } while (uVar7 < *(uint *)(uVar5 + 0xf0));
    }
  }
  return;
}


