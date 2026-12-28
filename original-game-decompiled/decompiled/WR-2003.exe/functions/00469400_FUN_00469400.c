
/* ==== FUN_00469400 @ 00469400 ==== 
 * signature: undefined FUN_00469400(void)
 * body: 00469400-00469ac0
 */

undefined4 * __thiscall FUN_00469400(undefined4 *param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 uVar4;
  undefined4 uVar5;
  
  FUN_0045fe20(param_2,param_3);
  FUN_00471300(param_2);
  FUN_00477f50(s_Alignment_0063e8c0);
  FUN_00474df0(&param_3,0,0);
  param_1[0x8c] = &PTR_FUN_0061609c;
  FUN_004780a0();
  FUN_00477f50(s_Bilerp_0063e8b8);
  puVar1 = param_1 + 0x98;
  FUN_00474cc0(&param_3,0,0);
  FUN_004dcef0();
  FUN_004dcef0();
  FUN_004dcef0();
  FUN_004dcef0();
  *puVar1 = &PTR_FUN_006160e4;
  FUN_004780a0();
  FUN_00477f50(s_CharSpacing_0063e8ac);
  FUN_004754e0(&param_3,0,0,0);
  param_1[0xaa] = &PTR_FUN_00616728;
  FUN_004780a0();
  FUN_00477f50(&DAT_0063e8a4);
  puVar2 = param_1 + 0xb9;
  FUN_00474cc0(&param_3,0,0);
  FUN_004dcef0();
  FUN_004dcef0();
  FUN_004dcef0();
  FUN_004dcef0();
  *puVar2 = &PTR_FUN_006160e4;
  FUN_004780a0();
  FUN_00477f50(s_Color_0063e89c);
  FUN_00475790(&param_3,0x3f800000,0x3f800000,0x3f800000,0x3f800000,0);
  param_1[0xcb] = &PTR_FUN_00616704;
  FUN_004780a0();
  FUN_00477f50(&DAT_0063e894);
  FUN_00475000(&param_3,0x7e,0);
  param_1[0xe0] = &PTR_FUN_006166e0;
  FUN_004780a0();
  FUN_00477f50(s_Displacement_0063e884);
  FUN_004754e0(&param_3,0,0,0);
  param_1[0xea] = &PTR_FUN_00616728;
  FUN_004780a0();
  FUN_00477f50(s_FixedBlending_0063e874);
  puVar3 = param_1 + 0xf9;
  FUN_00474cc0(&param_3,1,0);
  FUN_004dcef0();
  FUN_004dcef0();
  FUN_004dcef0();
  FUN_004dcef0();
  *puVar3 = &PTR_FUN_006160e4;
  FUN_004780a0();
  FUN_00477f50(s_FixedColor_0063e868);
  FUN_00474cc0(&param_3,1,0);
  FUN_004dcef0();
  FUN_004dcef0();
  FUN_004dcef0();
  FUN_004dcef0();
  param_1[0x10b] = &PTR_FUN_006160e4;
  FUN_004780a0();
  FUN_00477f50(&DAT_0063e860);
  uVar5 = 0;
  uVar4 = extraout_ECX;
  FUN_004fbce0(0);
  FUN_00463c00(&param_3,uVar4,uVar5);
  FUN_004780a0();
  FUN_00477f50(s_Lines_0063e858);
  FUN_00474df0(&param_3,1,0);
  param_1[0x129] = &PTR_FUN_0061609c;
  FUN_004780a0();
  FUN_00477f50(s_Scale_0063e850);
  FUN_00475270(&param_3,0x3f800000,0);
  param_1[0x135] = &PTR_FUN_00616570;
  FUN_004780a0();
  FUN_00477f50(&DAT_0063efd0);
  uVar5 = 0;
  uVar4 = extraout_ECX_00;
  FUN_00477f50(&DAT_006633a4);
  FUN_004602d0(&param_3,uVar4,uVar5);
  FUN_004780a0();
  FUN_00477f50(s_TextID_0063efc8);
  FUN_00474df0(&param_3,0xffffffff,0);
  param_1[0x14d] = &PTR_FUN_0061609c;
  FUN_004780a0();
  FUN_00477f50(s_WordWrap_0063e838);
  FUN_00474cc0(&param_3,0,0);
  FUN_004dcef0();
  FUN_004dcef0();
  FUN_004dcef0();
  FUN_004dcef0();
  param_1[0x159] = &PTR_FUN_006160e4;
  FUN_004780a0();
  *param_1 = &PTR_FUN_00616c24;
  if (param_1 != (undefined4 *)param_1[0x8e]) {
    if ((undefined4 *)param_1[0x8e] != (undefined4 *)0x0) {
      param_3 = param_1 + 0x8c;
      FUN_00474b80(&param_3);
    }
    param_1[0x8e] = param_1;
    if (param_1 != (undefined4 *)0x0) {
      param_3 = param_1 + 0x8c;
      FUN_004b6b50(&param_3);
    }
  }
  if (param_1 != (undefined4 *)param_1[0x9a]) {
    if ((undefined4 *)param_1[0x9a] != (undefined4 *)0x0) {
      param_3 = puVar1;
      FUN_00474b80(&param_3);
    }
    param_1[0x9a] = param_1;
    if (param_1 != (undefined4 *)0x0) {
      param_3 = puVar1;
      FUN_004b6b50(&param_3);
    }
  }
  if (param_1 != (undefined4 *)param_1[0xac]) {
    if ((undefined4 *)param_1[0xac] != (undefined4 *)0x0) {
      param_3 = param_1 + 0xaa;
      FUN_00474b80(&param_3);
    }
    param_1[0xac] = param_1;
    if (param_1 != (undefined4 *)0x0) {
      param_3 = param_1 + 0xaa;
      FUN_004b6b50(&param_3);
    }
  }
  if (param_1 != (undefined4 *)param_1[0xbb]) {
    if ((undefined4 *)param_1[0xbb] != (undefined4 *)0x0) {
      param_3 = puVar2;
      FUN_00474b80(&param_3);
    }
    param_1[0xbb] = param_1;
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
  if (param_1 != (undefined4 *)param_1[0xe2]) {
    if ((undefined4 *)param_1[0xe2] != (undefined4 *)0x0) {
      param_3 = param_1 + 0xe0;
      FUN_00474b80(&param_3);
    }
    param_1[0xe2] = param_1;
    if (param_1 != (undefined4 *)0x0) {
      param_3 = param_1 + 0xe0;
      FUN_004b6b50(&param_3);
    }
  }
  if (param_1 != (undefined4 *)param_1[0xec]) {
    if ((undefined4 *)param_1[0xec] != (undefined4 *)0x0) {
      param_3 = param_1 + 0xea;
      FUN_00474b80(&param_3);
    }
    param_1[0xec] = param_1;
    if (param_1 != (undefined4 *)0x0) {
      param_3 = param_1 + 0xea;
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
  FUN_0046f4e0(param_1);
  FUN_0046f4e0(param_1);
  FUN_0046f4e0(param_1);
  FUN_0046f4e0(param_1);
  FUN_0046f4e0(param_1);
  FUN_0046f4e0(param_1);
  return param_1;
}


