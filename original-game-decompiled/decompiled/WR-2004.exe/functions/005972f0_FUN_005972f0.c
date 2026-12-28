
/* ==== FUN_005972f0 @ 005972f0 ==== 
 * signature: undefined FUN_005972f0(void)
 * body: 005972f0-005974bc
 */

void __thiscall FUN_005972f0(int param_1,int param_2,char param_3)

{
  uint uVar1;
  int *piVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  bool bVar7;
  
  iVar5 = param_2;
  if (param_2 != 0) {
    *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + 1;
    if ((*(int **)(param_2 + 0x18) != (int *)0x0) &&
       ((**(code **)(**(int **)(param_2 + 0x18) + 0xa0))(&param_2,param_2), param_2 != 0)) {
      FUN_00401960();
    }
    *(int *)(iVar5 + 0x18) = param_1;
    if (param_3 == '\0') {
      FUN_004bf0d0(iVar5);
      FUN_005b0340(*(undefined4 *)(param_1 + 0xf0),&param_3);
      FUN_0048ba30();
    }
    else {
      *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
      param_2 = iVar5;
      piVar2 = (int *)FUN_004bf0d0(0);
      bVar7 = param_2 != *piVar2;
      FUN_0048ba30();
      if (bVar7) {
        uVar6 = 0;
        if (*(int *)(param_1 + 0xf0) != 0) {
          do {
            piVar2 = (int *)FUN_004bf0d0(0);
            param_3 = *(int *)(*(int *)(param_1 + 0xe8) + uVar6 * 4) == *piVar2;
            FUN_0048ba30();
            if (param_3 != '\0') {
              FUN_004595c0(&param_2);
              *(int *)(param_1 + 0xf4) = *(int *)(param_1 + 0xf4) + 1;
              goto LAB_005973b3;
            }
            uVar6 = uVar6 + 1;
          } while (uVar6 < *(uint *)(param_1 + 0xf0));
        }
        FUN_005b0340(*(undefined4 *)(param_1 + 0xf0),&param_2);
      }
LAB_005973b3:
      if (param_2 != 0) {
        FUN_00401960();
      }
    }
    FUN_00401960();
  }
  *(undefined4 *)(param_1 + 0x120) = 1;
  uVar6 = *(uint *)(param_1 + 0x130);
  if (*(uint *)(param_1 + 300) <= uVar6) {
    uVar1 = *(uint *)(param_1 + 300);
    uVar3 = *(int *)(param_1 + 0x138) + uVar6;
    if (uVar3 != uVar1) {
      if (uVar3 < uVar6) {
        piVar2 = (int *)(*(int *)(param_1 + 0x128) + uVar3 * 4);
        iVar5 = uVar6 - uVar3;
        do {
          if (*piVar2 != 0) {
            *(int *)(param_1 + 0x134) = *(int *)(param_1 + 0x134) + -1;
          }
          piVar2 = piVar2 + 1;
          iVar5 = iVar5 + -1;
        } while (iVar5 != 0);
        *(uint *)(param_1 + 0x130) = uVar3;
      }
      *(uint *)(param_1 + 300) = uVar3;
      uVar4 = FUN_005b3900(uVar3,*(undefined4 *)(param_1 + 0x130),*(undefined4 *)(param_1 + 0x128),
                           uVar1);
      *(undefined4 *)(param_1 + 0x128) = uVar4;
    }
    if (*(uint *)(param_1 + 300) <= uVar6) {
      return;
    }
  }
  if (uVar6 < *(uint *)(param_1 + 0x130)) {
    if (*(int *)(*(int *)(param_1 + 0x128) + uVar6 * 4) != 0) {
      *(int *)(param_1 + 0x134) = *(int *)(param_1 + 0x134) + -1;
    }
  }
  else {
    *(uint *)(param_1 + 0x130) = uVar6 + 1;
  }
  *(undefined4 *)(*(int *)(param_1 + 0x128) + uVar6 * 4) = 0;
  return;
}


