
/* ==== FUN_004657f0 @ 004657f0 ==== 
 * signature: undefined FUN_004657f0(void)
 * body: 004657f0-00465bc5
 */

undefined4 * __thiscall FUN_004657f0(undefined4 *param_1,undefined4 param_2,undefined4 *param_3)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 uVar6;
  
  FUN_00468990(param_2,param_3);
  param_1[0xc0] = 0;
  FUN_00477f50(s_BackSpace_0063ebe4);
  puVar2 = param_1 + 0xc1;
  FUN_00475000(&param_3,0x7e,0);
  *puVar2 = &PTR_FUN_006166e0;
  FUN_004780a0();
  FUN_00477f50(s_Carousel_0063e5b4);
  uVar6 = 0;
  uVar5 = extraout_ECX;
  FUN_0041b670(0);
  FUN_00465bd0(&param_3,uVar5,uVar6);
  FUN_004780a0();
  FUN_00477f50(s_CurrentItem_0063e3dc);
  FUN_00475000(&param_3,0x41,1);
  param_1[0xd7] = &PTR_FUN_00616970;
  FUN_004780a0();
  FUN_00477f50(s_Items_0063ebdc);
  uVar6 = 0;
  uVar5 = extraout_ECX_00;
  FUN_00477f50(s_ABCDEFGHIJKLMNOPQRSTUVWXYZ123456_0063ebb4);
  FUN_004602d0(&param_3,uVar5,uVar6);
  FUN_004780a0();
  FUN_00477f50(s_Label_0063ebac);
  FUN_00476140(&param_3,0,0);
  param_1[0xed] = &PTR_FUN_0061694c;
  FUN_004780a0();
  FUN_00477f50(s_Looping_0063e3c8);
  puVar3 = param_1 + 0xf9;
  FUN_00474cc0(&param_3,1,0);
  FUN_004dcef0();
  FUN_004dcef0();
  FUN_004dcef0();
  FUN_004dcef0();
  *puVar3 = &PTR_FUN_006160e4;
  FUN_004780a0();
  FUN_00477f50(s_ScrollTime_0063e598);
  FUN_00475270(&param_3,0x3dcccccd,0);
  param_1[0x10b] = &PTR_FUN_00616570;
  FUN_004780a0();
  FUN_004dcef0();
  FUN_004dcef0();
  *param_1 = &PTR_FUN_006168a8;
  iVar4 = FUN_00423d90(0x2c);
  if (iVar4 == 0) {
    param_3 = (undefined4 *)0x0;
  }
  else {
    param_3 = (undefined4 *)FUN_0045f140();
  }
  if (param_3 != (undefined4 *)0x0) {
    param_3[1] = param_3[1] + 1;
  }
  if (param_1[0xc0] != 0) {
    piVar1 = (int *)(param_1[0xc0] + 4);
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      FUN_004f4230();
    }
  }
  param_1[0xc0] = param_3;
  if (param_1 != (undefined4 *)param_1[0xc3]) {
    if ((undefined4 *)param_1[0xc3] != (undefined4 *)0x0) {
      param_3 = puVar2;
      FUN_00474b80(&param_3);
    }
    param_1[0xc3] = param_1;
    if (param_1 != (undefined4 *)0x0) {
      param_3 = puVar2;
      FUN_004b6b50(&param_3);
    }
  }
  if (param_1 != (undefined4 *)param_1[0xcd]) {
    if ((undefined4 *)param_1[0xcd] != (undefined4 *)0x0) {
      param_3 = param_1 + 0xcb;
      FUN_00474b80(&param_3);
    }
    param_1[0xcd] = param_1;
    if (param_1 != (undefined4 *)0x0) {
      param_3 = param_1 + 0xcb;
      FUN_004b6b50(&param_3);
    }
  }
  puVar2 = param_1 + 0xd7;
  if (param_1 != (undefined4 *)param_1[0xd9]) {
    if ((undefined4 *)param_1[0xd9] != (undefined4 *)0x0) {
      param_3 = puVar2;
      FUN_00474b80(&param_3);
    }
    param_1[0xd9] = param_1;
    if (param_1 != (undefined4 *)0x0) {
      param_3 = puVar2;
      FUN_004b6b50(&param_3);
    }
  }
  if (param_1 != (undefined4 *)param_1[0xe3]) {
    if ((undefined4 *)param_1[0xe3] != (undefined4 *)0x0) {
      param_3 = param_1 + 0xe1;
      FUN_00474b80(&param_3);
    }
    param_1[0xe3] = param_1;
    if (param_1 != (undefined4 *)0x0) {
      param_3 = param_1 + 0xe1;
      FUN_004b6b50(&param_3);
    }
  }
  if (param_1 != (undefined4 *)param_1[0xef]) {
    if ((undefined4 *)param_1[0xef] != (undefined4 *)0x0) {
      param_3 = param_1 + 0xed;
      FUN_00474b80(&param_3);
    }
    param_1[0xef] = param_1;
    if (param_1 != (undefined4 *)0x0) {
      param_3 = param_1 + 0xed;
      FUN_004b6b50(&param_3);
    }
  }
  if (param_1 != (undefined4 *)param_1[0xfb]) {
    if ((undefined4 *)param_1[0xfb] != (undefined4 *)0x0) {
      param_3 = puVar3;
      FUN_00474b80(&param_3);
    }
    param_1[0xfb] = param_1;
    if (param_1 != (undefined4 *)0x0) {
      param_3 = puVar3;
      FUN_004b6b50(&param_3);
    }
  }
  FUN_0046f4e0(param_1);
  iVar4 = FUN_00423d90(0x24);
  if (iVar4 == 0) {
    uVar5 = 0;
  }
  else {
    uVar5 = FUN_00465450(puVar2,0x41,0x41,1,1,0);
  }
  FUN_0045f420(uVar5);
  return param_1;
}


