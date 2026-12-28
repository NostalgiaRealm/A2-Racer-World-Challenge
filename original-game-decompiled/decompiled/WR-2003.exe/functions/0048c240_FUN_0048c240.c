
/* ==== FUN_0048c240 @ 0048c240 ==== 
 * signature: undefined FUN_0048c240(void)
 * body: 0048c240-0048c2fe
 */

int * FUN_0048c240(int *param_1,undefined4 param_2,undefined4 param_3)

{
  byte bVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  uint uVar7;
  
  if (param_1 != (int *)0x0) {
    for (puVar2 = (undefined4 *)(**(code **)(*param_1 + 4))(); puVar2 != (undefined4 *)0x0;
        puVar2 = (undefined4 *)puVar2[1]) {
      if (puVar2 == &DAT_00666ab0) {
        bVar1 = 1;
        goto LAB_0048c26b;
      }
    }
    bVar1 = 0;
LAB_0048c26b:
    param_1 = (int *)(-(uint)bVar1 & (uint)param_1);
    if (param_1 != (int *)0x0) {
      uVar3 = FUN_004fe430(param_2,param_3);
      iVar4 = FUN_0047c970(uVar3);
      if (iVar4 == 0) {
        return param_1;
      }
      for (puVar2 = (undefined4 *)(**(code **)(*param_1 + 4))(); puVar2 != (undefined4 *)0x0;
          puVar2 = (undefined4 *)puVar2[1]) {
        if (puVar2 == &DAT_00666f00) {
          bVar1 = 1;
          goto LAB_0048c2bb;
        }
      }
      bVar1 = 0;
LAB_0048c2bb:
      uVar5 = -(uint)bVar1 & (uint)param_1;
      if ((uVar5 != 0) && (uVar7 = 0, *(int *)(uVar5 + 0xf0) != 0)) {
        do {
          piVar6 = (int *)FUN_0048c1b0(*(undefined4 *)(*(int *)(uVar5 + 0xe8) + uVar7 * 4),param_2,
                                       param_3);
          if (piVar6 != (int *)0x0) {
            return piVar6;
          }
          uVar7 = uVar7 + 1;
        } while (uVar7 < *(uint *)(uVar5 + 0xf0));
      }
    }
  }
  return (int *)0x0;
}


