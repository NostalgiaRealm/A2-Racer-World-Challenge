
/* ==== FUN_00487040 @ 00487040 ==== 
 * signature: undefined FUN_00487040(void)
 * body: 00487040-00487184
 */

undefined4 * FUN_00487040(undefined4 *param_1,int *param_2,int param_3)

{
  int iVar1;
  byte bVar2;
  char cVar3;
  undefined4 *puVar4;
  int *piVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  
  FUN_00487190(&param_2,param_2);
  piVar5 = param_2;
  if (param_2 == (int *)0x0) goto LAB_00487147;
  cVar3 = FUN_00478230(&DAT_00664c38);
  if (cVar3 == '\0') {
    iVar1 = param_3 + 6;
    if (piVar5 != (int *)0x0) {
      for (puVar4 = (undefined4 *)(**(code **)(*piVar5 + 4))(); puVar4 != (undefined4 *)0x0;
          puVar4 = (undefined4 *)puVar4[1]) {
        if (puVar4 == &DAT_00666ab0) {
          bVar2 = 1;
          goto LAB_004870a3;
        }
      }
      bVar2 = 0;
LAB_004870a3:
      piVar5 = (int *)(-(uint)bVar2 & (uint)piVar5);
      if (piVar5 != (int *)0x0) {
        uVar6 = FUN_004fe430(iVar1,0);
        iVar7 = FUN_0047c970(uVar6);
        if (iVar7 == 0) goto LAB_00487119;
        cVar3 = FUN_00407a70(&DAT_00666f00);
        uVar8 = -(uint)(cVar3 != '\0') & (uint)piVar5;
        if ((uVar8 != 0) && (uVar9 = 0, *(int *)(uVar8 + 0xf0) != 0)) {
          do {
            piVar5 = (int *)FUN_0048c1b0(*(undefined4 *)(*(int *)(uVar8 + 0xe8) + uVar9 * 4),iVar1,0
                                        );
            if (piVar5 != (int *)0x0) goto LAB_00487119;
            uVar9 = uVar9 + 1;
          } while (uVar9 < *(uint *)(uVar8 + 0xf0));
        }
      }
    }
    piVar5 = (int *)0x0;
  }
LAB_00487119:
  if (piVar5 != (int *)0x0) {
    piVar5[1] = piVar5[1] + 1;
  }
  if (((param_2 != (int *)0x0) && (iVar1 = param_2[1], param_2[1] = iVar1 + -1, iVar1 + -1 == 0)) &&
     (param_2 != (int *)0x0)) {
    (**(code **)*param_2)(1);
  }
LAB_00487147:
  param_2 = piVar5;
  *param_1 = param_2;
  if (((param_2 != (int *)0x0) && (param_2[1] = param_2[1] + 1, param_2 != (int *)0x0)) &&
     ((iVar1 = param_2[1], param_2[1] = iVar1 + -1, iVar1 + -1 == 0 && (param_2 != (int *)0x0)))) {
    (**(code **)*param_2)(1);
  }
  FUN_004780a0();
  return param_1;
}


