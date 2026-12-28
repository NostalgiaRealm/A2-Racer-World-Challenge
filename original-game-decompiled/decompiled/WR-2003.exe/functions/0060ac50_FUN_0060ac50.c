
/* ==== FUN_0060ac50 @ 0060ac50 ==== 
 * signature: undefined FUN_0060ac50(void)
 * body: 0060ac50-0060ad90
 */

int * __fastcall FUN_0060ac50(uint param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint local_4;
  
  local_4 = param_1;
  if ((DAT_0067d8cc & 0xffff) <= DAT_0067d8d4) {
    DAT_0067d8d8 = 1;
    puVar3 = (undefined4 *)FUN_00423d90(0x20);
    if (puVar3 == (undefined4 *)0x0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      puVar3[1] = 0;
      FUN_00591e60();
      *puVar3 = &PTR_FUN_006205e8;
    }
    uVar6 = DAT_0067d8cc & 0xffff;
    if (DAT_0067d8cc >> 0x10 < uVar6 + 1) {
      uVar4 = uVar6;
      if (uVar6 < 2) {
        uVar4 = 1;
      }
      local_4 = uVar6 + uVar4;
      if ((uint)DAT_0063fdc4 < uVar6 + uVar4) {
        local_4 = (uint)DAT_0063fdc4;
      }
      iVar5 = FUN_004e3200(&local_4);
      FUN_0054f320(DAT_0067d8c8,DAT_0067d8c8 + (DAT_0067d8cc & 0xffff) * 4,iVar5);
      FUN_0047bb80(DAT_0067d8c8,(DAT_0067d8cc >> 0x10) << 2);
      DAT_0067d8cc = CONCAT22((undefined2)local_4,(short)DAT_0067d8cc);
      DAT_0067d8c8 = iVar5;
    }
    puVar1 = (undefined4 *)(DAT_0067d8c8 + (DAT_0067d8cc & 0xffff) * 4);
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = puVar3;
    }
    DAT_0067d8cc._0_2_ = (short)DAT_0067d8cc + 1;
    DAT_0067d8d8 = 0;
  }
  piVar2 = *(int **)(DAT_0067d8c8 + DAT_0067d8d4 * 4);
  DAT_0067d8d4 = DAT_0067d8d4 + 1;
  (**(code **)(*piVar2 + 4))
            (*(undefined4 *)(param_1 + 8),*(undefined2 *)(param_1 + 0xc),param_1 + 0x10);
  piVar2[1] = 0;
  return piVar2;
}


