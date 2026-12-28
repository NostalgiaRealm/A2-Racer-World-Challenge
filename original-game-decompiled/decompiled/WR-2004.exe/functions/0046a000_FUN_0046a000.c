
/* ==== FUN_0046a000 @ 0046a000 ==== 
 * signature: undefined FUN_0046a000(void)
 * body: 0046a000-0046a2f7
 */

undefined4 * __thiscall FUN_0046a000(undefined4 *param_1,undefined4 param_2,undefined4 *param_3)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 uVar6;
  undefined4 uVar7;
  
  FUN_00466c70(param_2,param_3);
  param_1[0xc0] = 0;
  FUN_00475d20(s_Count_006311cc);
  puVar2 = param_1 + 0xc1;
  FUN_00472e80(&param_3,1,0);
  *puVar2 = &PTR_FUN_0060a0a0;
  FUN_00475e70();
  FUN_00475d20(s_Position_0062c738);
  puVar3 = param_1 + 0xcd;
  FUN_00472e80(&param_3,0,1);
  *puVar3 = &PTR_FUN_0060b1dc;
  FUN_00475e70();
  FUN_00475d20(s_ScrollTime_00630410);
  puVar4 = param_1 + 0xd9;
  FUN_004732f0(&param_3,0x3dcccccd,0);
  *puVar4 = &PTR_FUN_0060a580;
  FUN_00475e70();
  FUN_00475d20(s_StateThumb_006311c0);
  FUN_0041b5b0(0);
  uVar7 = 0;
  uVar6 = extraout_ECX;
  FUN_004bf620(&param_3);
  FUN_00474490(&param_2,uVar6,uVar7);
  param_1[0xe5] = &PTR_FUN_0060a5ec;
  if (param_3 != (undefined4 *)0x0) {
    FUN_00401960();
  }
  FUN_00475e70();
  FUN_00475d20(s_Thumb_006311b8);
  FUN_0041b5b0(0);
  uVar7 = 0;
  uVar6 = extraout_ECX_00;
  FUN_004bf620(&param_3);
  FUN_00461190(&param_2,uVar6,uVar7);
  param_1[0xf1] = &PTR_FUN_0060b1b8;
  if (param_3 != (undefined4 *)0x0) {
    FUN_00401960();
  }
  FUN_00475e70();
  *param_1 = &PTR_FUN_0060b114;
  iVar5 = thunk_FUN_00479a60(0x2c);
  if (iVar5 == 0) {
    param_3 = (undefined4 *)0x0;
  }
  else {
    param_3 = (undefined4 *)FUN_0045d730();
  }
  if (param_3 != (undefined4 *)0x0) {
    param_3[1] = param_3[1] + 1;
  }
  if (param_1[0xc0] != 0) {
    piVar1 = (int *)(param_1[0xc0] + 4);
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      FUN_00401e00();
    }
  }
  param_1[0xc0] = param_3;
  if (param_1 != (undefined4 *)param_1[0xc3]) {
    if ((undefined4 *)param_1[0xc3] != (undefined4 *)0x0) {
      param_3 = puVar2;
      FUN_00472c30(&param_3);
    }
    param_1[0xc3] = param_1;
    param_3 = puVar2;
    FUN_00495670(&param_3);
  }
  if (param_1 != (undefined4 *)param_1[0xcf]) {
    if ((undefined4 *)param_1[0xcf] != (undefined4 *)0x0) {
      param_3 = puVar3;
      FUN_00472c30(&param_3);
    }
    param_1[0xcf] = param_1;
    param_3 = puVar3;
    FUN_00495670(&param_3);
  }
  if (param_1 != (undefined4 *)param_1[0xdb]) {
    if ((undefined4 *)param_1[0xdb] != (undefined4 *)0x0) {
      param_3 = puVar4;
      FUN_00472c30(&param_3);
    }
    param_1[0xdb] = param_1;
    param_3 = puVar4;
    FUN_00495670(&param_3);
  }
  if (param_1 != (undefined4 *)param_1[0xe7]) {
    if ((undefined4 *)param_1[0xe7] != (undefined4 *)0x0) {
      param_3 = param_1 + 0xe5;
      FUN_00472c30(&param_3);
    }
    param_1[0xe7] = param_1;
    param_3 = param_1 + 0xe5;
    FUN_00495670(&param_3);
  }
  FUN_0046d650(param_1);
  iVar5 = thunk_FUN_00479a60(0x28);
  if (iVar5 == 0) {
    param_3 = (undefined4 *)0x0;
  }
  else {
    param_3 = (undefined4 *)FUN_00469e70(puVar3,0,0,1,1,0);
  }
  if (param_3 != (undefined4 *)0x0) {
    *(undefined4 *)((int)param_3 + 8) = param_1[0xc0];
    FUN_00495670(&param_3);
  }
  return param_1;
}


