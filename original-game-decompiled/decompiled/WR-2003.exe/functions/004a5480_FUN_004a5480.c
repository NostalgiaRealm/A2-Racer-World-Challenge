
/* ==== FUN_004a5480 @ 004a5480 ==== 
 * signature: undefined FUN_004a5480(void)
 * body: 004a5480-004a54fb
 */

undefined4 * __fastcall FUN_004a5480(undefined4 *param_1)

{
  int iVar1;
  undefined4 *local_4;
  
  local_4 = param_1;
  FUN_00477f50(s_Replace_00642df0);
  param_1[1] = 0;
  FUN_00478090(&local_4);
  param_1[3] = 0;
  param_1[4] = 0;
  *(undefined1 *)(param_1 + 5) = 0;
  *(undefined1 *)((int)param_1 + 0x15) = 0;
  FUN_0047b550();
  param_1[0xb] = 0;
  *param_1 = &PTR_FUN_0061835c;
  FUN_004780a0();
  iVar1 = FUN_00423d90(0x1c);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_00487000(0,0);
  }
  param_1[0xc] = iVar1;
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
  }
  *param_1 = &PTR_FUN_00618618;
  return param_1;
}


