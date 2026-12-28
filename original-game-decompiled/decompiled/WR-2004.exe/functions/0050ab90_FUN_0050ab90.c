
/* ==== FUN_0050ab90 @ 0050ab90 ==== 
 * signature: undefined FUN_0050ab90(void)
 * body: 0050ab90-0050aca0
 */

void __thiscall FUN_0050ab90(int *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int *local_4;
  
  uVar2 = (uint)*(ushort *)(param_1 + 1);
  local_4 = param_1;
  if ((uint)*(ushort *)((int)param_1 + 6) < uVar2 + 1) {
    uVar4 = uVar2;
    if (*(ushort *)(param_1 + 1) < 2) {
      uVar4 = 1;
    }
    uVar5 = uVar2 + uVar4;
    if ((uint)DAT_00631b00 < uVar2 + uVar4) {
      uVar5 = (uint)DAT_00631b00;
    }
    iVar3 = FUN_00479990((int *)(uVar5 * 0x1c),&local_4);
    if ((iVar3 != 0) && (local_4 != (int *)(uVar5 * 0x1c))) {
      uVar5 = (uint)local_4 / 0x1c;
    }
    FUN_0050b170(*param_1,*param_1 + (uint)*(ushort *)(param_1 + 1) * 0x1c,iVar3);
    FUN_00479a20(*param_1,(uint)*(ushort *)((int)param_1 + 6) * 0x1c);
    *(short *)((int)param_1 + 6) = (short)uVar5;
    *param_1 = iVar3;
  }
  puVar1 = (undefined4 *)(*param_1 + (uint)*(ushort *)(param_1 + 1) * 0x1c);
  if (puVar1 != (undefined4 *)0x0) {
    *(undefined1 *)puVar1 = *(undefined1 *)param_2;
    *puVar1 = *param_2;
    FUN_00475e60(param_2 + 1);
    FUN_004ff920(param_2 + 2);
    puVar1[4] = param_2[4];
    puVar1[5] = param_2[5];
    puVar1[6] = param_2[6];
  }
  *(short *)(param_1 + 1) = (short)param_1[1] + 1;
  return;
}


