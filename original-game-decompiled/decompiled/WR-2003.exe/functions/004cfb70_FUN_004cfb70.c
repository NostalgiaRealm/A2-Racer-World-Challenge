
/* ==== FUN_004cfb70 @ 004cfb70 ==== 
 * signature: undefined FUN_004cfb70(void)
 * body: 004cfb70-004cfd29
 */

undefined4 * __thiscall
FUN_004cfb70(int param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  undefined4 *unaff_EBX;
  undefined4 *unaff_EDI;
  undefined1 *puVar4;
  int iVar5;
  undefined4 **ppuVar6;
  undefined4 *puVar7;
  undefined4 *puStack_20;
  undefined4 **ppuStack_1c;
  undefined4 *local_8;
  undefined1 local_4 [4];
  
  ppuStack_1c = (undefined4 **)0x118;
  puStack_20 = (undefined4 *)0x4cfb83;
  iVar2 = FUN_00423d90();
  if (iVar2 == 0) {
    piVar3 = (int *)0x0;
  }
  else {
    ppuStack_1c = (undefined4 **)0x4cfb97;
    piVar3 = (int *)FUN_00583ce0();
    if (piVar3 != (int *)0x0) {
      piVar3[1] = piVar3[1] + 1;
    }
  }
  ppuStack_1c = (undefined4 **)(uint)(*(int *)(param_1 + 0x1a0) != 5);
  puStack_20 = (undefined4 *)0x4cfbb6;
  FUN_00505970();
  ppuStack_1c = (undefined4 **)(param_1 + 0x104);
  puStack_20 = (undefined4 *)0x4cfbc9;
  FUN_00478090();
  local_8 = (undefined4 *)0x0;
  if ((param_3[4] == 0) || (*(int *)(param_1 + 200) == 1)) {
    ppuStack_1c = &local_8;
    puVar7 = (undefined4 *)(param_1 + 0x108);
    puStack_20 = puVar7;
    FUN_0041b670(0);
    FUN_0048bd50(local_4,puVar7);
  }
  else {
    ppuStack_1c = (undefined4 **)(uint)*(byte *)((int)param_3 + 0x56);
    puStack_20 = param_3;
    (**(code **)*param_3)(&puStack_20,param_1,param_4);
    ppuVar6 = &local_8;
    iVar2 = param_1 + 0x108;
    iVar5 = iVar2;
    FUN_0041b670(0);
    puVar4 = local_4;
    FUN_004e1fc0(puVar4,iVar2,iVar5,ppuVar6);
    FUN_004873d0(puVar4,iVar2,iVar5,ppuVar6);
  }
  ppuStack_1c = &param_3;
  puStack_20 = &param_4;
  param_4 = 0;
  param_3 = (undefined4 *)0x0;
  FUN_004db400(local_8);
  ppuStack_1c = (undefined4 **)0x1;
  puStack_20 = local_8;
  (**(code **)(*piVar3 + 0x9c))();
  (**(code **)(*piVar3 + 0x60))(0xbf800000,1);
  FUN_0056c5a0();
  FUN_0056c210();
  if (unaff_EDI != (undefined4 *)0x0) {
    unaff_EDI[1] = unaff_EDI[1] + 1;
  }
  puVar7 = *(undefined4 **)(param_1 + 0x100);
  if (puVar7 != (undefined4 *)0x0) {
    piVar1 = puVar7 + 1;
    *piVar1 = *piVar1 + -1;
    if ((*piVar1 == 0) && (puVar7 != (undefined4 *)0x0)) {
      (**(code **)*puVar7)(1);
    }
  }
  *(undefined4 **)(param_1 + 0x100) = unaff_EDI;
  *unaff_EBX = piVar3;
  if (piVar3 != (int *)0x0) {
    piVar3[1] = piVar3[1] + 1;
  }
  if (((unaff_EDI != (undefined4 *)0x0) &&
      (iVar2 = unaff_EDI[1], unaff_EDI[1] = iVar2 + -1, iVar2 + -1 == 0)) &&
     (unaff_EDI != (undefined4 *)0x0)) {
    (**(code **)*unaff_EDI)(1);
  }
  FUN_004780a0();
  FUN_00505a60();
  if (piVar3 != (int *)0x0) {
    piVar1 = piVar3 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      (**(code **)*piVar3)(1);
    }
  }
  return unaff_EBX;
}


