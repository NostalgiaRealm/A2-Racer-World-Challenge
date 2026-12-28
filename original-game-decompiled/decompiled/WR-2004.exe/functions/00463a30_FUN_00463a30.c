
/* ==== FUN_00463a30 @ 00463a30 ==== 
 * signature: undefined FUN_00463a30(void)
 * body: 00463a30-00463c5e
 */

undefined4 __fastcall FUN_00463a30(int param_1)

{
  char cVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  uint uVar7;
  int local_c;
  uint local_8;
  uint local_4;
  
  uVar7 = 0;
  local_4 = 0;
  if (*(int *)(param_1 + 0x1c) != 0) {
    piVar5 = (int *)(*(int *)(param_1 + 0x1c) + 4);
    *piVar5 = *piVar5 + -1;
    if (*piVar5 == 0) {
      FUN_00401e00();
    }
  }
  *(undefined4 *)(param_1 + 0x1c) = 0;
  if (*(int *)(param_1 + 0x20) != 0) {
    cVar1 = *(char *)(param_1 + 0x18);
    FUN_00473b90(&local_c,2);
    if (*(short *)(local_c + 2) != 0) {
      do {
        iVar3 = FUN_00553961((int)*(char *)(uVar7 + 6 + local_c));
        iVar4 = FUN_00553961((int)cVar1);
        if (iVar4 == iVar3) {
          FUN_00475e70();
          goto LAB_00463ab3;
        }
        uVar7 = uVar7 + 1;
      } while (uVar7 < *(ushort *)(local_c + 2));
    }
    FUN_00475e70();
    uVar7 = 0xffffffff;
LAB_00463ab3:
    cVar1 = *(char *)(param_1 + 0x19);
    local_8 = uVar7;
    FUN_00473b90(&local_c,2);
    uVar6 = 0;
    if (*(short *)(local_c + 2) != 0) {
      do {
        iVar3 = FUN_00553961((int)*(char *)(local_c + 6 + uVar6));
        iVar4 = FUN_00553961((int)cVar1);
        if (iVar4 == iVar3) {
          FUN_00475e70();
          uVar7 = local_8;
          goto LAB_00463b39;
        }
        uVar6 = uVar6 + 1;
        uVar7 = local_8;
      } while (uVar6 < *(ushort *)(local_c + 2));
    }
    FUN_00475e70();
    uVar6 = 0xffffffff;
LAB_00463b39:
    if (*(char *)(*(int *)(param_1 + 0x20) + 0x408) != '\0') {
      if (uVar7 == 0) {
        FUN_00473b90(&local_8,2);
        uVar2 = *(ushort *)(local_8 + 2);
        FUN_00475e70();
        if (uVar6 == uVar2 - 1) {
          piVar5 = (int *)FUN_00463c60(&local_8,2);
          uVar7 = (uint)*(ushort *)(*piVar5 + 2);
          FUN_00475e70();
        }
      }
      piVar5 = (int *)FUN_00463c60(&local_8,2);
      uVar2 = *(ushort *)(*piVar5 + 2);
      FUN_00475e70();
      if ((uVar7 == uVar2 - 1) && (uVar6 == 0)) {
        piVar5 = (int *)FUN_00463c60(&local_8,2);
        uVar6 = (uint)*(ushort *)(*piVar5 + 2);
        FUN_00475e70();
      }
    }
    local_c = *(int *)(*(int *)(param_1 + 0x20) + 0x458);
    iVar3 = thunk_FUN_00479a60(0x2c);
    if (iVar3 == 0) {
      iVar3 = 0;
    }
    else {
      FUN_00475d20(&DAT_00654ebc);
      local_4 = 1;
      iVar3 = FUN_0045dcc0(&local_8,uVar7,uVar6,local_c);
    }
    if (iVar3 != 0) {
      *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
    }
    if (*(int *)(param_1 + 0x1c) != 0) {
      piVar5 = (int *)(*(int *)(param_1 + 0x1c) + 4);
      *piVar5 = *piVar5 + -1;
      if (*piVar5 == 0) {
        FUN_00401e00();
      }
    }
    *(int *)(param_1 + 0x1c) = iVar3;
    if ((local_4 & 1) != 0) {
      FUN_00475e70();
    }
  }
  return *(undefined4 *)(param_1 + 0x1c);
}


