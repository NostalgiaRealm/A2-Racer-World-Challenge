
/* ==== FUN_0040b220 @ 0040b220 ==== 
 * signature: undefined __register FUN_0040b220(void)
 * body: 0040b220-0040b28a
 */

void FUN_0040b220(void)

{
  *(undefined1 *)(DAT_0044a5fc + 3) = 1;
  (**(code **)(*DAT_0044a5fc + -8))();
  DAT_0044a5fc = (int *)0x0;
  *(undefined1 *)(DAT_0044a600 + 3) = 1;
  FUN_00402d60(DAT_0044a600);
  DAT_0044a600 = (int *)0x0;
  *(undefined4 *)PTR_DAT_00449a78 = 0;
  *(undefined4 *)PTR_DAT_00449b68 = 0;
  *(undefined4 *)PTR_DAT_00449ae4 = 0;
  *(undefined4 *)PTR_DAT_00449b4c = 0;
  *(undefined4 *)PTR_DAT_00449b70 = 0;
  *(undefined4 *)PTR_DAT_00449c78 = 0;
  return;
}


