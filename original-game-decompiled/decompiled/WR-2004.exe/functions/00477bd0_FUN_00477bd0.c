
/* ==== FUN_00477bd0 @ 00477bd0 ==== 
 * signature: undefined FUN_00477bd0(void)
 * body: 00477bd0-00477d2b
 */

int __thiscall FUN_00477bd0(int param_1,char *param_2)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint local_8;
  uint local_4;
  
  iVar6 = 0;
  local_4 = 0;
  if (*(short *)(param_1 + 0x14) != 0) {
    do {
      iVar2 = __strcmpi((char *)(**(int **)(*(int *)(param_1 + 0x10) + iVar6 * 4) + 6),param_2);
      if (iVar2 == 0) {
        iVar6 = *(int *)(*(int *)(param_1 + 0x10) + iVar6 * 4);
        goto LAB_00477c14;
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < (int)(uint)*(ushort *)(param_1 + 0x14));
  }
  iVar6 = 0;
LAB_00477c14:
  if (iVar6 != 0) {
    return iVar6;
  }
  iVar6 = FUN_004799e0(0xc);
  if (iVar6 == 0) {
    param_2 = (char *)0x0;
  }
  else {
    FUN_00475d20(param_2);
    local_4 = 1;
    FUN_00475e60(&local_8);
    *(undefined4 *)(iVar6 + 4) = 0;
    *(undefined2 *)(iVar6 + 8) = 0;
    *(undefined2 *)(iVar6 + 10) = 0;
    param_2 = (char *)iVar6;
  }
  if ((local_4 & 1) != 0) {
    FUN_00475e70();
  }
  uVar3 = (uint)*(ushort *)(param_1 + 0x14);
  if ((uint)*(ushort *)(param_1 + 0x16) < uVar3 + 1) {
    uVar5 = uVar3;
    if (uVar3 < 2) {
      uVar5 = 1;
    }
    uVar4 = uVar3 + uVar5;
    if ((uint)DAT_00631b00 < uVar3 + uVar5) {
      uVar4 = (uint)DAT_00631b00;
    }
    iVar6 = FUN_00479990(uVar4 * 4,&local_8);
    if ((iVar6 != 0) && (local_8 != uVar4 * 4)) {
      uVar4 = local_8 >> 2;
    }
    FUN_004796b0(*(int *)(param_1 + 0x10),
                 *(int *)(param_1 + 0x10) + (uint)*(ushort *)(param_1 + 0x14) * 4,iVar6);
    FUN_00479a20(*(undefined4 *)(param_1 + 0x10),(uint)*(ushort *)(param_1 + 0x16) << 2);
    *(int *)(param_1 + 0x10) = iVar6;
    *(short *)(param_1 + 0x16) = (short)uVar4;
  }
  piVar1 = (int *)(*(int *)(param_1 + 0x10) + (uint)*(ushort *)(param_1 + 0x14) * 4);
  if (piVar1 != (int *)0x0) {
    *piVar1 = (int)param_2;
  }
  *(short *)(param_1 + 0x14) = *(short *)(param_1 + 0x14) + 1;
  return (int)param_2;
}


