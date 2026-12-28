
/* ==== FUN_00463460 @ 00463460 ==== 
 * signature: undefined FUN_00463460(void)
 * body: 00463460-00463bfb
 */

undefined4 * __thiscall FUN_00463460(undefined4 *param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 uVar4;
  undefined4 uVar5;
  
  FUN_00468990(param_2,param_3);
  FUN_00471300(param_2);
  FUN_00477f50(s_CurrentItem_0063e3dc);
  FUN_00474df0(&param_3,0,1);
  param_1[0xe6] = &PTR_FUN_0061609c;
  FUN_004780a0();
  FUN_00477f50(s_ItemCount_0063e3d0);
  FUN_00474df0(&param_3,1,0);
  param_1[0xf2] = &PTR_FUN_0061609c;
  FUN_004780a0();
  FUN_00477f50(s_Looping_0063e3c8);
  puVar1 = param_1 + 0xfe;
  FUN_00474cc0(&param_3,1,0);
  FUN_004dcef0();
  FUN_004dcef0();
  FUN_004dcef0();
  FUN_004dcef0();
  *puVar1 = &PTR_FUN_006160e4;
  FUN_004780a0();
  FUN_00477f50(s_Alignment_0063e8c0);
  FUN_00474df0(&param_3,0,0);
  param_1[0x110] = &PTR_FUN_0061609c;
  FUN_004780a0();
  FUN_00477f50(s_Bilerp_0063e8b8);
  puVar2 = param_1 + 0x11c;
  FUN_00474cc0(&param_3,0,0);
  FUN_004dcef0();
  FUN_004dcef0();
  FUN_004dcef0();
  FUN_004dcef0();
  *puVar2 = &PTR_FUN_006160e4;
  FUN_004780a0();
  FUN_00477f50(s_CharSpacing_0063e8ac);
  FUN_004754e0(&param_3,0,0,0);
  param_1[0x12e] = &PTR_FUN_00616728;
  FUN_004780a0();
  FUN_00477f50(&DAT_0063e8a4);
  puVar3 = param_1 + 0x13d;
  FUN_00474cc0(&param_3,0,0);
  FUN_004dcef0();
  FUN_004dcef0();
  FUN_004dcef0();
  FUN_004dcef0();
  *puVar3 = &PTR_FUN_006160e4;
  FUN_004780a0();
  FUN_00477f50(s_Color_0063e89c);
  FUN_00475790(&param_3,0x3f800000,0x3f800000,0x3f800000,0x3f800000,0);
  param_1[0x14f] = &PTR_FUN_00616704;
  FUN_004780a0();
  FUN_00477f50(&DAT_0063e894);
  FUN_00475000(&param_3,0x7e,0);
  param_1[0x164] = &PTR_FUN_006166e0;
  FUN_004780a0();
  FUN_00477f50(s_Displacement_0063e884);
  FUN_004754e0(&param_3,0,0,0);
  param_1[0x16e] = &PTR_FUN_00616728;
  FUN_004780a0();
  FUN_00477f50(s_FixedBlending_0063e874);
  FUN_00474cc0(&param_3,1,0);
  FUN_004dcef0();
  FUN_004dcef0();
  FUN_004dcef0();
  FUN_004dcef0();
  param_1[0x17d] = &PTR_FUN_006160e4;
  FUN_004780a0();
  FUN_00477f50(s_FixedColor_0063e868);
  FUN_00474cc0(&param_3,1,0);
  FUN_004dcef0();
  FUN_004dcef0();
  FUN_004dcef0();
  FUN_004dcef0();
  param_1[399] = &PTR_FUN_006160e4;
  FUN_004780a0();
  FUN_00477f50(&DAT_0063e860);
  uVar5 = 0;
  uVar4 = extraout_ECX;
  FUN_004fbce0(0);
  FUN_00463c00(&param_3,uVar4,uVar5);
  FUN_004780a0();
  FUN_00477f50(s_Lines_0063e858);
  FUN_00474df0(&param_3,1,0);
  param_1[0x1ad] = &PTR_FUN_0061609c;
  FUN_004780a0();
  FUN_00477f50(s_Scale_0063e850);
  FUN_00475270(&param_3,0x3f800000,0);
  param_1[0x1b9] = &PTR_FUN_00616570;
  FUN_004780a0();
  FUN_00477f50(s_TextNode_0063e844);
  uVar5 = 0;
  uVar4 = extraout_ECX_00;
  FUN_0041b670(0);
  FUN_00462bc0(&param_3,uVar4,uVar5);
  FUN_004780a0();
  FUN_00477f50(s_WordWrap_0063e838);
  FUN_00474cc0(&param_3,0,0);
  FUN_004dcef0();
  FUN_004dcef0();
  FUN_004dcef0();
  FUN_004dcef0();
  param_1[0x1d1] = &PTR_FUN_006160e4;
  FUN_004780a0();
  param_1[0x1e3] = 0;
  *(undefined2 *)(param_1 + 0x1e4) = 0;
  *(undefined2 *)((int)param_1 + 0x792) = 0;
  param_1[0x1e5] = 0;
  *(undefined2 *)(param_1 + 0x1e6) = 0;
  *(undefined2 *)((int)param_1 + 0x79a) = 0;
  *param_1 = &PTR_FUN_0061663c;
  if (param_1 != (undefined4 *)param_1[0xe8]) {
    if ((undefined4 *)param_1[0xe8] != (undefined4 *)0x0) {
      param_3 = param_1 + 0xe6;
      FUN_00474b80(&param_3);
    }
    param_1[0xe8] = param_1;
    if (param_1 != (undefined4 *)0x0) {
      param_3 = param_1 + 0xe6;
      FUN_004b6b50(&param_3);
    }
  }
  if (param_1 != (undefined4 *)param_1[0xf4]) {
    if ((undefined4 *)param_1[0xf4] != (undefined4 *)0x0) {
      param_3 = param_1 + 0xf2;
      FUN_00474b80(&param_3);
    }
    param_1[0xf4] = param_1;
    if (param_1 != (undefined4 *)0x0) {
      param_3 = param_1 + 0xf2;
      FUN_004b6b50(&param_3);
    }
  }
  if (param_1 != (undefined4 *)param_1[0x100]) {
    if ((undefined4 *)param_1[0x100] != (undefined4 *)0x0) {
      param_3 = puVar1;
      FUN_00474b80(&param_3);
    }
    param_1[0x100] = param_1;
    if (param_1 != (undefined4 *)0x0) {
      param_3 = puVar1;
      FUN_004b6b50(&param_3);
    }
  }
  if (param_1 != (undefined4 *)param_1[0x112]) {
    if ((undefined4 *)param_1[0x112] != (undefined4 *)0x0) {
      param_3 = param_1 + 0x110;
      FUN_00474b80(&param_3);
    }
    param_1[0x112] = param_1;
    if (param_1 != (undefined4 *)0x0) {
      param_3 = param_1 + 0x110;
      FUN_004b6b50(&param_3);
    }
  }
  if (param_1 != (undefined4 *)param_1[0x11e]) {
    if ((undefined4 *)param_1[0x11e] != (undefined4 *)0x0) {
      param_3 = puVar2;
      FUN_00474b80(&param_3);
    }
    param_1[0x11e] = param_1;
    if (param_1 != (undefined4 *)0x0) {
      param_3 = puVar2;
      FUN_004b6b50(&param_3);
    }
  }
  if (param_1 != (undefined4 *)param_1[0x130]) {
    if ((undefined4 *)param_1[0x130] != (undefined4 *)0x0) {
      param_3 = param_1 + 0x12e;
      FUN_00474b80(&param_3);
    }
    param_1[0x130] = param_1;
    if (param_1 != (undefined4 *)0x0) {
      param_3 = param_1 + 0x12e;
      FUN_004b6b50(&param_3);
    }
  }
  if (param_1 != (undefined4 *)param_1[0x13f]) {
    if ((undefined4 *)param_1[0x13f] != (undefined4 *)0x0) {
      param_3 = puVar3;
      FUN_00474b80(&param_3);
    }
    param_1[0x13f] = param_1;
    if (param_1 != (undefined4 *)0x0) {
      param_3 = puVar3;
      FUN_004b6b50(&param_3);
    }
  }
  if (param_1 != (undefined4 *)param_1[0x151]) {
    if ((undefined4 *)param_1[0x151] != (undefined4 *)0x0) {
      param_3 = param_1 + 0x14f;
      FUN_00474b80(&param_3);
    }
    param_1[0x151] = param_1;
    if (param_1 != (undefined4 *)0x0) {
      param_3 = param_1 + 0x14f;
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
  FUN_0046f4e0(param_1);
  FUN_0046f4e0(param_1);
  return param_1;
}


