
/* ==== FUN_00539f50 @ 00539f50 ==== 
 * signature: undefined FUN_00539f50(void)
 * body: 00539f50-0053a10e
 */

void __thiscall FUN_00539f50(int *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  undefined1 local_1c [4];
  undefined **local_18;
  int local_c;
  uint local_8;
  undefined4 local_4;
  
  local_4 = 0;
  FUN_00475d20(s_Cop_Type_0063f2ac);
  FUN_004012e0();
  FUN_00475e60(local_1c);
  FUN_004bdac0();
  local_18 = &PTR_FUN_00608a78;
  FUN_00475e70();
  local_18 = &PTR_FUN_006105d4;
  iVar2 = thunk_FUN_00479a60(0x10);
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    FUN_00475d20(s_State_0063f2a4);
    uVar3 = FUN_0040e5d0(local_1c,1);
  }
  FUN_0040e780(uVar3);
  if (iVar2 != 0) {
    FUN_00475e70();
  }
  iVar2 = thunk_FUN_00479a60(0x10);
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    FUN_00475d20(&DAT_0063f2a0);
    uVar3 = FUN_0040e5d0(local_1c,2);
  }
  FUN_0040e780(uVar3);
  if (iVar2 != 0) {
    FUN_00475e70();
  }
  piVar4 = (int *)FUN_00477af0(&stack0x00000008,&DAT_0062bde0,&DAT_0062ca8c,s_State_0063f2a4);
  iVar2 = 0;
  if ((short)local_8 != 0) {
    do {
      iVar5 = __strcmpi((char *)(*piVar4 + 6),
                        (char *)(*(int *)(*(int *)(local_c + iVar2 * 4) + 8) + 6));
      if (iVar5 == 0) goto LAB_0053a09a;
      iVar2 = iVar2 + 1;
    } while (iVar2 < (int)(local_8 & 0xffff));
  }
  iVar2 = -1;
LAB_0053a09a:
  param_1[1] = *(int *)(*(int *)(local_c + iVar2 * 4) + 0xc);
  FUN_00475e70();
  if (param_2 != (undefined4 *)0x0) {
    param_2[1] = param_2[1] + 1;
  }
  puVar1 = (undefined4 *)*param_1;
  if ((puVar1 != (undefined4 *)0x0) && (iVar2 = puVar1[1], puVar1[1] = iVar2 + -1, iVar2 + -1 == 0))
  {
    (**(code **)*puVar1)(1);
  }
  *param_1 = (int)param_2;
  FUN_0041b060(1);
  FUN_00475e70();
  local_18 = &PTR_FUN_00608338;
  if ((param_2 != (undefined4 *)0x0) &&
     (iVar2 = param_2[1], param_2[1] = iVar2 + -1, iVar2 + -1 == 0)) {
    (**(code **)*param_2)(1);
  }
  return;
}


