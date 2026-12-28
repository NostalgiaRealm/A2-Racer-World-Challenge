
/* ==== FUN_004d8d20 @ 004d8d20 ==== 
 * signature: undefined FUN_004d8d20(void)
 * body: 004d8d20-004d8f30
 */

int * __thiscall FUN_004d8d20(int param_1,int param_2,int param_3,undefined4 param_4)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int *piVar5;
  int iVar6;
  undefined4 *puStack_34;
  int iStack_30;
  int iStack_2c;
  int *piStack_28;
  char *pcStack_24;
  undefined4 *puStack_20;
  int *piStack_1c;
  int local_8;
  undefined4 local_4;
  
  puStack_20 = &local_4;
  uVar2 = *(undefined4 *)(param_1 + 0xc);
  piStack_1c = (int *)param_4;
  pcStack_24 = (char *)0x4d8d3b;
  piVar5 = (int *)FUN_0048b9d0();
  puStack_20 = (undefined4 *)(*piVar5 + 6);
  piStack_28 = &local_8;
  pcStack_24 = s__s__d_00642528;
  iStack_2c = 0x4d8d54;
  piStack_1c = (int *)uVar2;
  FUN_004774b0();
  piStack_1c = (int *)0x4d8d60;
  FUN_004780a0();
  piStack_1c = &local_8;
  puStack_20 = (undefined4 *)0x4d8d6c;
  piVar5 = (int *)FUN_004a6d40();
  piStack_1c = (int *)param_3;
  puStack_20 = (undefined4 *)param_2;
  pcStack_24 = (char *)0x4d8d7f;
  iVar6 = (**(code **)(*piVar5 + 100))();
  pcStack_24 = (char *)param_3;
  piVar5[0x22] = iVar6;
  piStack_28 = (int *)param_2;
  iStack_2c = 0x4d8d8e;
  iVar6 = (**(code **)(*piVar5 + 0x70))();
  piVar5[0x90] = iVar6;
  local_8 = *(int *)(param_2 + 0x54);
  iStack_2c = param_2 + 0xc;
  iStack_30 = 0x4d8daa;
  FUN_004780e0();
  iStack_2c = 1;
  iStack_30 = param_4;
  piVar5[0x97] = local_8;
  puStack_34 = (undefined4 *)0x4d8dbe;
  FUN_004a07e0();
  iStack_2c = param_3;
  iStack_30 = param_2;
  puStack_34 = (undefined4 *)0x4d8dc7;
  FUN_004d9270();
  iStack_2c = 0;
  iStack_30 = 1;
  puStack_34 = (undefined4 *)0x1;
  FUN_00576e00(param_4);
  iStack_2c = 1;
  iStack_30 = 0x4d8ddf;
  FUN_004a0ca0();
  iStack_2c = param_3;
  iStack_30 = 0x4d8de7;
  (**(code **)(*piVar5 + 0x74))();
  uVar2 = *(undefined4 *)(param_3 + 8);
  uVar3 = *(undefined4 *)(param_3 + 0xc);
  iStack_30 = *(undefined4 *)(param_2 + 0x54);
  iVar6 = *(int *)piVar5[0x22];
  puStack_34 = (undefined4 *)0x4d8e0c;
  puStack_34 = (undefined4 *)(**(code **)(*piVar5 + 0x54))();
  (**(code **)(iVar6 + 0x10))(piVar5,local_4,uVar3,uVar2);
  (**(code **)(*piVar5 + 0x78))();
  (**(code **)(*piVar5 + 0x7c))(param_2,param_3,&puStack_34);
  FUN_004d9330(param_2,param_3);
  if (DAT_00665798 == 0) {
    FUN_004af9f0();
  }
  if (*(char *)(DAT_00665798 + 0x40) == '\0') {
    piVar5[0x91] = 0;
  }
  else {
    iVar6 = (**(code **)(*piVar5 + 0x68))(param_2,param_3);
    piVar5[0x91] = iVar6;
  }
  iVar6 = (**(code **)(*piVar5 + 0x6c))(param_2,param_3);
  if (iVar6 != 0) {
    *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + 1;
  }
  puVar4 = (undefined4 *)piVar5[0x92];
  if (puVar4 != (undefined4 *)0x0) {
    piVar1 = puVar4 + 1;
    *piVar1 = *piVar1 + -1;
    if ((*piVar1 == 0) && (puVar4[1] = 0xffffffff, puVar4 != (undefined4 *)0x0)) {
      (**(code **)*puVar4)(1);
    }
  }
  piVar5[0x92] = iVar6;
  iVar6 = FUN_00423d90(0x6c);
  if (iVar6 == 0) {
    iVar6 = 0;
  }
  else {
    iVar6 = FUN_004de870(piVar5,param_3);
  }
  if (iVar6 != 0) {
    *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + 1;
  }
  puVar4 = (undefined4 *)piVar5[0x93];
  if (puVar4 != (undefined4 *)0x0) {
    piVar1 = puVar4 + 1;
    *piVar1 = *piVar1 + -1;
    if ((*piVar1 == 0) && (puVar4[1] = 0xffffffff, puVar4 != (undefined4 *)0x0)) {
      (**(code **)*puVar4)(1);
    }
  }
  piVar5[0x93] = iVar6;
  FUN_004c9e20(*(undefined4 *)(param_2 + 0x5c));
  FUN_004780a0();
  if (puStack_34 != (undefined4 *)0x0) {
    piVar1 = puStack_34 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      (**(code **)*puStack_34)(1);
    }
  }
  return piVar5;
}


