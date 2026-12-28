
/* ==== FUN_004b6810 @ 004b6810 ==== 
 * signature: undefined FUN_004b6810(void)
 * body: 004b6810-004b6980
 */

undefined4 * __thiscall FUN_004b6810(int param_1,uint param_2,undefined1 *param_3)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined1 *unaff_retaddr;
  
  iVar3 = param_2;
  iVar2 = *(int *)(param_2 + 0x24);
  if (iVar2 != 0) {
    if (iVar2 == 1) {
      puVar5 = (undefined4 *)FUN_00423d90(0x20);
      if (puVar5 == (undefined4 *)0x0) {
        puVar5 = (undefined4 *)0x0;
      }
      else {
        uVar6 = *(undefined4 *)(iVar3 + 0x20);
        *puVar5 = 0;
        *(undefined2 *)(puVar5 + 1) = 0;
        *(undefined2 *)((int)puVar5 + 6) = 0;
        puVar5[2] = uVar6;
        FUN_00477f20();
        puVar5[5] = 0;
        *(undefined2 *)(puVar5 + 6) = 0;
        *(undefined2 *)((int)puVar5 + 0x1a) = 0;
        FUN_004780e0((int *)(iVar3 + 0x18));
        uVar6 = FUN_0047d1f0(*(int *)(iVar3 + 0x18) + 6);
        puVar5[4] = uVar6;
      }
      uVar4 = (uint)*(ushort *)(param_1 + 8);
      if ((uint)*(ushort *)(param_1 + 10) < uVar4 + 1) {
        uVar7 = uVar4;
        if (*(ushort *)(param_1 + 8) < 2) {
          uVar7 = 1;
        }
        param_2 = uVar7 + uVar4;
        if ((uint)DAT_0063fdc4 < uVar7 + uVar4) {
          param_2 = (uint)DAT_0063fdc4;
        }
        uVar6 = FUN_004e3200(&param_2);
        FUN_0054f320(*(int *)(param_1 + 4),
                     *(int *)(param_1 + 4) + (uint)*(ushort *)(param_1 + 8) * 4,uVar6);
        FUN_0047bb80(*(undefined4 *)(param_1 + 4),(uint)*(ushort *)(param_1 + 10) << 2);
        *(undefined4 *)(param_1 + 4) = uVar6;
        *(undefined2 *)(param_1 + 10) = (undefined2)param_2;
      }
      puVar1 = (undefined4 *)(*(int *)(param_1 + 4) + (uint)*(ushort *)(param_1 + 8) * 4);
      if (puVar1 != (undefined4 *)0x0) {
        *puVar1 = puVar5;
      }
      *(short *)(param_1 + 8) = *(short *)(param_1 + 8) + 1;
      *param_3 = 1;
      return puVar5;
    }
    if (iVar2 != 2) {
      return (undefined4 *)0x0;
    }
  }
  uVar6 = *(undefined4 *)(param_2 + 0x50);
  puVar5 = (undefined4 *)FUN_004b3010(uVar6,1,param_2);
  if (puVar5 != (undefined4 *)0x0) {
    uVar6 = FUN_00423d90(uVar6);
    _AIL_file_read_8(*(int *)(iVar3 + 0x18) + 6,uVar6);
    *(undefined4 *)(*(int *)*puVar5 + 8) = uVar6;
    *unaff_retaddr = 1;
    return puVar5;
  }
  *param_3 = 0;
  return (undefined4 *)0x0;
}


