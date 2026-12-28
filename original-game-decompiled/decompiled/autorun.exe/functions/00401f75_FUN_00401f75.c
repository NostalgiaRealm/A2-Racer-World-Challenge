
/* ==== FUN_00401f75 @ 00401f75 ==== 
 * signature: undefined4 __register FUN_00401f75(int param_1)
 * body: 00401f75-00401f77
 */

undefined4 FUN_00401f75(int param_1)

{
  undefined4 uVar1;
  uint auStack_c [2];
  
  FUN_004017e4(param_1 + 4,(int *)auStack_c);
  if ((auStack_c[0] != 0) && (uVar1 = FUN_00401eec(auStack_c), (char)uVar1 != '\0')) {
    return CONCAT31((int3)((uint)uVar1 >> 8),1);
  }
  return 0;
}


