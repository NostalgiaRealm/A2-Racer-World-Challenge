
/* ==== FUN_00442690 @ 00442690 ==== 
 * signature: undefined __register FUN_00442690(void)
 * body: 00442690-004426b8
 */

void FUN_00442690(void)

{
  undefined4 uVar1;
  int *unaff_EBX;
  int unaff_ESI;
  
  if (*(int *)(unaff_ESI + 0x38) == 0) {
    uVar1 = FUN_00402ed8(unaff_EBX,(int)&PTR_FUN_00438ae8);
    if ((char)uVar1 != '\0') {
      FUN_0042aad8(unaff_EBX);
      *(int **)(unaff_ESI + 0x38) = unaff_EBX;
    }
  }
  return;
}


