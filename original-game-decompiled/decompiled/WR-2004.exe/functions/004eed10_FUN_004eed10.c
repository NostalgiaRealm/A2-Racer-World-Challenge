
/* ==== FUN_004eed10 @ 004eed10 ==== 
 * signature: undefined FUN_004eed10(void)
 * body: 004eed10-004eef89
 */

void __thiscall FUN_004eed10(int param_1,int param_2,int *param_3)

{
  int *piVar1;
  int *piVar2;
  char cVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int local_4;
  
  local_4 = param_1;
  FUN_00478720(&local_4,s_Texture_006341f0,&DAT_00654ebc);
  piVar2 = param_3;
  if (*(short *)(local_4 + 2) != 0) {
    param_2 = FUN_004ee7f0(&local_4);
    if (param_2 != 0) {
      *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + 1;
    }
    if ((uint)*(ushort *)((int)piVar2 + 6) < *(ushort *)(piVar2 + 1) + 1) {
      uVar4 = FUN_004bf5f0(*(ushort *)(piVar2 + 1) + 1);
      FUN_0041b9c0(uVar4);
    }
    if (*piVar2 + (uint)*(ushort *)(piVar2 + 1) * 4 != 0) {
      FUN_004bf620(&param_2);
    }
    *(short *)(piVar2 + 1) = (short)piVar2[1] + 1;
    if (param_2 != 0) {
      FUN_00401960();
    }
  }
  FUN_00475e70();
  iVar5 = FUN_00478670(s_BlendMode_00638564,0);
  if ((iVar5 < 0) || (3 < iVar5)) {
    iVar5 = 0;
  }
  iVar6 = FUN_00478670(s_SorterPriority_00639948,2);
  if ((iVar6 < 0) || (3 < iVar6)) {
    iVar6 = 2;
  }
  param_2 = FUN_004eeba0(iVar5,iVar6);
  if (param_2 != 0) {
    *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + 1;
  }
  if ((uint)*(ushort *)((int)piVar2 + 6) < *(ushort *)(piVar2 + 1) + 1) {
    uVar4 = FUN_004bf5f0(*(ushort *)(piVar2 + 1) + 1);
    FUN_0041b9c0(uVar4);
  }
  if (*piVar2 + (uint)*(ushort *)(piVar2 + 1) * 4 != 0) {
    FUN_004bf620(&param_2);
  }
  *(short *)(piVar2 + 1) = (short)piVar2[1] + 1;
  if (param_2 != 0) {
    FUN_00401960();
  }
  cVar3 = FUN_00478510(s_DoubleSided_0063993c,0);
  if (cVar3 != '\0') {
    piVar1 = (int *)(param_1 + 0x54);
    if (*(int *)(param_1 + 0x54) == 0) {
      iVar5 = thunk_FUN_00479a60(0x38);
      if (iVar5 == 0) {
        uVar4 = 0;
      }
      else {
        uVar4 = FUN_00485690();
      }
      FUN_004f72f0(uVar4);
      *(undefined1 *)(*piVar1 + 0x18) = 0;
      *(undefined4 *)(*piVar1 + 0x34) = 3;
    }
    param_2 = *piVar1;
    if (param_2 != 0) {
      *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + 1;
    }
    if ((uint)*(ushort *)((int)piVar2 + 6) < *(ushort *)(piVar2 + 1) + 1) {
      uVar4 = FUN_004bf5f0(*(ushort *)(piVar2 + 1) + 1);
      FUN_0041b9c0(uVar4);
    }
    if (*piVar2 + (uint)*(ushort *)(piVar2 + 1) * 4 != 0) {
      FUN_004bf620(&param_2);
    }
    *(short *)(piVar2 + 1) = (short)piVar2[1] + 1;
    if (param_2 != 0) {
      FUN_00401960();
    }
  }
  if (*(int *)(param_1 + 0xc) == 0) {
    iVar5 = FUN_004799e0(0x1c);
    if (iVar5 == 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = FUN_004e4a70();
    }
    FUN_004f72f0(uVar4);
    FUN_0045e3b0(0,1);
    FUN_0045e3b0(1,0);
  }
  param_2 = *(int *)(param_1 + 0xc);
  if (param_2 != 0) {
    *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + 1;
  }
  FUN_0041b5f0(&param_2);
  if (param_2 != 0) {
    FUN_00401960();
  }
  uVar4 = FUN_004eeb20();
  FUN_0041b5b0(uVar4);
  FUN_0041b5f0(&param_2);
  FUN_0041b310();
  return;
}


