
/* ==== FUN_0043fd68 @ 0043fd68 ==== 
 * signature: undefined4 __register FUN_0043fd68(void)
 * body: 0043fd68-0043fdb8
 */

undefined4 FUN_0043fd68(void)

{
  char cVar1;
  byte *in_EAX;
  undefined4 uVar2;
  int in_stack_00000004;
  int *in_stack_0000000c;
  
  cVar1 = FUN_0040cbc0(in_EAX);
  if ((cVar1 == '\0') && (cVar1 = func_0x0040cbc4(), cVar1 == '\0')) {
    uVar2 = FUN_004142cc();
    return uVar2;
  }
  FUN_00405338(in_stack_0000000c,*(int **)(in_stack_00000004 + 0x238));
  return 0;
}


