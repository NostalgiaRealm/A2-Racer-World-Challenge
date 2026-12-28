
/* ==== FUN_00443138 @ 00443138 ==== 
 * signature: undefined __register FUN_00443138(int param_1)
 * body: 00443138-00443169
 */

void FUN_00443138(int param_1)

{
  tagPOINT tStack_c;
  
  FUN_0044300c(param_1);
  if (*(char *)(param_1 + 0x79) == '\0') {
    GetCursorPos(&tStack_c);
    FUN_00443388(param_1,&tStack_c.x);
  }
  else if (*(char *)(param_1 + 0x79) == '\x01') {
    FUN_0044316c(param_1);
  }
  return;
}


