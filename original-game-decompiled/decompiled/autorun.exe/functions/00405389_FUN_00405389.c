
/* ==== FUN_00405389 @ 00405389 ==== 
 * signature: undefined4 __register FUN_00405389(void)
 * body: 00405389-004053b1
 */

undefined4 FUN_00405389(void)

{
  char cVar1;
  undefined4 uVar2;
  int *in_stack_00000004;
  int *in_stack_00000008;
  int *in_stack_0000000c;
  
  cVar1 = FUN_00402df4(in_stack_00000004,in_stack_00000008,in_stack_0000000c);
  if (cVar1 == '\0') {
    uVar2 = 0x80004002;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}


