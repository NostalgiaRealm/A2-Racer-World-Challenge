
/* ==== FUN_0049ef50 @ 0049ef50 ==== 
 * signature: undefined FUN_0049ef50(void)
 * body: 0049ef50-0049f059
 */

void __thiscall FUN_0049ef50(undefined4 *param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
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
  undefined1 local_20 [32];
  
  FUN_0048b9d0(local_24,*param_1);
  FUN_0048bb40(local_28,*param_1);
  FUN_00478c00(local_24,local_28);
  puVar2 = param_3;
  uVar9 = *(undefined4 *)(param_2 + 8);
  puVar6 = local_20;
  puVar7 = puVar6;
  puVar8 = param_3;
  FUN_0050fda0(param_1);
  iVar3 = FUN_004a6d60(puVar6,puVar7,puVar8,uVar9);
  if (iVar3 != 0) {
    FUN_0049de60(iVar3);
    piVar4 = (int *)FUN_0047be10(&param_2);
    iVar3 = *piVar4;
    if (iVar3 != 0) {
      *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
    }
    if ((param_2 != 0) && (iVar1 = *(int *)(param_2 + 8), iVar1 != 0)) {
      iVar5 = FUN_00402130();
      if (iVar5 == 1) {
        FUN_00402110(iVar1);
      }
    }
    FUN_0041bad0();
    if (iVar3 != 0) {
      *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
    }
    if (param_1[2] != 0) {
      FUN_00401e50();
    }
    param_1[2] = iVar3;
    if (iVar3 != 0) {
      FUN_00401e50();
    }
  }
  FUN_00478ca0();
  FUN_004780a0();
  FUN_004780a0();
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


