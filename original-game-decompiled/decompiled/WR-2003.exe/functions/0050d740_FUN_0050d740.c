
/* ==== FUN_0050d740 @ 0050d740 ==== 
 * signature: undefined FUN_0050d740(void)
 * body: 0050d740-0050d93f
 */

void __thiscall FUN_0050d740(int param_1,undefined4 *param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  int local_c;
  undefined1 local_8 [4];
  undefined1 local_4 [4];
  
  FUN_00477f20();
  FUN_00477f20();
  uVar3 = FUN_00554690();
  uVar3 = FUN_004774b0(&param_2,s_ImgTrack_02d_nif_00649d70,uVar3);
  FUN_004780e0(uVar3);
  FUN_004780a0();
  FUN_00477f50(&DAT_00649cf4);
  puVar4 = &param_2;
  puVar8 = local_8;
  puVar7 = local_4;
  thunk_FUN_004825b0(puVar7,puVar8,puVar4);
  uVar3 = FUN_00482570(puVar7,puVar8,puVar4);
  FUN_004780e0(uVar3);
  FUN_004780a0();
  FUN_004780a0();
  puVar4 = (undefined4 *)FUN_005999f0(local_c + 6,&DAT_006670f8);
  if (puVar4 != (undefined4 *)0x0) {
    puVar4[1] = puVar4[1] + 1;
  }
  iVar5 = FUN_0047bb40(0x3c);
  if (iVar5 == 0) {
    iVar5 = 0;
  }
  else {
    iVar5 = FUN_005a1dc0();
  }
  if (iVar5 != 0) {
    *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
  }
  puVar6 = *(undefined4 **)(param_1 + 4);
  if (((puVar6 != (undefined4 *)0x0) && (iVar2 = puVar6[1], puVar6[1] = iVar2 + -1, iVar2 + -1 == 0)
      ) && (puVar6 != (undefined4 *)0x0)) {
    (**(code **)*puVar6)(1);
  }
  *(int *)(param_1 + 4) = iVar5;
  param_2 = (undefined4 *)**(int **)(iVar5 + 0x24);
  if (param_2 == (undefined4 *)0x0) {
    iVar5 = FUN_00423d90(0x18);
    if (iVar5 == 0) {
      param_2 = (undefined4 *)0x0;
    }
    else {
      param_2 = (undefined4 *)FUN_00471d80();
    }
    FUN_0045ba20(0,&param_2);
  }
  piVar1 = (int *)((int)param_2 + 4);
  if (puVar4 != (undefined4 *)0x0) {
    puVar4[1] = puVar4[1] + 1;
  }
  if (*piVar1 != 0) {
    FUN_004019a0();
  }
  *piVar1 = (int)puVar4;
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x18) = 2;
  param_2 = (undefined4 *)**(int **)(*(int *)(param_1 + 4) + 0x24);
  if (param_2 == (undefined4 *)0x0) {
    puVar6 = (undefined4 *)FUN_00423d90(0x18);
    if (puVar6 == (undefined4 *)0x0) {
      param_2 = (undefined4 *)0x0;
    }
    else {
      FUN_004fbce0(0);
      *puVar6 = &PTR_FUN_0061757c;
      FUN_004e1fd0(0);
      puVar6[2] = 3;
      puVar6[3] = 0;
      puVar6[4] = 0;
      *(undefined2 *)(puVar6 + 5) = 0;
      *(undefined2 *)((int)puVar6 + 0x16) = 0xffb5;
      param_2 = puVar6;
    }
    FUN_0045ba20(0,&param_2);
  }
  param_2[3] = 1;
  FUN_004780a0();
  FUN_004780a0();
  if ((puVar4 != (undefined4 *)0x0) && (iVar5 = puVar4[1], puVar4[1] = iVar5 + -1, iVar5 + -1 == 0))
  {
    (**(code **)*puVar4)(1);
  }
  return;
}


