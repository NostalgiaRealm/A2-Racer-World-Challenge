
/* ==== FUN_00466e50 @ 00466e50 ==== 
 * signature: undefined FUN_00466e50(void)
 * body: 00466e50-004670e3
 */

undefined4 * __thiscall FUN_00466e50(undefined4 *param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 extraout_ECX;
  undefined4 uVar3;
  undefined4 uVar4;
  
  FUN_00468990(param_2,param_3);
  FUN_00477f50(s_BackSpace_0063ebe4);
  puVar1 = param_1 + 0xc0;
  FUN_00475000(&param_3,0x7e,0);
  *puVar1 = &PTR_FUN_006166e0;
  FUN_004780a0();
  FUN_00477f50(s_Characters_0063eda4);
  uVar4 = 0;
  uVar3 = extraout_ECX;
  FUN_00477f50(s_ABCDEFGHIJKLMNOPQRSTUVWXYZ123456_0063ebb4);
  FUN_004602d0(&param_3,uVar3,uVar4);
  FUN_004780a0();
  FUN_00477f50(s_ColCount_0063ed98);
  FUN_00474df0(&param_3,6,0);
  param_1[0xd6] = &PTR_FUN_0061609c;
  FUN_004780a0();
  FUN_00477f50(s_RowCount_0063ed8c);
  FUN_00474df0(&param_3,6,0);
  param_1[0xe2] = &PTR_FUN_0061609c;
  FUN_004780a0();
  param_1[0xee] = 0;
  param_1[0xef] = 0;
  FUN_004dcef0();
  FUN_00477f50(s_TextLength_0063ed80);
  puVar2 = param_1 + 0xf2;
  FUN_00474df0(&param_3,8,0);
  *puVar2 = &PTR_FUN_0061609c;
  FUN_004780a0();
  FUN_00477f50(&DAT_006633a4);
  param_1[0xff] = 0;
  param_1[0x100] = 0;
  *(undefined2 *)(param_1 + 0x101) = 0;
  *(undefined2 *)((int)param_1 + 0x406) = 0;
  *(undefined1 *)(param_1 + 0x102) = 0x20;
  FUN_004dcef0();
  FUN_004dcef0();
  FUN_004dcef0();
  *param_1 = &PTR_FUN_00616a18;
  if (param_1 != (undefined4 *)param_1[0xc2]) {
    if ((undefined4 *)param_1[0xc2] != (undefined4 *)0x0) {
      param_3 = puVar1;
      FUN_00474b80(&param_3);
    }
    param_1[0xc2] = param_1;
    if (param_1 != (undefined4 *)0x0) {
      param_3 = puVar1;
      FUN_004b6b50(&param_3);
    }
  }
  if (param_1 != (undefined4 *)param_1[0xcc]) {
    if ((undefined4 *)param_1[0xcc] != (undefined4 *)0x0) {
      param_3 = param_1 + 0xca;
      FUN_00474b80(&param_3);
    }
    param_1[0xcc] = param_1;
    if (param_1 != (undefined4 *)0x0) {
      param_3 = param_1 + 0xca;
      FUN_004b6b50(&param_3);
    }
  }
  if (param_1 != (undefined4 *)param_1[0xf4]) {
    if ((undefined4 *)param_1[0xf4] != (undefined4 *)0x0) {
      param_3 = puVar2;
      FUN_00474b80(&param_3);
    }
    param_1[0xf4] = param_1;
    if (param_1 != (undefined4 *)0x0) {
      param_3 = puVar2;
      FUN_004b6b50(&param_3);
    }
  }
  if (param_1 != (undefined4 *)param_1[0xd8]) {
    if ((undefined4 *)param_1[0xd8] != (undefined4 *)0x0) {
      param_3 = param_1 + 0xd6;
      FUN_00474b80(&param_3);
    }
    param_1[0xd8] = param_1;
    if (param_1 != (undefined4 *)0x0) {
      param_3 = param_1 + 0xd6;
      FUN_004b6b50(&param_3);
    }
  }
  FUN_0046f4e0(param_1);
  return param_1;
}


