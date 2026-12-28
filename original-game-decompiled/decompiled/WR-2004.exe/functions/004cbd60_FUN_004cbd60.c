
/* ==== FUN_004cbd60 @ 004cbd60 ==== 
 * signature: undefined FUN_004cbd60(void)
 * body: 004cbd60-004cbee0
 */

undefined4 * __thiscall
FUN_004cbd60(int param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4)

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
  undefined4 *puStack_1c;
  undefined4 *local_8;
  undefined1 local_4 [4];
  
  puStack_1c = (undefined4 *)0x118;
  puStack_20 = (undefined4 *)0x4cbd73;
  iVar2 = thunk_FUN_00479a60();
  if (iVar2 == 0) {
    piVar3 = (int *)0x0;
  }
  else {
    puStack_1c = (undefined4 *)0x4cbd83;
    piVar3 = (int *)FUN_0057e1a0();
    if (piVar3 != (int *)0x0) {
      piVar3[1] = piVar3[1] + 1;
    }
  }
  puStack_1c = (undefined4 *)(param_1 + 0x104);
  puStack_20 = (undefined4 *)0x4cbd9c;
  FUN_00475e60();
  local_8 = (undefined4 *)0x0;
  if ((param_3[4] == 0) || (*(int *)(param_1 + 200) == 1)) {
    puStack_1c = &local_8;
    puVar7 = (undefined4 *)(param_1 + 0x108);
    puStack_20 = puVar7;
    FUN_0041b5b0(0);
    FUN_00489ad0(local_4,puVar7);
  }
  else {
    puStack_1c = (undefined4 *)(uint)*(byte *)((int)param_3 + 0x56);
    puStack_20 = param_3;
    (**(code **)*param_3)(&puStack_20,param_1,param_4);
    ppuVar6 = &local_8;
    iVar2 = param_1 + 0x108;
    iVar5 = iVar2;
    FUN_0041b5b0(0);
    puVar4 = local_4;
    FUN_0048b790(puVar4,iVar2,iVar5,ppuVar6);
    FUN_004851c0(puVar4,iVar2,iVar5,ppuVar6);
  }
  puStack_1c = &param_3;
  puStack_20 = &param_4;
  param_4 = 0;
  param_3 = (undefined4 *)0x0;
  FUN_004d73b0(local_8);
  puStack_1c = (undefined4 *)0x1;
  puStack_20 = local_8;
  (**(code **)(*piVar3 + 0x9c))();
  (**(code **)(*piVar3 + 0x60))(0xbf800000,1);
  FUN_00566ed0();
  FUN_00566b50();
  if (unaff_EDI != (undefined4 *)0x0) {
    unaff_EDI[1] = unaff_EDI[1] + 1;
  }
  puVar7 = *(undefined4 **)(param_1 + 0x100);
  if (puVar7 != (undefined4 *)0x0) {
    piVar1 = puVar7 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      (**(code **)*puVar7)(1);
    }
  }
  *(undefined4 **)(param_1 + 0x100) = unaff_EDI;
  *unaff_EBX = piVar3;
  piVar3[1] = piVar3[1] + 1;
  if ((unaff_EDI != (undefined4 *)0x0) &&
     (iVar2 = unaff_EDI[1], unaff_EDI[1] = iVar2 + -1, iVar2 + -1 == 0)) {
    (**(code **)*unaff_EDI)(1);
  }
  FUN_00475e70();
  piVar1 = piVar3 + 1;
  *piVar1 = *piVar1 + -1;
  if (*piVar1 == 0) {
    (**(code **)*piVar3)(1);
  }
  return unaff_EBX;
}


