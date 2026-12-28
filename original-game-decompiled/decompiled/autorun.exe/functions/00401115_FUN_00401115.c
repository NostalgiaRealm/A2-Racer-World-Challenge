
/* ==== FUN_00401115 @ 00401115 ==== 
 * signature: undefined4 __register FUN_00401115(void)
 * body: 00401115-0040111e
 */

undefined4 FUN_00401115(void)

{
  char cVar1;
  undefined4 uVar2;
  int in_stack_00000004;
  int *in_stack_00000008;
  int *in_stack_0000000c;
  
  cVar1 = FUN_00402df4((int *)(in_stack_00000004 + -8),in_stack_00000008,in_stack_0000000c);
  if (cVar1 == '\0') {
    uVar2 = 0x80004002;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}


