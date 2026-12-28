
/* ==== FUN_0046bd40 @ 0046bd40 ==== 
 * signature: undefined FUN_0046bd40(void)
 * body: 0046bd40-0046c06d
 */

undefined4 * __thiscall FUN_0046bd40(undefined4 *param_1,undefined4 param_2,undefined4 *param_3)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 uVar8;
  
  FUN_00468990(param_2,param_3);
  param_1[0xc0] = 0;
  FUN_00477f50(s_Count_0063f424);
  puVar6 = param_1 + 0xc1;
  FUN_00474df0(&param_3,1,0);
  *puVar6 = &PTR_FUN_0061609c;
  FUN_004780a0();
  FUN_00477f50(s_Position_0063a7e0);
  puVar2 = param_1 + 0xcd;
  FUN_00474df0(&param_3,0,1);
  *puVar2 = &PTR_FUN_0061716c;
  FUN_004780a0();
  FUN_00477f50(s_ScrollTime_0063e598);
  puVar3 = param_1 + 0xd9;
  FUN_00475270(&param_3,0x3dcccccd,0);
  *puVar3 = &PTR_FUN_00616570;
  FUN_004780a0();
  FUN_00477f50(s_StateThumb_0063f418);
  uVar8 = 0;
  uVar7 = extraout_ECX;
  FUN_0041b670(0);
  FUN_00462bc0(&param_3,uVar7,uVar8);
  FUN_004780a0();
  FUN_00477f50(s_Thumb_0063f410);
  uVar8 = 0;
  uVar7 = extraout_ECX_00;
  FUN_0041b670(0);
  FUN_0046c070(&param_3,uVar7,uVar8);
  FUN_004780a0();
  *param_1 = &PTR_FUN_006170c8;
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
  puVar4 = (undefined4 *)param_1[0xc0];
  if (puVar4 != (undefined4 *)0x0) {
    piVar1 = puVar4 + 1;
    *piVar1 = *piVar1 + -1;
    if ((*piVar1 == 0) && (puVar4[1] = 0xffffffff, puVar4 != (undefined4 *)0x0)) {
      (**(code **)*puVar4)(1);
    }
  }
  param_1[0xc0] = param_3;
  if (param_1 != (undefined4 *)param_1[0xc3]) {
    if ((undefined4 *)param_1[0xc3] != (undefined4 *)0x0) {
      param_3 = puVar6;
      FUN_00474b80(&param_3);
    }
    param_1[0xc3] = param_1;
    if (param_1 != (undefined4 *)0x0) {
      param_3 = puVar6;
      FUN_004b6b50(&param_3);
    }
  }
  if (param_1 != (undefined4 *)param_1[0xcf]) {
    if ((undefined4 *)param_1[0xcf] != (undefined4 *)0x0) {
      param_3 = puVar2;
      FUN_00474b80(&param_3);
    }
    param_1[0xcf] = param_1;
    if (param_1 != (undefined4 *)0x0) {
      param_3 = puVar2;
      FUN_004b6b50(&param_3);
    }
  }
  if (param_1 != (undefined4 *)param_1[0xdb]) {
    if ((undefined4 *)param_1[0xdb] != (undefined4 *)0x0) {
      param_3 = puVar3;
      FUN_00474b80(&param_3);
    }
    param_1[0xdb] = param_1;
    if (param_1 != (undefined4 *)0x0) {
      param_3 = puVar3;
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
      param_3 = param_1 + 0xf1;
      FUN_00474b80(&param_3);
    }
    param_1[0xf3] = param_1;
    if (param_1 != (undefined4 *)0x0) {
      param_3 = param_1 + 0xf1;
      FUN_004b6b50(&param_3);
    }
  }
  puVar6 = (undefined4 *)FUN_00423d90(0x28);
  if (puVar6 == (undefined4 *)0x0) {
    puVar6 = (undefined4 *)0x0;
  }
  else {
    FUN_004765f0(puVar2,0,1,1,0);
    puVar6[6] = 0;
    puVar6[7] = 0;
    puVar6[8] = 0;
    puVar6[9] = 0;
    *puVar6 = &PTR_FUN_006170b0;
    uVar7 = FUN_005587e1(param_1[0xcf],0,&CDaviMenuControl::RTTI_Type_Descriptor,
                         &CDaviMenuControlSlider::RTTI_Type_Descriptor,0);
    puVar6[9] = uVar7;
  }
  if (puVar6 != (undefined4 *)0x0) {
    puVar6[2] = param_1[0xc0];
    param_3 = puVar6;
    FUN_004b6b50(&param_3);
  }
  return param_1;
}


