
/* ==== FUN_00430059 @ 00430059 ==== 
 * signature: undefined4 __register FUN_00430059(int * param_1)
 * body: 00430059-0043007e
 */

undefined4 FUN_00430059(int *param_1)

{
  undefined4 uVar1;
  uint extraout_ECX;
  undefined4 extraout_EDX;
  
  (**(code **)(*param_1 + 0x44))();
  if (*(char *)((int)param_1 + 0x59) != '\0') {
    uVar1 = FUN_0042f7a4((int)param_1,extraout_EDX,extraout_ECX);
    if ((char)uVar1 != '\0') {
      return CONCAT31((int3)((uint)uVar1 >> 8),1);
    }
  }
  return 0;
}


