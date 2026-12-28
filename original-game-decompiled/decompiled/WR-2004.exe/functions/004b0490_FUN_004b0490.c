
/* ==== FUN_004b0490 @ 004b0490 ==== 
 * signature: undefined FUN_004b0490(void)
 * body: 004b0490-004b0558
 */

void __thiscall FUN_004b0490(uint param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  uint local_4;
  
  iVar1 = 0;
  if (*(ushort *)(param_1 + 0x18) != 0) {
    piVar5 = *(int **)(param_1 + 0x14);
    do {
      if (*piVar5 == param_2) {
        return;
      }
      iVar1 = iVar1 + 1;
      piVar5 = piVar5 + 1;
    } while (iVar1 < (int)(uint)*(ushort *)(param_1 + 0x18));
  }
  uVar2 = (uint)*(ushort *)(param_1 + 0x18);
  if ((uint)*(ushort *)(param_1 + 0x1a) < uVar2 + 1) {
    uVar4 = uVar2;
    if (uVar2 < 2) {
      uVar4 = 1;
    }
    uVar3 = uVar2 + uVar4;
    if ((uint)DAT_00631b00 < uVar2 + uVar4) {
      uVar3 = (uint)DAT_00631b00;
    }
    local_4 = param_1;
    iVar1 = FUN_00479990(uVar3 * 4,&local_4);
    if ((iVar1 != 0) && (local_4 != uVar3 * 4)) {
      uVar3 = local_4 >> 2;
    }
    FUN_004796b0(*(int *)(param_1 + 0x14),
                 *(int *)(param_1 + 0x14) + (uint)*(ushort *)(param_1 + 0x18) * 4,iVar1);
    FUN_00479a20(*(undefined4 *)(param_1 + 0x14),(uint)*(ushort *)(param_1 + 0x1a) << 2);
    *(short *)(param_1 + 0x1a) = (short)uVar3;
    *(int *)(param_1 + 0x14) = iVar1;
  }
  piVar5 = (int *)(*(int *)(param_1 + 0x14) + (uint)*(ushort *)(param_1 + 0x18) * 4);
  if (piVar5 != (int *)0x0) {
    *piVar5 = param_2;
  }
  *(short *)(param_1 + 0x18) = *(short *)(param_1 + 0x18) + 1;
  return;
}


