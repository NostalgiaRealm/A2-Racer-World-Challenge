
/* ==== FUN_0047e540 @ 0047e540 ==== 
 * signature: undefined FUN_0047e540(void)
 * body: 0047e540-0047e64a
 */

void __thiscall FUN_0047e540(uint param_1,undefined4 *param_2,undefined4 *param_3,char param_4)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint local_4;
  
  iVar3 = (int)param_3;
  if (0 < (int)param_3) {
    param_3 = param_2;
    param_2 = (undefined4 *)iVar3;
    local_4 = param_1;
    do {
      uVar2 = (uint)*(ushort *)(param_1 + 0x24);
      if ((uint)*(ushort *)(param_1 + 0x26) < uVar2 + 1) {
        uVar4 = uVar2;
        if (uVar2 < 2) {
          uVar4 = 1;
        }
        uVar5 = uVar2 + uVar4;
        if ((uint)DAT_00631b00 < uVar2 + uVar4) {
          uVar5 = (uint)DAT_00631b00;
        }
        iVar3 = FUN_00479990(uVar5 * 0xc,&local_4);
        if ((iVar3 != 0) && (local_4 != uVar5 * 0xc)) {
          uVar5 = local_4 / 0xc;
        }
        FUN_0048bfc0(*(int *)(param_1 + 0x20),
                     *(int *)(param_1 + 0x20) + (uint)*(ushort *)(param_1 + 0x24) * 0xc,iVar3);
        FUN_00479a20(*(undefined4 *)(param_1 + 0x20),(uint)*(ushort *)(param_1 + 0x26) * 0xc);
        *(int *)(param_1 + 0x20) = iVar3;
        *(short *)(param_1 + 0x26) = (short)uVar5;
      }
      puVar1 = (undefined4 *)(*(int *)(param_1 + 0x20) + (uint)*(ushort *)(param_1 + 0x24) * 0xc);
      if (puVar1 != (undefined4 *)0x0) {
        *puVar1 = *param_3;
        puVar1[1] = param_3[1];
        puVar1[2] = param_3[2];
      }
      *(short *)(param_1 + 0x24) = *(short *)(param_1 + 0x24) + 1;
      if (param_4 != '\0') {
        *(undefined4 *)(param_1 + 0x28) = 0xffffffff;
      }
      param_3 = param_3 + 3;
      param_2 = (undefined4 *)((int)param_2 + -1);
    } while (param_2 != (undefined4 *)0x0);
  }
  return;
}


