
/* ==== FUN_00413240 @ 00413240 ==== 
 * signature: undefined __register FUN_00413240(void)
 * body: 00413240-00413241
 */

void FUN_00413240(void)

{
  LPVOID pvVar1;
  int unaff_EBP;
  
  pvVar1 = FUN_00405fd4();
  if (*(int *)((int)pvVar1 + 8) == 0) {
    FUN_00402d60(*(int **)(*(int *)(unaff_EBP + -4) + 0x34));
  }
  *(undefined4 *)(*(int *)(unaff_EBP + -4) + 0x34) = 0;
  return;
}


