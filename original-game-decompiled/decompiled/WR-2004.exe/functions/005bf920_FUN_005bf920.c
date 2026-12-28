
/* ==== FUN_005bf920 @ 005bf920 ==== 
 * signature: undefined FUN_005bf920(void)
 * body: 005bf920-005bfa66
 */

undefined4 __thiscall FUN_005bf920(int param_1,int param_2,int param_3)

{
  int *piVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  int *piVar6;
  int *piVar7;
  undefined4 uVar8;
  undefined1 local_484 [8];
  undefined4 local_47c [18];
  undefined1 local_434 [32];
  uint local_414;
  int aiStack_410 [260];
  
  piVar1 = *(int **)(*(int *)(param_1 + 8) + 0xd0 + param_2 * 4);
  uVar2 = 0;
  if (piVar1 != (int *)0x0) {
    puVar5 = local_47c;
    for (iVar4 = 0x1f; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar5 = 0;
      puVar5 = puVar5 + 1;
    }
    local_47c[0] = 0x7c;
    FUN_005b7480(piVar1,local_434);
    local_47c[1] = 0x1007;
    uVar3 = (-(uint)(*(char *)(param_1 + 0x1c) != '\0') & 0x3800) + 0x800;
    local_414 = uVar3 | 0x1000;
    if ((*piVar1 != 2) && (*piVar1 != 3)) {
      local_414 = uVar3 | 0x401008;
    }
    local_47c[2] = 0x10;
    local_47c[3] = 0x10;
    if (param_3 != -1) {
      local_47c[1] = 0x101007;
      aiStack_410[3] = param_3;
    }
    uVar2 = 0;
    iVar4 = (**(code **)(**(int **)(param_1 + 0x20) + 0x18))
                      (*(int **)(param_1 + 0x20),local_47c,local_484);
    if (iVar4 != 0) {
      return 0;
    }
    if ((*piVar1 == 2) || (*piVar1 == 3)) {
      piVar1 = *(int **)(param_1 + 0x20);
      uVar8 = 0;
      piVar6 = aiStack_410;
      for (iVar4 = 0x100; iVar4 != 0; iVar4 = iVar4 + -1) {
        *piVar6 = 0;
        piVar6 = piVar6 + 1;
      }
      piVar6 = (int *)&stack0xfffffb70;
      piVar7 = aiStack_410;
      iVar4 = (**(code **)(*piVar1 + 0x14))(piVar1,0x44,piVar7,piVar6,0);
      if (iVar4 != 0) {
        (**(code **)(*piVar6 + 8))(piVar6);
        return 0;
      }
      (**(code **)(*piVar6 + 0x7c))(piVar6,uVar8);
      (**(code **)(*piVar7 + 8))(piVar7);
    }
  }
  return uVar2;
}


