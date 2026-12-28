
/* ==== FUN_004f3430 @ 004f3430 ==== 
 * signature: undefined FUN_004f3430(void)
 * body: 004f3430-004f36bd
 */

void __thiscall FUN_004f3430(int param_1,int param_2,int *param_3)

{
  int *piVar1;
  int *piVar2;
  char cVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int local_4;
  
  local_4 = param_1;
  FUN_0047aa70(&local_4,s_Texture_0064250c,&DAT_006633a4);
  piVar2 = param_3;
  if (*(short *)(local_4 + 2) != 0) {
    param_2 = FUN_004f2f80(&local_4);
    if (param_2 != 0) {
      *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + 1;
    }
    if ((uint)*(ushort *)((int)piVar2 + 6) < *(ushort *)(piVar2 + 1) + 1) {
      uVar4 = FUN_00558420(*(ushort *)(piVar2 + 1) + 1);
      FUN_0041bfb0(uVar4);
    }
    if (*piVar2 + (uint)*(ushort *)(piVar2 + 1) * 4 != 0) {
      FUN_0050fda0(&param_2);
    }
    *(short *)(piVar2 + 1) = (short)piVar2[1] + 1;
    if (param_2 != 0) {
      FUN_004019a0();
    }
  }
  FUN_004780a0();
  iVar5 = FUN_0047a9c0(s_BlendMode_006469a8,0);
  if ((iVar5 < 0) || (3 < iVar5)) {
    iVar5 = 0;
  }
  iVar6 = FUN_0047a9c0(s_SorterPriority_00647da4,2);
  if ((iVar6 < 0) || (3 < iVar6)) {
    iVar6 = 2;
  }
  param_2 = FUN_004f32c0(iVar5,iVar6);
  if (param_2 != 0) {
    *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + 1;
  }
  if ((uint)*(ushort *)((int)piVar2 + 6) < *(ushort *)(piVar2 + 1) + 1) {
    uVar4 = FUN_00558420(*(ushort *)(piVar2 + 1) + 1);
    FUN_0041bfb0(uVar4);
  }
  if (*piVar2 + (uint)*(ushort *)(piVar2 + 1) * 4 != 0) {
    FUN_0050fda0(&param_2);
  }
  *(short *)(piVar2 + 1) = (short)piVar2[1] + 1;
  if (param_2 != 0) {
    FUN_004019a0();
  }
  cVar3 = FUN_0047a860(s_DoubleSided_00647d98,0);
  if (cVar3 != '\0') {
    piVar1 = (int *)(param_1 + 0x54);
    if (*(int *)(param_1 + 0x54) == 0) {
      iVar5 = FUN_00423d90(0x38);
      if (iVar5 == 0) {
        uVar4 = 0;
      }
      else {
        uVar4 = FUN_00487780();
      }
      FUN_004e1fd0(uVar4);
      *(undefined1 *)(*piVar1 + 0x18) = 0;
      *(undefined4 *)(*piVar1 + 0x34) = 3;
    }
    param_2 = *piVar1;
    if (param_2 != 0) {
      *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + 1;
    }
    if ((uint)*(ushort *)((int)piVar2 + 6) < *(ushort *)(piVar2 + 1) + 1) {
      uVar4 = FUN_00558420(*(ushort *)(piVar2 + 1) + 1);
      FUN_0041bfb0(uVar4);
    }
    if (*piVar2 + (uint)*(ushort *)(piVar2 + 1) * 4 != 0) {
      FUN_0050fda0(&param_2);
    }
    *(short *)(piVar2 + 1) = (short)piVar2[1] + 1;
    if (param_2 != 0) {
      FUN_004019a0();
    }
  }
  if (*(int *)(param_1 + 0xc) == 0) {
    iVar5 = FUN_0047bb40(0x1c);
    if (iVar5 == 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = FUN_004e9020();
    }
    FUN_004e1fd0(uVar4);
    FUN_00407c60(0,1);
    FUN_00407c60(1,0);
  }
  param_2 = *(int *)(param_1 + 0xc);
  if (param_2 != 0) {
    *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + 1;
  }
  FUN_0050f8c0(&param_2);
  if (param_2 != 0) {
    FUN_004019a0();
  }
  uVar4 = FUN_004f3240();
  FUN_0041b670(uVar4);
  FUN_0050f8c0(&param_2);
  FUN_0041b690();
  return;
}


