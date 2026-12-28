
/* ==== FUN_00487230 @ 00487230 ==== 
 * signature: undefined FUN_00487230(void)
 * body: 00487230-004873c4
 */

undefined4 * __thiscall FUN_00487230(int param_1,undefined4 *param_2,int *param_3,int param_4)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int *piVar6;
  int iVar7;
  
  iVar7 = 0;
  if (*(short *)(param_1 + 0xc) != 0) {
    do {
      iVar2 = __strcmpi((char *)(*(int *)(*(int *)(*(int *)(param_1 + 8) + iVar7 * 4) + 0x98) + 6),
                        (char *)(*param_3 + 6));
      if (iVar2 == 0) {
        iVar7 = *(int *)(*(int *)(param_1 + 8) + iVar7 * 4);
        if (iVar7 != 0) goto LAB_00487330;
        break;
      }
      iVar7 = iVar7 + 1;
    } while (iVar7 < (int)(uint)*(ushort *)(param_1 + 0xc));
  }
  iVar7 = FUN_00423d90(0x9c);
  if (iVar7 == 0) {
    iVar7 = 0;
  }
  else {
    FUN_0059c250();
    FUN_00477f20();
  }
  FUN_004780e0(param_3);
  uVar3 = *(ushort *)(param_1 + 0xc) + 1;
  if (*(ushort *)(param_1 + 0xe) < uVar3) {
    uVar4 = FUN_00558420(uVar3);
    FUN_0048de20(uVar4);
  }
  piVar6 = (int *)(*(int *)(param_1 + 8) + (uint)*(ushort *)(param_1 + 0xc) * 4);
  if (piVar6 != (int *)0x0) {
    *piVar6 = iVar7;
  }
  *(short *)(param_1 + 0xc) = *(short *)(param_1 + 0xc) + 1;
  DAT_006671c0 = 0;
  DAT_00667230._0_1_ = 0;
  cVar1 = FUN_0059cea0(*param_3 + 6);
  if (cVar1 == '\0') {
    *param_2 = 0;
    FUN_004780a0();
    return param_2;
  }
LAB_00487330:
  piVar6 = (int *)**(int **)(iVar7 + 0x54);
  cVar1 = FUN_00478230(&DAT_00664c38);
  if (cVar1 == '\0') {
    if (piVar6 == (int *)0x0) {
      piVar6 = (int *)0x0;
    }
    else {
      for (puVar5 = (undefined4 *)(**(code **)(*piVar6 + 4))(); puVar5 != (undefined4 *)0x0;
          puVar5 = (undefined4 *)puVar5[1]) {
        if (puVar5 == &DAT_00666ab0) goto LAB_00487385;
      }
      piVar6 = (int *)0x0;
    }
LAB_00487385:
    piVar6 = (int *)FUN_0048c1b0(piVar6,param_4 + 6,0);
  }
  if (piVar6 != (int *)0x0) {
    piVar6[1] = piVar6[1] + 1;
  }
  *param_2 = piVar6;
  if ((piVar6 != (int *)0x0) && (iVar7 = piVar6[1], piVar6[1] = iVar7, iVar7 == 0)) {
    (**(code **)*piVar6)(1);
  }
  FUN_004780a0();
  return param_2;
}


