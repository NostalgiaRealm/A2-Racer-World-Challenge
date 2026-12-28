
/* ==== FUN_00462750 @ 00462750 ==== 
 * signature: undefined FUN_00462750(void)
 * body: 00462750-00462aa7
 */

undefined4 * __thiscall FUN_00462750(undefined4 *param_1,undefined4 param_2,undefined4 *param_3)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 extraout_ECX;
  undefined4 uVar6;
  undefined4 uVar7;
  
  FUN_00468990(param_2,param_3);
  param_1[0xc0] = 0;
  FUN_00477f50(s_Carousel_0063e5b4);
  uVar7 = 0;
  uVar6 = extraout_ECX;
  FUN_0041b670(0);
  FUN_00462b70(&param_3,uVar6,uVar7);
  FUN_004780a0();
  FUN_00477f50(s_CurrentItem_0063e3dc);
  FUN_00474df0(&param_3,0,1);
  param_1[0xcd] = &PTR_FUN_00616594;
  FUN_004780a0();
  FUN_00477f50(s_FramesPerItem_0063e5a4);
  puVar2 = param_1 + 0xd9;
  FUN_00474df0(&param_3,1,0);
  *puVar2 = &PTR_FUN_0061609c;
  FUN_004780a0();
  FUN_00477f50(s_ItemCount_0063e3d0);
  FUN_00474df0(&param_3,1,0);
  param_1[0xe5] = &PTR_FUN_0061609c;
  FUN_004780a0();
  FUN_00477f50(s_Looping_0063e3c8);
  puVar3 = param_1 + 0xf1;
  FUN_00474cc0(&param_3,1,0);
  FUN_004dcef0();
  FUN_004dcef0();
  FUN_004dcef0();
  FUN_004dcef0();
  *puVar3 = &PTR_FUN_006160e4;
  FUN_004780a0();
  FUN_00477f50(s_ScrollTime_0063e598);
  FUN_00475270(&param_3,0x3dcccccd,0);
  param_1[0x103] = &PTR_FUN_00616570;
  FUN_004780a0();
  *param_1 = &PTR_FUN_006164cc;
  iVar5 = FUN_00423d90(0x2c);
  if (iVar5 == 0) {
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
      param_3 = param_1 + 0xc1;
      FUN_00474b80(&param_3);
    }
    param_1[0xc3] = param_1;
    if (param_1 != (undefined4 *)0x0) {
      param_3 = param_1 + 0xc1;
      FUN_004b6b50(&param_3);
    }
  }
  puVar4 = param_1 + 0xcd;
  if (param_1 != (undefined4 *)param_1[0xcf]) {
    if ((undefined4 *)param_1[0xcf] != (undefined4 *)0x0) {
      param_3 = puVar4;
      FUN_00474b80(&param_3);
    }
    param_1[0xcf] = param_1;
    if (param_1 != (undefined4 *)0x0) {
      param_3 = puVar4;
      FUN_004b6b50(&param_3);
    }
  }
  if (param_1 != (undefined4 *)param_1[0xdb]) {
    if ((undefined4 *)param_1[0xdb] != (undefined4 *)0x0) {
      param_3 = puVar2;
      FUN_00474b80(&param_3);
    }
    param_1[0xdb] = param_1;
    if (param_1 != (undefined4 *)0x0) {
      param_3 = puVar2;
      FUN_004b6b50(&param_3);
    }
  }
  if (param_1 != (undefined4 *)param_1[0xe7]) {
    if ((undefined4 *)param_1[0xe7] != (undefined4 *)0x0) {
      param_3 = param_1 + 0xe5;
      FUN_00474b80(&param_3);
    }
    param_1[0xe7] = param_1;
    if (param_1 != (undefined4 *)0x0) {
      param_3 = param_1 + 0xe5;
      FUN_004b6b50(&param_3);
    }
  }
  if (param_1 != (undefined4 *)param_1[0xf3]) {
    if ((undefined4 *)param_1[0xf3] != (undefined4 *)0x0) {
      param_3 = puVar3;
      FUN_00474b80(&param_3);
    }
    param_1[0xf3] = param_1;
    if (param_1 != (undefined4 *)0x0) {
      param_3 = puVar3;
      FUN_004b6b50(&param_3);
    }
  }
  FUN_0046f4e0(param_1);
  iVar5 = FUN_00423d90(0x28);
  if (iVar5 == 0) {
    param_3 = (undefined4 *)0x0;
  }
  else {
    param_3 = (undefined4 *)FUN_00462550(puVar4,0,0,1,1,0);
  }
  if (param_3 != (undefined4 *)0x0) {
    *(undefined4 *)((int)param_3 + 8) = param_1[0xc0];
    FUN_004b6b50(&param_3);
  }
  return param_1;
}


