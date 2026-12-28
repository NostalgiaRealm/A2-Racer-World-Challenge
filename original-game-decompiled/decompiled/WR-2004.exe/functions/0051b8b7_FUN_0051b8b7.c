
/* ==== FUN_0051b8b7 @ 0051b8b7 ==== 
 * signature: undefined FUN_0051b8b7(void)
 * body: 0051b8b7-0051b917
 */

void __fastcall FUN_0051b8b7(int param_1)

{
  undefined4 uVar1;
  undefined **local_10;
  undefined1 local_8 [4];
  
  if (*(char *)(param_1 + 0x90) == '\0') {
    local_10 = &PTR_FUN_0063d108;
  }
  else {
    local_10 = (undefined **)&DAT_0063d104;
  }
  uVar1 = FUN_00534390(local_10);
  uVar1 = FUN_00475330(local_8,s__s___s_0063d10c,uVar1);
  FUN_0051b576(uVar1);
  FUN_00475e70();
  return;
}


