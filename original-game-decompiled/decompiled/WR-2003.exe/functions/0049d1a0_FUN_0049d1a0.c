
/* ==== FUN_0049d1a0 @ 0049d1a0 ==== 
 * signature: undefined FUN_0049d1a0(void)
 * body: 0049d1a0-0049d2af
 */

void __fastcall FUN_0049d1a0(int param_1)

{
  int *piVar1;
  int *piVar2;
  ushort uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int local_4;
  
  iVar7 = 0;
  iVar6 = 0;
  local_4 = 0;
  if (*(short *)(param_1 + 0xc) != 0) {
    do {
      iVar4 = *(int *)(param_1 + 8);
      iVar5 = *(int *)(iVar4 + iVar7 * 4);
      piVar1 = (int *)(iVar4 + iVar7 * 4);
      if ((iVar5 == 0) || (*(int *)(iVar5 + 8) == 0)) {
        local_4 = iVar6 + 1;
        iVar6 = local_4;
      }
      else if ((0 < iVar6) && (piVar2 = (int *)(iVar4 + (iVar7 - iVar6) * 4), piVar1 != piVar2)) {
        iVar4 = *piVar1;
        iVar6 = local_4;
        if ((iVar4 == 0) || (*(int *)(iVar4 + 8) == 0)) {
          if (*piVar2 != 0) {
            piVar1 = (int *)(*piVar2 + 4);
            *piVar1 = *piVar1 + -1;
            if (*piVar1 == 0) {
              FUN_004f4230();
            }
          }
          *piVar2 = 0;
        }
        else {
          if (iVar4 != 0) {
            *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
          }
          if (*piVar2 != 0) {
            piVar1 = (int *)(*piVar2 + 4);
            *piVar1 = *piVar1 + -1;
            if (*piVar1 == 0) {
              FUN_004f4230();
            }
          }
          *piVar2 = iVar4;
        }
      }
      iVar7 = iVar7 + 1;
    } while (iVar7 < (int)(uint)*(ushort *)(param_1 + 0xc));
    if (0 < iVar6) {
      iVar7 = *(int *)(param_1 + 8);
      uVar3 = *(ushort *)(param_1 + 0xc);
      for (iVar6 = iVar7 + (((uint)*(ushort *)(param_1 + 0xc) - iVar6) + local_4) * 4;
          iVar6 != iVar7 + (uint)uVar3 * 4; iVar6 = iVar6 + 4) {
        FUN_004af040(iVar6);
      }
      iVar7 = *(int *)(param_1 + 8);
      uVar3 = *(ushort *)(param_1 + 0xc);
      for (iVar6 = iVar7 + ((uint)uVar3 - local_4) * 4; iVar6 != iVar7 + (uint)uVar3 * 4;
          iVar6 = iVar6 + 4) {
        FUN_004aeff0();
      }
      *(short *)(param_1 + 0xc) = *(short *)(param_1 + 0xc) - (short)local_4;
    }
    *(undefined4 *)(param_1 + 0x10) = 0;
    return;
  }
  *(undefined4 *)(param_1 + 0x10) = 0;
  return;
}


