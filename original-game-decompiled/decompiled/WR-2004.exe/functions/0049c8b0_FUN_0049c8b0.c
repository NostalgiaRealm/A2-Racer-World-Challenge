
/* ==== FUN_0049c8b0 @ 0049c8b0 ==== 
 * signature: undefined FUN_0049c8b0(void)
 * body: 0049c8b0-0049c9f0
 */

void __thiscall FUN_0049c8b0(undefined4 *param_1,int param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  undefined1 local_28 [4];
  undefined1 local_24 [4];
  undefined1 local_20 [20];
  undefined4 *puStack_c;
  int iStack_8;
  
  FUN_00489760(local_24,*param_1);
  FUN_004898b0(local_28,*param_1);
  FUN_00476930(local_24,local_28);
  uVar9 = *(undefined4 *)(param_2 + 8);
  FUN_004bf620(param_1);
  puVar2 = param_3;
  puVar1 = *(undefined4 **)param_1[1];
  puVar6 = local_20;
  puVar7 = puVar6;
  puVar8 = param_3;
  FUN_004bf620(&param_2);
  iVar3 = (*(code *)*puVar1)(puVar6,puVar7,puVar8,uVar9);
  if ((puStack_c != (undefined4 *)0x0) &&
     (iVar5 = puStack_c[1], puStack_c[1] = iVar5 + -1, iVar5 + -1 == 0)) {
    (**(code **)*puStack_c)(1);
  }
  if (iVar3 != 0) {
    FUN_0049b750(iVar3);
    piVar4 = (int *)FUN_00479ca0(&puStack_c);
    iStack_8 = *piVar4;
    if (iStack_8 != 0) {
      *(int *)(iStack_8 + 4) = *(int *)(iStack_8 + 4) + 1;
    }
    if ((puStack_c != (undefined4 *)0x0) && (iVar3 = puStack_c[2], iVar3 != 0)) {
      iVar5 = FUN_004020f0();
      if (iVar5 == 1) {
        FUN_004020d0(iVar3);
      }
    }
    FUN_0041b5d0();
    iVar3 = iStack_8;
    if (iStack_8 != 0) {
      *(int *)(iStack_8 + 4) = *(int *)(iStack_8 + 4) + 1;
    }
    if (param_1[2] != 0) {
      FUN_00401e10();
    }
    param_1[2] = iVar3;
    FUN_0041b5d0();
  }
  FUN_004769d0();
  FUN_00475e70();
  FUN_00475e70();
  if (puVar2 != (undefined4 *)0x0) {
    piVar4 = puVar2 + 1;
    *piVar4 = *piVar4 + -1;
    if (*piVar4 == 0) {
      puVar2[1] = 0xffffffff;
      (**(code **)*puVar2)(1);
    }
  }
  return;
}


