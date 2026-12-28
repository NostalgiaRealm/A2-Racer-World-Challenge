
/* ==== FUN_00465570 @ 00465570 ==== 
 * signature: undefined FUN_00465570(void)
 * body: 00465570-004657a6
 */

undefined4 __fastcall FUN_00465570(int param_1)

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
      FUN_004f4230();
    }
  }
  *(undefined4 *)(param_1 + 0x1c) = 0;
  if (*(int *)(param_1 + 0x20) != 0) {
    cVar1 = *(char *)(param_1 + 0x18);
    FUN_00475b40(&local_c,2);
    if (*(short *)(local_c + 2) != 0) {
      do {
        iVar3 = FUN_005594b1((int)*(char *)(uVar7 + 6 + local_c));
        iVar4 = FUN_005594b1((int)cVar1);
        if (iVar4 == iVar3) {
          FUN_004780a0();
          goto LAB_004655f5;
        }
        uVar7 = uVar7 + 1;
      } while (uVar7 < *(ushort *)(local_c + 2));
    }
    FUN_004780a0();
    uVar7 = 0xffffffff;
LAB_004655f5:
    cVar1 = *(char *)(param_1 + 0x19);
    local_8 = uVar7;
    FUN_00475b40(&local_c,2);
    uVar6 = 0;
    if (*(short *)(local_c + 2) != 0) {
      do {
        iVar3 = FUN_005594b1((int)*(char *)(local_c + 6 + uVar6));
        iVar4 = FUN_005594b1((int)cVar1);
        if (iVar4 == iVar3) {
          FUN_004780a0();
          uVar7 = local_8;
          goto LAB_0046567d;
        }
        uVar6 = uVar6 + 1;
        uVar7 = local_8;
      } while (uVar6 < *(ushort *)(local_c + 2));
    }
    FUN_004780a0();
    uVar6 = 0xffffffff;
LAB_0046567d:
    if (*(char *)(*(int *)(param_1 + 0x20) + 0x408) != '\0') {
      if (uVar7 == 0) {
        FUN_00475b40(&local_8,2);
        uVar2 = *(ushort *)(local_8 + 2);
        FUN_004780a0();
        if (uVar6 == uVar2 - 1) {
          piVar5 = (int *)FUN_004657b0(&local_8,2);
          uVar7 = (uint)*(ushort *)(*piVar5 + 2);
          FUN_004780a0();
        }
      }
      piVar5 = (int *)FUN_004657b0(&local_8,2);
      uVar2 = *(ushort *)(*piVar5 + 2);
      FUN_004780a0();
      if ((uVar7 == uVar2 - 1) && (uVar6 == 0)) {
        piVar5 = (int *)FUN_004657b0(&local_8,2);
        uVar6 = (uint)*(ushort *)(*piVar5 + 2);
        FUN_004780a0();
      }
    }
    local_c = *(int *)(*(int *)(param_1 + 0x20) + 0x458);
    iVar3 = FUN_00423d90(0x2c);
    if (iVar3 == 0) {
      iVar3 = 0;
    }
    else {
      FUN_00477f50(&DAT_006633a4);
      local_4 = 1;
      iVar3 = FUN_0045f6d0(&local_8,uVar7,uVar6,local_c);
    }
    if (iVar3 != 0) {
      *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
    }
    if (*(int *)(param_1 + 0x1c) != 0) {
      piVar5 = (int *)(*(int *)(param_1 + 0x1c) + 4);
      *piVar5 = *piVar5 + -1;
      if (*piVar5 == 0) {
        FUN_004f4230();
      }
    }
    *(int *)(param_1 + 0x1c) = iVar3;
    if ((local_4 & 1) != 0) {
      FUN_004780a0();
    }
  }
  return *(undefined4 *)(param_1 + 0x1c);
}


