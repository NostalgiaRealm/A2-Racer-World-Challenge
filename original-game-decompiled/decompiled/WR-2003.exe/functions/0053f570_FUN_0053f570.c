
/* ==== FUN_0053f570 @ 0053f570 ==== 
 * signature: undefined FUN_0053f570(void)
 * body: 0053f570-0053f732
 */

void __thiscall FUN_0053f570(int *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  undefined1 local_1c [4];
  undefined **local_18;
  int local_c;
  uint local_8;
  undefined4 local_4;
  
  local_4 = 0;
  FUN_00477f50(s_Cop_Type_0064d868);
  FUN_004012b0();
  FUN_00478090(local_1c);
  FUN_004dcef0();
  local_18 = &PTR_FUN_00614a6c;
  FUN_004780a0();
  local_18 = &PTR_FUN_0061c504;
  iVar2 = FUN_00423d90(0x10);
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    FUN_00477f50(s_State_0064d860);
    uVar3 = FUN_0040e7f0(local_1c,1);
  }
  FUN_0040e9a0(uVar3);
  if (iVar2 != 0) {
    FUN_004780a0();
  }
  iVar2 = FUN_00423d90(0x10);
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    FUN_00477f50(&DAT_0064d85c);
    uVar3 = FUN_0040e7f0(local_1c,2);
  }
  FUN_0040e9a0(uVar3);
  if (iVar2 != 0) {
    FUN_004780a0();
  }
  piVar4 = (int *)FUN_00479e00(&stack0x00000008,&DAT_00639e54,&DAT_0063ab3c,s_State_0064d860);
  iVar2 = 0;
  if ((short)local_8 != 0) {
    do {
      iVar5 = __strcmpi((char *)(*piVar4 + 6),
                        (char *)(*(int *)(*(int *)(local_c + iVar2 * 4) + 8) + 6));
      if (iVar5 == 0) goto LAB_0053f6ba;
      iVar2 = iVar2 + 1;
    } while (iVar2 < (int)(local_8 & 0xffff));
  }
  iVar2 = -1;
LAB_0053f6ba:
  param_1[1] = *(int *)(*(int *)(local_c + iVar2 * 4) + 0xc);
  FUN_004780a0();
  if (param_2 != (undefined4 *)0x0) {
    param_2[1] = param_2[1] + 1;
  }
  puVar1 = (undefined4 *)*param_1;
  if (((puVar1 != (undefined4 *)0x0) && (iVar2 = puVar1[1], puVar1[1] = iVar2 + -1, iVar2 + -1 == 0)
      ) && (puVar1 != (undefined4 *)0x0)) {
    (**(code **)*puVar1)(1);
  }
  *param_1 = (int)param_2;
  FUN_0041b600(1);
  FUN_004780a0();
  local_18 = &PTR_FUN_00614338;
  if ((param_2 != (undefined4 *)0x0) &&
     (iVar2 = param_2[1], param_2[1] = iVar2 + -1, iVar2 + -1 == 0)) {
    (**(code **)*param_2)(1);
  }
  return;
}


