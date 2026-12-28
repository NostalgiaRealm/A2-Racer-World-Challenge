
/* ==== FUN_00423184 @ 00423184 ==== 
 * signature: undefined1 __register FUN_00423184(void)
 * body: 00423184-004231f3
 */

undefined1 FUN_00423184(void)

{
  char cVar1;
  undefined1 uVar2;
  int in_stack_00000004;
  
  uVar2 = *(int *)(DAT_0044a754 + 4) != 0;
  if ((*(char *)(in_stack_00000004 + -1) != '\0') && (DAT_0044a770 == '\x02')) {
    cVar1 = (**(code **)(*DAT_0044a750 + 0x50))();
    if ((cVar1 == '\0') && (DAT_0044a750[0x24] != 0)) {
      if ((int *)DAT_0044a750[0x24] != (int *)0x0) {
        uVar2 = FUN_00402f3c((int *)DAT_0044a750[0x24],*(undefined4 *)(DAT_0044a754 + 4),
                             DAT_0044a750);
      }
    }
    else {
      uVar2 = 1;
    }
  }
  return uVar2;
}


