
/* ==== FUN_0048b850 @ 0048b850 ==== 
 * signature: undefined FUN_0048b850(void)
 * body: 0048b850-0048b922
 */

void __thiscall FUN_0048b850(int *param_1,undefined1 *param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined1 *puVar5;
  int *local_4;
  
  uVar1 = (uint)*(ushort *)(param_1 + 1);
  local_4 = param_1;
  if ((uint)*(ushort *)((int)param_1 + 6) < uVar1 + 1) {
    uVar4 = uVar1;
    if (uVar1 < 2) {
      uVar4 = 1;
    }
    uVar3 = uVar1 + uVar4;
    if ((uint)DAT_00631b00 < uVar1 + uVar4) {
      uVar3 = (uint)DAT_00631b00;
    }
    iVar2 = FUN_00479990((int *)(uVar3 * 0x10),&local_4);
    if ((iVar2 != 0) && (local_4 != (int *)(uVar3 * 0x10))) {
      uVar3 = (uint)local_4 >> 4;
    }
    FUN_0048bec0(*param_1,(uint)*(ushort *)(param_1 + 1) * 0x10 + *param_1,iVar2);
    FUN_00479a20(*param_1,(uint)*(ushort *)((int)param_1 + 6) << 4);
    *(short *)((int)param_1 + 6) = (short)uVar3;
    *param_1 = iVar2;
  }
  puVar5 = (undefined1 *)((uint)*(ushort *)(param_1 + 1) * 0x10 + *param_1);
  if (puVar5 != (undefined1 *)0x0) {
    *puVar5 = *param_2;
    FUN_00475e60(param_2);
    FUN_00475e60(param_2 + 4);
    FUN_00475e60(param_2 + 8);
    iVar2 = *(int *)(param_2 + 0xc);
    *(int *)(puVar5 + 0xc) = iVar2;
    if (iVar2 != 0) {
      *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
    }
  }
  *(short *)(param_1 + 1) = (short)param_1[1] + 1;
  return;
}


