
/* ==== FUN_004e0d60 @ 004e0d60 ==== 
 * signature: undefined FUN_004e0d60(void)
 * body: 004e0d60-004e0f9e
 */

undefined4 * __thiscall FUN_004e0d60(int param_1,undefined4 *param_2)

{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  char cVar6;
  int iVar7;
  int iVar8;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 uVar9;
  undefined4 extraout_ECX_01;
  undefined4 *unaff_EBX;
  int local_8;
  undefined4 *puStack_4;
  
  piVar1 = (int *)(param_1 + 0x6c);
  local_8 = 0;
  iVar7 = (**(code **)(*(int *)(param_1 + 0x6c) + 4))();
  for (puVar3 = *(undefined4 **)(*(int *)(param_1 + 0x78) + iVar7 * 4); puVar3 != (undefined4 *)0x0;
      puVar3 = (undefined4 *)puVar3[2]) {
    cVar6 = (**(code **)(*piVar1 + 8))(param_2,*puVar3);
    if (cVar6 != '\0') {
      FUN_004595c0(puVar3 + 1);
      if (unaff_EBX == (undefined4 *)0x0) {
        return (undefined4 *)0x0;
      }
      iVar7 = unaff_EBX[1];
      unaff_EBX[1] = iVar7 + -1;
      if (iVar7 + -1 != 0) {
        return unaff_EBX;
      }
      (**(code **)*unaff_EBX)(1);
      return unaff_EBX;
    }
  }
  iVar7 = FUN_004799e0(0x3c);
  if (iVar7 == 0) {
    iVar7 = 0;
  }
  else {
    iVar7 = FUN_0059ad00();
    if (iVar7 != 0) {
      *(int *)(iVar7 + 4) = *(int *)(iVar7 + 4) + 1;
    }
  }
  if ((unaff_EBX != (undefined4 *)0x0) &&
     (iVar8 = unaff_EBX[1], unaff_EBX[1] = iVar8 + -1, iVar8 + -1 == 0)) {
    (**(code **)*unaff_EBX)(1);
  }
  *(undefined4 *)(iVar7 + 0x18) = 2;
  local_8 = **(int **)(iVar7 + 0x24);
  if (local_8 == 0) {
    iVar8 = thunk_FUN_00479a60(0x18);
    if (iVar8 == 0) {
      local_8 = 0;
    }
    else {
      local_8 = FUN_0046fec0();
    }
    FUN_00459330(0,&local_8);
  }
  *(undefined4 *)(local_8 + 0xc) = 1;
  local_8 = **(int **)(iVar7 + 0x24);
  if (local_8 == 0) {
    iVar8 = thunk_FUN_00479a60(0x18);
    if (iVar8 == 0) {
      local_8 = 0;
    }
    else {
      local_8 = FUN_0046fec0();
    }
    FUN_00459330(0,&local_8);
  }
  piVar2 = (int *)(local_8 + 4);
  if (param_2 != (undefined4 *)0x0) {
    param_2[1] = param_2[1] + 1;
  }
  if (*piVar2 != 0) {
    FUN_00401960();
  }
  *piVar2 = (int)param_2;
  if (iVar7 != 0) {
    *(int *)(iVar7 + 4) = *(int *)(iVar7 + 4) + 1;
  }
  local_8 = iVar7;
  iVar7 = (**(code **)(*piVar1 + 4))(param_2);
  puVar3 = *(undefined4 **)(*(int *)(param_1 + 0x78) + iVar7 * 4);
  puVar5 = param_2;
  do {
    if (puVar3 == (undefined4 *)0x0) {
      iVar8 = FUN_004799e0(0xc);
      uVar9 = extraout_ECX;
      if (iVar8 != 0) {
        FUN_004f7580();
        uVar9 = extraout_ECX_00;
      }
      iVar4 = *piVar1;
      FUN_004bf620(&stack0xfffffff4);
      (**(code **)(iVar4 + 0xc))(iVar8,puStack_4,uVar9);
      *(undefined4 *)(iVar8 + 8) = *(undefined4 *)(*(int *)(param_1 + 0x78) + iVar7 * 4);
      *(int *)(*(int *)(param_1 + 0x78) + iVar7 * 4) = iVar8;
      *(int *)(param_1 + 0x70) = *(int *)(param_1 + 0x70) + 1;
LAB_004e0f39:
      FUN_0048ba30();
      FUN_0048ba30();
      return param_2;
    }
    cVar6 = (**(code **)(*piVar1 + 8))(puVar5,*puVar3);
    if (cVar6 != '\0') {
      (**(code **)(*piVar1 + 0x10))(puVar3);
      iVar7 = *piVar1;
      uVar9 = extraout_ECX_01;
      FUN_004bf620(&stack0xfffffff0);
      (**(code **)(iVar7 + 0xc))(puVar3,local_8,uVar9);
      goto LAB_004e0f39;
    }
    puVar3 = (undefined4 *)puVar3[2];
    puVar5 = puStack_4;
  } while( true );
}


