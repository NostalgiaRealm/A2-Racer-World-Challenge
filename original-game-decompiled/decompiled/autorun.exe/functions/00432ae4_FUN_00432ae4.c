
/* ==== FUN_00432ae4 @ 00432ae4 ==== 
 * signature: undefined4 __register FUN_00432ae4(int param_1)
 * body: 00432ae4-00432b14
 */

undefined4 FUN_00432ae4(int param_1)

{
  char cVar1;
  int iVar2;
  
  cVar1 = FUN_0042fbc8(param_1);
  if (cVar1 != '\0') {
    iVar2 = FUN_00402ef0(*(int **)(param_1 + 0x10),(int)&PTR_FUN_0042f4d8);
    if (*(short *)(iVar2 + 0x68) == *(short *)(*(int *)(param_1 + 0x18) + 0x54)) {
      return CONCAT31((int3)(CONCAT22((short)((uint)iVar2 >> 0x10),*(short *)(iVar2 + 0x68)) >> 8),1
                     );
    }
  }
  return 0;
}


