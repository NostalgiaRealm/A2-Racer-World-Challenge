
/* ==== FUN_004bd2b0 @ 004bd2b0 ==== 
 * signature: undefined FUN_004bd2b0(void)
 * body: 004bd2b0-004bd4b8
 */

void __thiscall FUN_004bd2b0(int param_1,undefined4 *param_2,undefined4 *param_3,int param_4)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  int iVar5;
  uint uVar6;
  int *piVar7;
  undefined4 uVar8;
  int iVar9;
  undefined4 uVar10;
  int **ppiVar11;
  int *local_1c;
  int local_8;
  int *local_4;
  
  piVar1 = (int *)(param_1 + 0x18);
  if (param_2 != (undefined4 *)0x0) {
    param_2[1] = param_2[1] + 1;
  }
  if (*piVar1 != 0) {
    local_1c = (int *)0x4bd2d3;
    FUN_004019a0();
  }
  local_1c = param_3 + 3;
  *piVar1 = (int)param_2;
  FUN_004780e0();
  local_1c = (int *)0x4bd2f0;
  FUN_004b9300();
  local_1c = (int *)0x4bd2f7;
  FUN_004bca40();
  local_1c = (int *)0x4bd2fe;
  FUN_004bcc30();
  piVar7 = (int *)0x0;
  if (*(short *)(param_1 + 0xc) != 0) {
    do {
      local_1c = piVar7;
      FUN_004bd4d0();
      piVar7 = (int *)((int)piVar7 + 1);
    } while ((int)piVar7 < (int)(uint)*(ushort *)(param_1 + 0xc));
  }
  local_1c = (int *)0x4bd320;
  FUN_004b9930();
  iVar3 = param_4;
  local_1c = (int *)0x1;
  uVar8 = extraout_ECX;
  iVar5 = param_1;
  iVar9 = param_4;
  FUN_0050fda0(piVar1);
  FUN_004beec0(uVar8,iVar5,iVar9);
  local_1c = (int *)0x4bd340;
  FUN_004bdf20();
  local_1c = (int *)&param_3;
  FUN_004bed30();
  local_1c = (int *)0x4bd353;
  FUN_004bdce0();
  local_1c = (int *)0x1;
  uVar10 = extraout_ECX_00;
  FUN_0050fda0(piVar1);
  uVar8 = extraout_ECX_01;
  FUN_0050fda0(&param_3);
  iVar5 = iVar3;
  FUN_004a1e70(iVar3,uVar8,uVar10);
  FUN_004bd4c0();
  FUN_004c0550(iVar5,uVar8,uVar10);
  iVar3 = *(int *)(*(int *)(iVar3 + 0xc) + 0x54);
  iVar5 = 0;
  if (*(short *)(iVar3 + 0xc) != 0) {
    do {
      iVar9 = *(int *)(*(int *)(iVar3 + 8) + iVar5 * 4);
      if (*(int *)(iVar9 + 4) != -1) {
        local_1c = &local_8;
        local_8 = iVar9;
        FUN_004b6b50();
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < (int)(uint)*(ushort *)(iVar3 + 0xc));
  }
  piVar7 = (int *)*piVar1;
  local_4 = (int *)(param_1 + 0x34);
  local_1c = piVar7;
  iVar3 = FUN_004b8f90();
  if (iVar3 != 0) {
    local_1c = &local_8;
    *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
    local_8 = iVar3;
    FUN_004e2060();
    local_1c = (int *)0x4bd3f7;
    FUN_004af240();
  }
  uVar6 = 0;
  if (piVar7[0x3c] != 0) {
    do {
      uVar4 = *(uint *)(piVar7[0x3a] + uVar6 * 4);
      if (uVar4 != 0) {
        local_1c = &DAT_00666f00;
        cVar2 = FUN_00407a70();
        uVar4 = -(uint)(cVar2 != '\0') & uVar4;
        if (uVar4 != 0) {
          local_1c = local_4;
          FUN_004b9220(uVar4);
        }
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < (uint)piVar7[0x3c]);
  }
  local_1c = (int *)*piVar1;
  ppiVar11 = &local_1c;
  if (local_1c != (int *)0x0) {
    local_1c[1] = local_1c[1] + 1;
  }
  FUN_0050fda0(&param_3);
  iVar3 = param_4;
  FUN_004a1e70(param_4,ppiVar11);
  FUN_004bd4c0();
  FUN_004c0520(iVar3,ppiVar11);
  if (param_2 != (undefined4 *)0x0) {
    piVar1 = param_2 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      local_1c = (int *)0x1;
      (**(code **)*param_2)();
    }
  }
  if (param_3 != (undefined4 *)0x0) {
    iVar3 = param_3[1];
    param_3[1] = iVar3 + -1;
    if ((iVar3 + -1 == 0) && (param_3[1] = -1, param_3 != (undefined4 *)0x0)) {
      local_1c = (int *)0x1;
      (**(code **)*param_3)();
    }
  }
  return;
}


