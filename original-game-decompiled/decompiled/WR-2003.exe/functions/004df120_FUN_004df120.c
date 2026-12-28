
/* ==== FUN_004df120 @ 004df120 ==== 
 * signature: undefined FUN_004df120(void)
 * body: 004df120-004df1f3
 */

undefined4 __thiscall FUN_004df120(int param_1,int *param_2)

{
  int *piVar1;
  byte bVar2;
  char cVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  uint uVar7;
  uint uVar8;
  
  uVar4 = FUN_004fe430();
  FUN_00477f50(uVar4);
  iVar5 = __strcmpi((char *)((int)param_2 + 6),s_shadowquad_00641150);
  if (iVar5 != 0) {
    if (param_2 != (int *)0x0) {
      for (puVar6 = (undefined4 *)(**(code **)(*param_2 + 4))(); puVar6 != (undefined4 *)0x0;
          puVar6 = (undefined4 *)puVar6[1]) {
        if (puVar6 == &DAT_00666f00) {
          bVar2 = 1;
          goto LAB_004df1a3;
        }
      }
      bVar2 = 0;
LAB_004df1a3:
      uVar7 = -(uint)bVar2 & (uint)param_2;
      if ((uVar7 != 0) && (uVar8 = 0, *(int *)(uVar7 + 0xf0) != 0)) {
        do {
          iVar5 = *(int *)(*(int *)(uVar7 + 0xe8) + uVar8 * 4);
          if ((iVar5 != 0) && (cVar3 = FUN_004df120(iVar5), cVar3 != '\0')) goto LAB_004df173;
          uVar8 = uVar8 + 1;
        } while (uVar8 < *(uint *)(uVar7 + 0xf0));
      }
    }
    FUN_004780a0();
    return 0;
  }
  if (param_2 != (int *)0x0) {
    param_2[1] = param_2[1] + 1;
  }
  puVar6 = *(undefined4 **)(param_1 + 0x60);
  if (puVar6 != (undefined4 *)0x0) {
    piVar1 = puVar6 + 1;
    *piVar1 = *piVar1 + -1;
    if ((*piVar1 == 0) && (puVar6 != (undefined4 *)0x0)) {
      (**(code **)*puVar6)(1);
    }
  }
  *(int **)(param_1 + 0x60) = param_2;
LAB_004df173:
  FUN_004780a0();
  return 1;
}


