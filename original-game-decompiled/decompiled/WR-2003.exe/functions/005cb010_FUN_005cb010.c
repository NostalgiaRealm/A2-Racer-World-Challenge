
/* ==== FUN_005cb010 @ 005cb010 ==== 
 * signature: undefined FUN_005cb010(void)
 * body: 005cb010-005cb160
 */

undefined4 __thiscall FUN_005cb010(int param_1,int param_2,int param_3)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  int *piVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined1 local_484 [8];
  undefined4 local_47c [18];
  undefined1 local_434 [32];
  uint local_414;
  int aiStack_410 [260];
  
  piVar1 = *(int **)(*(int *)(param_1 + 8) + 0xd0 + param_2 * 4);
  if (piVar1 == (int *)0x0) {
    return 0;
  }
  puVar4 = local_47c;
  for (iVar3 = 0x1f; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar4 = 0;
    puVar4 = puVar4 + 1;
  }
  local_47c[0] = 0x7c;
  FUN_005c2be0(piVar1,local_434);
  local_47c[1] = 0x1007;
  uVar2 = (-(uint)(*(char *)(param_1 + 0x1c) != '\0') & 0x3800) + 0x800;
  local_414 = uVar2 | 0x1000;
  if ((*piVar1 != 2) && (*piVar1 != 3)) {
    local_414 = uVar2 | 0x401008;
  }
  local_47c[2] = 0x10;
  local_47c[3] = 0x10;
  if (param_3 != -1) {
    local_47c[1] = 0x101007;
    aiStack_410[3] = param_3;
  }
  uVar8 = 0;
  iVar3 = (**(code **)(**(int **)(param_1 + 0x20) + 0x18))
                    (*(int **)(param_1 + 0x20),local_47c,local_484);
  if (iVar3 != 0) {
    return 0;
  }
  if ((*piVar1 == 2) || (*piVar1 == 3)) {
    piVar1 = *(int **)(param_1 + 0x20);
    uVar7 = 0;
    piVar5 = aiStack_410;
    for (iVar3 = 0x100; iVar3 != 0; iVar3 = iVar3 + -1) {
      *piVar5 = 0;
      piVar5 = piVar5 + 1;
    }
    piVar5 = (int *)&stack0xfffffb70;
    piVar6 = aiStack_410;
    iVar3 = (**(code **)(*piVar1 + 0x14))(piVar1,0x44,piVar6,piVar5,0);
    if (iVar3 != 0) {
      (**(code **)(*piVar5 + 8))(piVar5);
      return 0;
    }
    (**(code **)(*piVar5 + 0x7c))(piVar5,uVar7);
    (**(code **)(*piVar6 + 8))(piVar6);
  }
  return uVar8;
}


