
/* ==== FUN_0040a4a5 @ 0040a4a5 ==== 
 * signature: undefined4 __register FUN_0040a4a5(void)
 * body: 0040a4a5-0040a4a7
 */

undefined4 FUN_0040a4a5(void)

{
  int iVar1;
  char *in_stack_00000004;
  
  iVar1 = 1;
  while( true ) {
    if (*(int *)(&DAT_0044a5b8 + iVar1 * 4) == 0) {
      FUN_00403ba0((int *)(&DAT_0044a5b8 + iVar1 * 4),in_stack_00000004);
      return 1;
    }
    if (iVar1 == 7) break;
    iVar1 = iVar1 + 1;
  }
  return 0;
}


