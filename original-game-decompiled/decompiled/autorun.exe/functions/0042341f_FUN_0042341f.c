
/* ==== FUN_0042341f @ 0042341f ==== 
 * signature: undefined __register FUN_0042341f(void)
 * body: 0042341f-00423420
 */

void FUN_0042341f(void)

{
  int unaff_EBP;
  
  FUN_00402d60(DAT_0044a77c);
  DAT_0044a77c = (int *)0x0;
  *(undefined1 *)(*(int *)(unaff_EBP + -8) + 0x30) = 0;
  (**(code **)**(undefined4 **)(unaff_EBP + -8))
            (*(undefined4 **)(unaff_EBP + -8),*(undefined4 *)(*(int *)(unaff_EBP + -8) + 4),
             *(undefined4 *)(unaff_EBP + -0x14),
             CONCAT31((int3)((uint)*(undefined4 *)(unaff_EBP + -0x10) >> 8),
                      *(undefined1 *)(unaff_EBP + -9)),*(undefined4 *)(unaff_EBP + -0x10));
  DAT_0044a754 = 0;
  return;
}


