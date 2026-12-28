
/* ==== FUN_00447480 @ 00447480 ==== 
 * signature: undefined __register FUN_00447480(undefined4 param_1)
 * body: 00447480-004475bc
 */

void FUN_00447480(undefined4 param_1)

{
  bool bVar1;
  undefined4 uVar2;
  LPCSTR lpCmdLine;
  undefined4 *in_FS_OFFSET;
  char *in_stack_ffffffa8;
  UINT uCmdShow;
  undefined4 uStack_2c;
  code *pcStack_28;
  undefined1 *puStack_24;
  undefined *local_1c;
  int local_18;
  undefined *local_14;
  undefined4 *local_10;
  int local_c;
  undefined *local_8;
  
  puStack_24 = &stack0xfffffffc;
  local_8 = (undefined *)0x0;
  local_c = 0;
  local_10 = (undefined4 *)0x0;
  local_14 = (undefined *)0x0;
  local_18 = 0;
  local_1c = (undefined *)0x0;
  pcStack_28 = thunk_FUN_00403480;
  uStack_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_2c;
  FUN_004471b0(param_1,(int *)&local_10);
  FUN_00403a3c((int *)&DAT_0044a830,local_10);
  FUN_00403cb4((int *)&local_14,DAT_0044a830,DAT_0044a86c);
  uVar2 = FUN_00407f58(local_14);
  if ((char)uVar2 == '\0') {
    FUN_00447600(DAT_0044a874);
  }
  else {
    FUN_00407d9c(DAT_0044a83c,&local_18);
    FUN_00403d28(&local_c,5);
    FUN_00447288((HKEY)0x80000002,local_c,DAT_0044a84c,&local_8,DAT_0044a864);
    bVar1 = FUN_00408138(local_8);
    if (bVar1) {
      FUN_00403d28((int *)&local_8,3);
      uCmdShow = 10;
      lpCmdLine = FUN_00403e2c(local_8);
      WinExec(lpCmdLine,uCmdShow);
      in_stack_ffffffa8 = (char *)0x44756a;
      FUN_00442770();
    }
    else {
      in_stack_ffffffa8 = "not found.";
      FUN_00403d28((int *)&local_1c,4);
      FUN_00447664(local_1c);
    }
  }
  *in_FS_OFFSET = in_stack_ffffffa8;
  FUN_00403a0c((int *)&local_1c,6);
  return;
}


