
/* ==== FUN_004a5b00 @ 004a5b00 ==== 
 * signature: undefined FUN_004a5b00(void)
 * body: 004a5b00-004a5cea
 */

undefined4 * __thiscall FUN_004a5b00(char *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  char cVar2;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  int iVar3;
  undefined4 extraout_ECX_01;
  int *piVar4;
  int *piVar5;
  char *pcVar6;
  char *pcVar7;
  char *pcVar8;
  int **ppiVar9;
  char *pcVar10;
  undefined4 uVar11;
  int **ppiVar12;
  undefined4 uVar13;
  int *local_8;
  int *local_4;
  
  local_4 = (int *)0x0;
  if (*(int *)(param_1 + 0x10) != 0) {
    local_4 = *(int **)(*(int *)(param_1 + 0x10) + 0x18);
  }
  if (local_4 != (int *)0x0) {
    local_4[1] = local_4[1] + 1;
  }
  local_8 = (int *)0x0;
  if (*(int *)(param_1 + 0x18) == 0) {
    ppiVar9 = &local_8;
    pcVar7 = param_1 + 0xc;
    ppiVar12 = ppiVar9;
    FUN_0050fda0(&local_4);
    cVar2 = FUN_0048bd50(param_1 + 8,ppiVar9,pcVar7,ppiVar12);
    uVar11 = extraout_ECX_00;
  }
  else {
    uVar11 = 0;
    pcVar10 = param_1;
    FUN_00477f50(&DAT_006633a4);
    ppiVar9 = &local_8;
    pcVar7 = param_1 + 0xc;
    pcVar8 = pcVar7;
    FUN_0050fda0(&local_4);
    pcVar6 = param_1 + 8;
    FUN_004e1fc0(pcVar6,pcVar7,pcVar8,ppiVar9,pcVar10,uVar11);
    cVar2 = FUN_004873d0(pcVar6,pcVar7,pcVar8,ppiVar9,pcVar10,uVar11);
    uVar11 = extraout_ECX;
  }
  if (cVar2 == '\0') {
    if (*(int *)(param_1 + 0x14) != 0) {
      FUN_004019a0();
    }
    param_1[0x14] = '\0';
    param_1[0x15] = '\0';
    param_1[0x16] = '\0';
    param_1[0x17] = '\0';
    *param_2 = 0;
    if (local_8 != (int *)0x0) {
      FUN_004019a0();
    }
    if (local_4 != (int *)0x0) {
      FUN_004019a0();
      return param_2;
    }
  }
  else {
    iVar3 = *(int *)(param_1 + 0x10);
    if (iVar3 != 0) {
      if (*param_1 != '\0') {
        local_8[0x14] = *(int *)(iVar3 + 0x50);
        local_8[0x15] = *(int *)(iVar3 + 0x54);
        local_8[0x16] = *(int *)(iVar3 + 0x58);
        piVar4 = (int *)(*(int *)(param_1 + 0x10) + 0x2c);
        piVar5 = local_8 + 0xb;
        for (iVar3 = 9; iVar3 != 0; iVar3 = iVar3 + -1) {
          *piVar5 = *piVar4;
          piVar4 = piVar4 + 1;
          piVar5 = piVar5 + 1;
        }
        local_8[0x17] = (int)ABS(*(float *)(*(int *)(param_1 + 0x10) + 0x5c));
        (**(code **)(*local_8 + 0x60))(0xbf800000,1);
        uVar11 = extraout_ECX_01;
      }
      if (local_4 != (int *)0x0) {
        uVar13 = *(undefined4 *)(param_1 + 0x10);
        FUN_0050fda0(&local_4);
        FUN_0048bae0(uVar11,uVar13);
        (**(code **)(*local_4 + 0x60))(0xbf800000,1);
      }
    }
    if (local_8 != (int *)0x0) {
      local_8[1] = local_8[1] + 1;
    }
    puVar1 = *(undefined4 **)(param_1 + 0x14);
    if (puVar1 != (undefined4 *)0x0) {
      piVar4 = puVar1 + 1;
      *piVar4 = *piVar4 + -1;
      if ((*piVar4 == 0) && (puVar1 != (undefined4 *)0x0)) {
        (**(code **)*puVar1)(1);
      }
    }
    *(int **)(param_1 + 0x14) = local_8;
    *param_2 = local_8;
    if ((((local_8 != (int *)0x0) && (local_8[1] = local_8[1] + 1, local_8 != (int *)0x0)) &&
        (iVar3 = local_8[1], local_8[1] = iVar3 + -1, iVar3 + -1 == 0)) && (local_8 != (int *)0x0))
    {
      (**(code **)*local_8)(1);
    }
    if (((local_4 != (int *)0x0) && (iVar3 = local_4[1], local_4[1] = iVar3 + -1, iVar3 + -1 == 0))
       && (local_4 != (int *)0x0)) {
      (**(code **)*local_4)(1);
    }
  }
  return param_2;
}


