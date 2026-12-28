
/* ==== FUN_0041b56c @ 0041b56c ==== 
 * signature: undefined __register FUN_0041b56c(int * param_1, int * param_2)
 * body: 0041b56c-0041b623
 */

void FUN_0041b56c(int *param_1,int *param_2)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_ffffff84;
  undefined4 uStack_70;
  code *pcStack_6c;
  undefined4 local_5c [21];
  int *local_8;
  
  local_8 = param_1;
  if (param_2 != (int *)0x0) {
    uVar1 = FUN_00402ed8(param_2,(int)&PTR_FUN_00415894);
    if ((char)uVar1 == '\0') {
      FUN_0040f73c(local_8,param_2);
      return;
    }
  }
  pcStack_6c = (code *)0x41b59c;
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_0044a668);
  pcStack_6c = thunk_FUN_00403480;
  uStack_70 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_70;
  if (param_2 == (int *)0x0) {
    FUN_00402a78(local_5c,0x54,0);
    in_stack_ffffff84 = 0;
    FUN_0041bdbc(local_8,0,0,(int *)0x0,0,local_5c);
  }
  else {
    FUN_0041aa28(param_2[8]);
    FUN_0041aa2c((int *)local_8[8]);
    local_8[8] = param_2[8];
    *(undefined1 *)((int)local_8 + 0x19) = *(undefined1 *)((int)param_2 + 0x19);
    local_8[0xb] = param_2[0xb];
    *(char *)(local_8 + 0xc) = (char)param_2[0xc];
  }
  *in_FS_OFFSET = in_stack_ffffff84;
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_0044a668);
  return;
}


