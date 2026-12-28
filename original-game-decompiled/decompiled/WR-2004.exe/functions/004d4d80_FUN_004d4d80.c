
/* ==== FUN_004d4d80 @ 004d4d80 ==== 
 * signature: undefined FUN_004d4d80(void)
 * body: 004d4d80-004d4f85
 */

int * __thiscall FUN_004d4d80(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int *piVar5;
  int iVar6;
  int unaff_retaddr;
  undefined4 *puStack_38;
  undefined4 uStack_34;
  undefined4 *puStack_30;
  char *pcStack_2c;
  int iStack_28;
  undefined4 uStack_24;
  undefined1 *puStack_20;
  int *piStack_1c;
  undefined4 local_8;
  undefined1 local_4 [4];
  
  puStack_20 = local_4;
  uVar2 = *(undefined4 *)(param_1 + 0xc);
  piStack_1c = (int *)param_4;
  uStack_24 = 0x4d4d9b;
  piVar5 = (int *)FUN_00489760();
  iStack_28 = *piVar5 + 6;
  puStack_30 = &local_8;
  pcStack_2c = s__s__d_0063420c;
  uStack_34 = 0x4d4db1;
  uStack_24 = uVar2;
  FUN_00475330();
  piStack_1c = (int *)0x4d4dbd;
  FUN_00475e70();
  piStack_1c = &local_8;
  puStack_20 = (undefined1 *)0x4d4dc9;
  piVar5 = (int *)FUN_004a4810();
  puStack_20 = (undefined1 *)param_2;
  iStack_28 = 0x4d4ddc;
  iVar6 = (**(code **)(*piVar5 + 100))();
  iStack_28 = param_2;
  piVar5[0x22] = iVar6;
  puStack_30 = (undefined4 *)0x4d4deb;
  iVar6 = (**(code **)(*piVar5 + 0x70))();
  piVar5[0x90] = iVar6;
  iVar6 = *(int *)(unaff_retaddr + 0x54);
  puStack_30 = (undefined4 *)(unaff_retaddr + 0xc);
  uStack_34 = 0x4d4e07;
  FUN_00475eb0();
  puStack_30 = (undefined4 *)0x1;
  uStack_34 = param_4;
  piVar5[0x97] = iVar6;
  puStack_38 = (undefined4 *)0x4d4e1b;
  FUN_0049e4c0();
  puStack_30 = (undefined4 *)param_2;
  puStack_38 = (undefined4 *)0x4d4e24;
  FUN_004d52a0();
  puStack_30 = (undefined4 *)0x0;
  uStack_34 = 1;
  puStack_38 = (undefined4 *)0x1;
  FUN_005719a0(param_4);
  puStack_30 = (undefined4 *)0x1;
  uStack_34 = 0x4d4e3c;
  FUN_0049e970();
  puStack_30 = (undefined4 *)param_2;
  uStack_34 = 0x4d4e44;
  (**(code **)(*piVar5 + 0x74))();
  uVar2 = *(undefined4 *)(param_2 + 8);
  uVar3 = *(undefined4 *)(param_2 + 0xc);
  uStack_34 = *(undefined4 *)(unaff_retaddr + 0x54);
  piStack_1c = (int *)piVar5[0x22];
  iVar6 = *piStack_1c;
  puStack_38 = (undefined4 *)0x4d4e69;
  puStack_38 = (undefined4 *)(**(code **)(*piVar5 + 0x54))();
  (**(code **)(iVar6 + 0x10))(piVar5,local_8,uVar3,uVar2);
  (**(code **)(*piVar5 + 0x78))();
  (**(code **)(*piVar5 + 0x7c))(unaff_retaddr,param_2,&puStack_38);
  FUN_004d5360(unaff_retaddr,param_2);
  if (DAT_0065724c == 0) {
    FUN_004acff0();
  }
  if (*(char *)(DAT_0065724c + 0x40) == '\0') {
    piVar5[0x91] = 0;
  }
  else {
    iVar6 = (**(code **)(*piVar5 + 0x68))(unaff_retaddr,param_2);
    piVar5[0x91] = iVar6;
  }
  iVar6 = (**(code **)(*piVar5 + 0x6c))(unaff_retaddr,param_2);
  if (iVar6 != 0) {
    *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + 1;
  }
  puVar4 = (undefined4 *)piVar5[0x92];
  if (puVar4 != (undefined4 *)0x0) {
    piVar1 = puVar4 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      puVar4[1] = 0xffffffff;
      (**(code **)*puVar4)(1);
    }
  }
  piVar5[0x92] = iVar6;
  iVar6 = thunk_FUN_00479a60(0x6c);
  if (iVar6 == 0) {
    iVar6 = 0;
  }
  else {
    iVar6 = FUN_004da4c0(piVar5,param_2);
  }
  if (iVar6 != 0) {
    *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + 1;
  }
  puVar4 = (undefined4 *)piVar5[0x93];
  if (puVar4 != (undefined4 *)0x0) {
    piVar1 = puVar4 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      puVar4[1] = 0xffffffff;
      (**(code **)*puVar4)(1);
    }
  }
  piVar5[0x93] = iVar6;
  FUN_004c6140(*(undefined4 *)(unaff_retaddr + 0x5c));
  FUN_00475e70();
  if (puStack_38 != (undefined4 *)0x0) {
    piVar1 = puStack_38 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      (**(code **)*puStack_38)(1);
    }
  }
  return piVar5;
}


