
/* ==== FUN_004046a0 @ 004046a0 ==== 
 * signature: undefined FUN_004046a0(void)
 * body: 004046a0-004047a5
 */

void __fastcall FUN_004046a0(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 extraout_ECX;
  undefined4 local_20;
  undefined1 local_1c [4];
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  thunk_FUN_00480530();
  FUN_00503350(local_1c);
  iVar2 = FUN_00479a60(0x20);
  if (iVar2 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = FUN_004bbcc0(&DAT_0065728e);
  }
  *(undefined1 *)(iVar2 + 0x18) = 0;
  FUN_00475eb0(local_1c);
  local_8 = *(undefined4 *)(param_1 + 0x10);
  if (*(char *)(param_1 + 0x48) == '\0') {
    local_20 = *(undefined4 *)(param_1 + 0x38);
  }
  else {
    local_20 = 0;
  }
  local_18 = *(undefined4 *)(param_1 + 0x34);
  local_c = thunk_FUN_00480530();
  local_14 = local_18;
  local_10 = local_20;
  local_4 = 0;
  FUN_0049bb60(iVar2,&local_14);
  FUN_0049d2f0();
  iVar2 = FUN_0048b790(extraout_ECX);
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  FUN_004bc800(iVar2);
  puVar1 = *(undefined4 **)(param_1 + 0x60);
  if ((puVar1 != (undefined4 *)0x0) && (iVar2 = puVar1[1], puVar1[1] = iVar2 + -1, iVar2 + -1 == 0))
  {
    puVar1[1] = 0xffffffff;
    (**(code **)*puVar1)(1);
  }
  *(int *)(param_1 + 0x60) = 0;
  FUN_004069a0();
  FUN_00475e70();
  return;
}


